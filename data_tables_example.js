const departments = {
    0: "software",
    1: "hardware",
    2: "development",
    3: "machine learning"
}

let employees = {
    "software": ["Martha", "James", "Ron", "Pau"],
    "hardware": ["Mario"],
    "development": [],
    "machine learning": []
}

let employee_info = {
    "Pau": {
        "id": "12A",
        "salary": 85700,
        "email": "pautorres@gmail.com"
    },
    "James": {
        "id": "12B",
        "salary": 45000,
        "email": "jameschad@gmail.com"
    }
}

let newDepartment = employees[departments[2]].length == 0;
console.log(newDepartment);

console.log(employee_info[employees[departments[0]][employees[departments[0]].length - 1]]);