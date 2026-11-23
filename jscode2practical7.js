// Electricity units consumed by 5 households
let electricityUnits = [120, 250, 380, 520, 75];

let totalBill = 0;

console.log("Electricity Bill Calculation");
console.log("----------------------------");

// Loop through each household's consumption
for (let i = 0; i < electricityUnits.length; i++) {
    let units = electricityUnits[i];
    let rate;
    let bill;

    // Determine the electricity rate using if-else-if
    if (units <= 100) {
        rate = 5; // Rs. 5 per unit
    } else if (units <= 200) {
        rate = 7; // Rs. 7 per unit
    } else if (units <= 300) {
        rate = 9; // Rs. 9 per unit
    } else if (units <= 500) {
        rate = 12; // Rs. 12 per unit
    } else {
        rate = 15; // Rs. 15 per unit
    }

    // Calculate the bill
    bill = units * rate;
    totalBill += bill;

    console.log(
        "Household " + (i + 1) + ": " +
        units + " units | Rate: Rs. " + rate +
        " per unit | Bill: Rs. " + bill
    );
}

console.log("----------------------------");
console.log("Total electricity bill for all households: Rs. " + totalBill);