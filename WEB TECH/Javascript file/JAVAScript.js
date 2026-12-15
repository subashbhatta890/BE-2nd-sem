// ===============================
// External JavaScript
// ===============================

function externalJS(){

    alert("This is External JavaScript");

}



// =======================================
// Input Method 1 : HTML Form
// =======================================

function showFormData(){

    let name=document.getElementById("name").value;
    let password=document.getElementById("password").value;

    // Output Method : Alert
    alert("Name : "+name+"\nPassword : "+password);

    // Output Method : Console
    console.log("Name =",name);
    console.log("Password =",password);

    // Output Method : innerHTML
    document.getElementById("output").innerHTML=
    "<b>Name :</b> "+name+
    "<br><b>Password :</b> "+password;

}



// =======================================
// Input Method 2 : Prompt
// =======================================

function promptExample(){

    let college=prompt("Enter College Name");

    alert("College : "+college);

    console.log("College =",college);

}



// =======================================
// Input Method 3 : Confirm
// =======================================

function confirmExample(){

    let ans=confirm("Do you like JavaScript?");

    if(ans){

        document.write("<h2>Thank You! You clicked OK.</h2>");

    }

    else{

        document.write("<h2>You clicked Cancel.</h2>");

    }

}