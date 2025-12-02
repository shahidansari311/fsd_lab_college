const form = document.querySelector("form");
const nameInput = document.querySelector("#name");
const emailInput = document.querySelector("#email");
const phoneInput = document.querySelector("#phone");
const passwordInput = document.querySelector("#password");
const confirmPasswordInput = document.querySelector("#confirm-password");
const submit = document.querySelector("button");
const error = document.querySelector("#error");
let pattern=/^[a-zA-Z0]/g;
let patern1=/[^0-9]/g;
let patern2=/[^6-9][0-9]/g;

function validateForm() {
    if (nameInput.value.length < 3) {
        error.textContent = "Name must be at least 3 characters long";
        submit.disabled = true;
        return;
    }

    if (emailInput.value.length < 3) {
        error.textContent = "Email must be at least 3 characters long";
        submit.disabled = true;
        return;
    }

    if (phoneInput.value.length !== 10) {
        error.textContent = "Phone number must be exactly 10 digits";
        submit.disabled = true;
        return;
    }

    if (passwordInput.value.length < 8) {
        error.textContent = "Password must be at least 8 characters";
        submit.disabled = true;
        return;
    }

    if(passwordInput.value !== confirmPasswordInput.value){
        error.textContent = "Passwords do not match";
        submit.disabled = true;
        return;
    }

    if(!patern2.test(phoneInput.value)){
        error.textContent = "Phone number must start with 6,7,8,9";
        submit.disabled = true;
        return;
    }

    error.textContent = "";
    submit.disabled = false;
}

function validateName(){
    if(name.value===""){
        error.textContent = "Name is required";
        submit.disabled = true;
        return;
    }
    error.textContent = "";
    submit.disabled = false;
}
form.addEventListener("input", validateForm);

submit.addEventListener("click", (e) => {
    e.preventDefault();

    if (passwordInput.value !== confirmPasswordInput.value) {
        alert("Failed to submit form");
    } else {
        alert("Form submitted successfully");
        form.reset();
    }
});
