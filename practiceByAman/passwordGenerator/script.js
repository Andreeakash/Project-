const inputSlider=document.querySelector("[input-length-slider]");
const lengthDisplay=document.querySelector("[password-length]");
const passwordDisplay=document.querySelector("[data-passwordDisplay]");
const copyBtn=document.querySelector("[copy-btn]");

const copyMsg=document.querySelector("[data-copyMsg]");
const uppercaseCheck=document.querySelector("#uppercase");
const lowercaseCheck=document.querySelector("#lowercase");
const symbolsCheck=document.querySelector("#symbols");
const numbersCheck=document.querySelector("#numbers")
const indicator=document.querySelector("[data-indicator]");
const generateBtn=document.querySelector(".generate-button");
const allCheckBox=document.querySelectorAll("input[type=checkbox]");
const symbols = "~`!@#$%^&*()-_+={}[]\\|:;'<>,.?/";

let password="";
let passwordLength=10;
let checkCount=0;
// intial indicator grey
handleSlider();
setIndicator("#ccc");

function handleSlider(){
    inputSlider.value=passwordLength;
    lengthDisplay.innerText = passwordLength;
    
    const min = inputSlider.min;
    const max = inputSlider.max;
    inputSlider.style.backgroundSize = ( (passwordLength - min)*100/(max - min)) + "% 100%"
    // yaha slide move krne pr diplay
    //   pr passwordLength move krna chayea
};

function setIndicator(color){
    indicator.style.backgroundColor=color;
    // shadow set karn hai 
    indicator.style.boxShadow = `0px 0px 12px 1px ${color}`;
};
// generate Integer in min to max range
function getRandomInteger(min,max){
    return Math.floor(Math.random()*(max-min))+min;
    
}
//  for random number
function generateRandomNumber(){
    return getRandomInteger(0,10);
}
// lower case 
function generateLowerCase(){
    return String.fromCharCode(getRandomInteger(97,123));
}
// upper case
function generateUpperCase(){
    return String.fromCharCode(getRandomInteger(65,91));
}
// Random symbols;
function generateSymbols(){
    let val=getRandomInteger(0,symbols.length);
    return symbols[val];
}
// calculate strength of password

function calcStrength(){
    let hasUpper=false;
    let hasLower=false;
    let hasSym=false;
    let hasNum=false;

    if(uppercaseCheck.checked) hasUpper=true;
    if(lowercaseCheck.checked) hasLower=true;
    if(symbolsCheck.checked) hasSym=true;
    if(numbersCheck.checked) hasNum=true;

    if(hasUpper && hasLower && hasNum && hasSym && passwordLength>=9){
        setIndicator("#0f0");
    }
    else if((hasLower || hasUpper) && (hasNum || hasSym) && passwordLength>=6){
        setIndicator("#ff0");
    }
    else{
        setIndicator("#f00");
    }
};

// Copy Password from password Display

async function copyContent(){
    try{
        await navigator.clipboard.writeText(passwordDisplay.value);
        copyMsg.innerText="Copied";
    }
    catch(e){
        copyMsg.innerText="Failed";
        console.log(e);
    }

    // 
    copyMsg.classList.add("active");
    setTimeout(() => {
        copyMsg.classList.remove("active");
        
    }, 2000);
}

// event listner on slider

inputSlider.addEventListener('input',(e)=>{
    passwordLength=e.target.value;
    handleSlider();
});

// copt btn event listner

copyBtn.addEventListener("click",()=>{
    if(passwordDisplay.value){
        copyContent();
    }
})

// agr koi v checkbox checked nahi hai to kaise generate password hoga
function handleCheckBoxChange(){
    checkCount=0;
    allCheckBox.forEach((checkbox)=>{
        if(checkbox.checked){
            checkCount++;
        }

        // special case agr password ki length 1 ho aur 
        // allcheckbox checked ho tab , password ki length ko 
        // checkcount ke equal kar denge 
        if(checkCount>passwordLength){
            passwordLength=checkCount;
            handleSlider(); 
        }
    })
}
// add event listner on to check checkbox is ticke or not
allCheckBox.forEach((checkbox)=>{
    checkbox.addEventListener('change', handleCheckBoxChange);
});
// shuffling password
function shufflePassword(array){
    // fisher yates method
    for(let i=array.length-1;i>0;i--){
        const j=Math.floor(Math.random()*(i+1));
        const temp=array[i];
        array[i]=array[j];
        array[j]=temp;
    }
    let str="";
    array.forEach((ele)=>(str += ele));
    return str;
};









// added event listner on generate password
generateBtn.addEventListener("click",()=>{

    if(checkCount<=0) return ;

    if(checkCount>passwordLength){
        passwordLength=checkCount;
        handleSlider();
    }
   
    // let'start the journey to genrate password

    // remove old password;
    let password="";

    // check krte hai kaun kaunse box checked hain

    // if(uppercaseCheck.checked){
    //     password+=generateUpperCase();
    // }
    // if(lowercaseCheck.checked){
    //     password+=generateLowerCase();
    // }
    // if(symbolsCheck.checked){
    //     password+=generateSymbols();
    // }
    // if(numbersCheck.checked){
    //     passsword+=generateRandomNumber();
    // }

    // ek function bnake sab kam kar lenge 
    let funcArr=[];
    if(uppercaseCheck.checked){
        funcArr.push(generateUpperCase);
    } 
    if(lowercaseCheck.checked){
        funcArr.push(generateLowerCase);
    }
    if(symbolsCheck.checked){
        funcArr.push(generateSymbols);
    }
    if(numbersCheck.checked){
        funcArr.push(generateRandomNumber);
    }


    // compulsory addition
    for( let i=0;i<funcArr.length;i++){
        password+=funcArr[i]();
    }

    // remaining addition
    for(let i=0;i<passwordLength-funcArr.length;i++){
        let randIdx=getRandomInteger(0,funcArr.length);
        password += funcArr[randIdx]();
    }
   

    // shuffle password beacuse of they will know sequence of 
    // checkbox and know which format will be come
    password=shufflePassword(Array.from(password));
    passwordDisplay.value=password;
    calcStrength();
});


