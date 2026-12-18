#include <iostream>
#include <iomanip>
#include <string>
#include <ctime>
using namespace std;

int main()
{
    int route;
    int startingPoint;
    int dropOffPoint;
    int passengerType;
    int numberOfPassengers;
    int fareDistance;
    int isValid;

    string routeName;
    string startingPointName;
    string dropOffPointName;
    string passengerTypeName;

    double startingKM;
    double dropOffKM;
    double distance;
    double regularFare;
    double specialFare;
    double farePerPassenger;
    double discountPerPassenger;
    double totalDiscount;
    double totalFare;
    double payment;
    double change;

    isValid = 1; // 1 = continue, 0 = stop when an invalid input is entered

    // AUTOMATIC DATE AND TIME
    time_t now = time(0);
    tm *localTime = localtime(&now);

    // TITLE
    cout << "====================================================================================" << endl;
    cout << "                                   SERAPH ESTSMPC" << endl;
    cout << "                          AIRCON JEEPNEY TICKETING SYSTEM" << endl;
    cout << "====================================================================================" << endl;

    // ROUTE SELECTION
    cout << endl;
    cout << "ROUTES" << endl;
    cout << "1. Antipolo - Cubao" << endl;
    cout << "2. Antipolo - Marikina" << endl;
    cout << "Select Route: ";
    cin >> route;

    if (route != 1 && route != 2)
    {
        cout << "Invalid route." << endl;
        isValid = 0;
    }

    if (isValid == 1)
    {
        if (route == 1)
        {
            routeName = "Antipolo - Cubao";
        }
        else
        {
            routeName = "Antipolo - Marikina";
        }

        cout << endl;
        cout << "AVAILABLE STARTING POINTS AND DROP-OFF POINTS" << endl;
        cout << "The same list can be used for pickup and drop-off." << endl;
        if (route == 1)
        {
            cout << endl;
            cout << "ANTIPOLO - CUBAO" << endl;
            cout << "1. Antipolo-Cubao Jeepney Terminal, Pascual Oliveros St. (0.0 km)" << endl;
            cout << "2. WalterMart Antipolo / Unciano Medical Center (0.1 km)" << endl;
            cout << "3. Super Metro Antipolo, Marikina Jeep Terminal (0.2 km)" << endl;
            cout << "4. General Luna St. / P. Oliveros St. Intersection (0.3 km)" << endl;
            cout << "5. P. Oliveros St., Antipolo City (0.4 km)" << endl;
            cout << "6. J.P. Rizal St., Antipolo City (0.6 km)" << endl;
            cout << "7. J.P. Rizal St. / P. Oliveros St. / Martinez St. Intersection (0.8 km)" << endl;
            cout << "8. Martinez St. / A. Bonifacio St. Intersection (1.0 km)" << endl;
            cout << "9. Martinez St., Antipolo City (1.1 km)" << endl;
            cout << "10. Robinsons Place Antipolo, Sumulong Highway (1.3 km)" << endl;
            cout << "11. Dela Paz Elementary School, Sumulong Highway (1.5 km)" << endl;
            cout << "12. Sumulong Highway / Olalia Road Intersection (1.7 km)" << endl;
            cout << "13. Richdale, Sumulong Highway (1.9 km)" << endl;
            cout << "14. De La Paz Subdivision, Sumulong Highway (2.1 km)" << endl;
            cout << "15. First Pacific Leadership Academy, Sumulong Highway (2.3 km)" << endl;
            cout << "16. La Montana Estates, Sumulong Highway (2.5 km)" << endl;
            cout << "17. Cloud 9, Sumulong Highway (2.7 km)" << endl;
            cout << "18. Eugenio Lopez Center, Sumulong Highway (2.9 km)" << endl;
            cout << "19. Blue Mountain, Sumulong Highway (3.1 km)" << endl;
            cout << "20. Our Lady of Fatima University (OLFU), Sumulong Highway (3.3 km)" << endl;
            cout << "21. Metroview, Sumulong Highway (3.5 km)" << endl;
            cout << "22. Grilla / Valley Golf, Sumulong Highway (3.7 km)" << endl;
            cout << "23. Cafe Lupe / Red Castle, Sumulong Highway (3.9 km)" << endl;
            cout << "24. Francisville, Sumulong Highway (4.1 km)" << endl;
            cout << "25. Xentro Mall, Sumulong Highway (4.3 km)" << endl;
            cout << "26. Kingsville, Mambugan, Sumulong Highway (4.4 km)" << endl;
            cout << "27. Villa Cecilia, Sumulong Highway (4.5 km)" << endl;
            cout << "28. Sumulong Highway, Antipolo City (4.6 km)" << endl;
            cout << "29. Marcos Highway / Sumulong Highway Intersection (4.7 km)" << endl;
            cout << "30. SM City Masinag Footbridge, Marcos Highway (4.9 km)" << endl;
            cout << "31. Metro Antipolo, Marcos Highway (5.0 km)" << endl;
            cout << "32. Park Place / Filinvest, Marcos Highway (5.2 km)" << endl;
            cout << "33. Filinvest / AMA East Rizal, Marcos Highway (5.4 km)" << endl;
            cout << "34. McDonald's Filinvest, Marcos Highway (5.6 km)" << endl;
            cout << "35. McDonald's, Marcos Highway (5.8 km)" << endl;
            cout << "36. Marcos Highway / Marciano St. Intersection (6.0 km)" << endl;
            cout << "37. Servitek, Marcos Highway (6.2 km)" << endl;
            cout << "38. PSBank, Marcos Highway (6.4 km)" << endl;
            cout << "39. Marian Memorial Chapels, Marcos Highway (6.6 km)" << endl;
            cout << "40. College of San Benildo, Marcos Highway (6.8 km)" << endl;
            cout << "41. Marcos Highway / Gunting St. Intersection (7.0 km)" << endl;
            cout << "42. Marcos Highway, Antipolo City (7.2 km)" << endl;
            cout << "43. Marcos Highway (general segment) (7.5 km)" << endl;
            cout << "44. Marcos Highway, Pasig City (7.8 km)" << endl;
            cout << "45. Robinsons Metro East Transport Terminal (8.5 km)" << endl;
            cout << "46. Robinsons / Sta. Lucia Footbridge, Marcos Highway (8.7 km)" << endl;
            cout << "47. Ligaya Footbridge, Marcos Highway (9.1 km)" << endl;
            cout << "48. LRT-2 Santolan Station / College of Arts & Sciences of Asia and the Pacific (9.7 km)" << endl;
            cout << "49. SM Marikina Footbridge, Marcos Highway (10.6 km)" << endl;
            cout << "50. Marcos Highway / A. Bonifacio Avenue Intersection (11.8 km)" << endl;
            cout << "51. Arton, Marcos Highway / Katipunan Avenue (12.3 km)" << endl;
            cout << "52. LRT-2 Katipunan Station / St. Bridget School (13.1 km)" << endl;
            cout << "53. Aurora Boulevard / Katipunan Avenue (13.3 km)" << endl;
            cout << "54. Aurora Boulevard / P. Burgos (13.7 km)" << endl;
            cout << "55. Asian College of Science and Technology, Aurora Blvd. / J.P. Rizal (14.1 km)" << endl;
            cout << "56. Aurora Boulevard across Anonas, Quezon City (14.5 km)" << endl;
            cout << "57. Aurora Boulevard corner Anonas, Quezon City (14.6 km)" << endl;
            cout << "58. Aurora Boulevard, Quezon City (14.8 km)" << endl;
            cout << "59. Aurora Boulevard / 20th Avenue (15.0 km)" << endl;
            cout << "60. 20th Avenue, Quezon City (15.4 km)" << endl;
            cout << "61. Ermin Garcia Avenue / Albany Intersection (15.7 km)" << endl;
            cout << "62. Ermin Garcia Avenue / 15th Avenue (15.9 km)" << endl;
            cout << "63. 15th Avenue / Mirasol Intersection (16.0 km)" << endl;
            cout << "64. 15th Avenue Elementary School (16.1 km)" << endl;
            cout << "65. 15th Avenue / P. Tuazon Boulevard (16.3 km)" << endl;
            cout << "66. P. Tuazon Boulevard, Quezon City (16.5 km)" << endl;
            cout << "67. Daily Supermarket, P. Tuazon Boulevard (16.8 km)" << endl;
            cout << "68. 8th Avenue, Cubao (17.4 km)" << endl;
        }
        if (route == 2)
        {
            cout << endl;
            cout << "ANTIPOLO - MARIKINA" << endl;
            cout << "1. WalterMart Antipolo / Unciano Medical Center (0.0 km)" << endl;
            cout << "2. Martinez St. / R. De Jesus Intersection (0.2 km)" << endl;
            cout << "3. Martinez St. / A. Bonifacio St. Intersection (0.4 km)" << endl;
            cout << "4. P. Oliveros St. / A. Bonifacio St. Intersection (0.6 km)" << endl;
            cout << "5. C. Lawis St., Antipolo City (0.8 km)" << endl;
            cout << "6. J.P. Rizal St., Antipolo City (1.0 km)" << endl;
            cout << "7. J.P. Rizal St. / P. Oliveros St. / Martinez St. Intersection (1.2 km)" << endl;
            cout << "8. P. Oliveros St., Antipolo City (1.3 km)" << endl;
            cout << "9. Robinsons Place Antipolo, Sumulong Highway (1.5 km)" << endl;
            cout << "10. Sumulong Highway / Oliveros St. Intersection (1.7 km)" << endl;
            cout << "11. Sumulong Highway / Olalia Road Intersection (1.9 km)" << endl;
            cout << "12. Richdale, Sumulong Highway (2.1 km)" << endl;
            cout << "13. De La Paz Subdivision, Sumulong Highway (2.3 km)" << endl;
            cout << "14. Dela Paz Elementary School, Sumulong Highway (2.5 km)" << endl;
            cout << "15. First Pacific Leadership Academy, Sumulong Highway (2.7 km)" << endl;
            cout << "16. La Montana Estates, Sumulong Highway (3.0 km)" << endl;
            cout << "17. Cloud 9, Sumulong Highway (3.3 km)" << endl;
            cout << "18. Eugenio Lopez Center, Sumulong Highway (3.6 km)" << endl;
            cout << "19. Blue Mountain, Sumulong Highway (3.9 km)" << endl;
            cout << "20. Our Lady of Fatima University (OLFU), Sumulong Highway (4.2 km)" << endl;
            cout << "21. Metroview, Sumulong Highway (4.6 km)" << endl;
            cout << "22. Grilla / Valley Golf, Sumulong Highway (5.0 km)" << endl;
            cout << "23. Cafe Lupe / Red Castle, Sumulong Highway (5.3 km)" << endl;
            cout << "24. Francisville, Sumulong Highway (5.6 km)" << endl;
            cout << "25. Xentro Mall, Sumulong Highway (5.9 km)" << endl;
            cout << "26. Kingsville, Mambugan, Sumulong Highway (6.2 km)" << endl;
            cout << "27. Villa Cecilia, Sumulong Highway (6.5 km)" << endl;
            cout << "28. Mambugan Barangay Hall, Sumulong Highway (6.8 km)" << endl;
            cout << "29. Shell Mambugan, Sumulong Highway (7.0 km)" << endl;
            cout << "30. Mayamot Barangay Hall, Antipolo City (7.2 km)" << endl;
            cout << "31. Wet & Dry Market / Caltex, Sumulong Highway (7.4 km)" << endl;
            cout << "32. Hillside Plaza / Fernando's, Sumulong Highway (7.6 km)" << endl;
            cout << "33. Silangan Lumber / Lopezville, Sumulong Highway (7.8 km)" << endl;
            cout << "34. Lopezville, Sumulong Highway (8.0 km)" << endl;
            cout << "35. Durawood, Sumulong Highway (8.2 km)" << endl;
            cout << "36. Sumulong Highway, Antipolo City (8.4 km)" << endl;
            cout << "37. Marcos Highway / Sumulong Highway Intersection (8.6 km)" << endl;
            cout << "38. Coca-Cola FEMSA Antipolo, Sumulong Highway, Marikina City (8.9 km)" << endl;
            cout << "39. Sumulong Highway, Marikina City (9.2 km)" << endl;
            cout << "40. Puregold, Sumulong Highway, Marikina City (9.5 km)" << endl;
            cout << "41. Toyota Marikina Service Station, Sumulong Highway (9.8 km)" << endl;
            cout << "42. Marikina Valley Medical Center, Sumulong Highway (10.1 km)" << endl;
            cout << "43. Roosevelt College, Sumulong Highway (10.4 km)" << endl;
            cout << "44. Robinsons Supermarket, Sumulong Highway, Marikina (10.7 km)" << endl;
            cout << "45. Lark, Marikina City (11.0 km)" << endl;
            cout << "46. Jacamar, Marikina City (11.3 km)" << endl;
            cout << "47. Shoe Avenue, Marikina City (11.6 km)" << endl;
            cout << "48. Marikina Sports Center, Sumulong Highway (12.0 km)" << endl;
        }
        cout << endl;
        if (route == 1)
        {
            cout << "Select Starting Point (1-68): ";
        }
        else
        {
            cout << "Select Starting Point (1-48): ";
        }

        cin >> startingPoint;

        if (route == 1)
        {
            if (startingPoint < 1)
            {
                cout << "Invalid starting point." << endl;
                isValid = 0;
            }
            else if (startingPoint > 68)
            {
                cout << "Invalid starting point." << endl;
                isValid = 0;
            }
        }
        else
        {
            if (startingPoint < 1)
            {
                cout << "Invalid starting point." << endl;
                isValid = 0;
            }
            else if (startingPoint > 48)
            {
                cout << "Invalid starting point." << endl;
                isValid = 0;
            }
        }
    }

    // GET STARTING POINT NAME AND KM
    if (isValid == 1)
    {
        if (route == 1)
        {
            if (startingPoint == 1)
            {
                startingPointName = "Antipolo-Cubao Jeepney Terminal, Pascual Oliveros St.";
                startingKM = 0.0;
            }
            else if (startingPoint == 2)
            {
                startingPointName = "WalterMart Antipolo / Unciano Medical Center";
                startingKM = 0.1;
            }
            else if (startingPoint == 3)
            {
                startingPointName = "Super Metro Antipolo, Marikina Jeep Terminal";
                startingKM = 0.2;
            }
            else if (startingPoint == 4)
            {
                startingPointName = "General Luna St. / P. Oliveros St. Intersection";
                startingKM = 0.3;
            }
            else if (startingPoint == 5)
            {
                startingPointName = "P. Oliveros St., Antipolo City";
                startingKM = 0.4;
            }
            else if (startingPoint == 6)
            {
                startingPointName = "J.P. Rizal St., Antipolo City";
                startingKM = 0.6;
            }
            else if (startingPoint == 7)
            {
                startingPointName = "J.P. Rizal St. / P. Oliveros St. / Martinez St. Intersection";
                startingKM = 0.8;
            }
            else if (startingPoint == 8)
            {
                startingPointName = "Martinez St. / A. Bonifacio St. Intersection";
                startingKM = 1.0;
            }
            else if (startingPoint == 9)
            {
                startingPointName = "Martinez St., Antipolo City";
                startingKM = 1.1;
            }
            else if (startingPoint == 10)
            {
                startingPointName = "Robinsons Place Antipolo, Sumulong Highway";
                startingKM = 1.3;
            }
            else if (startingPoint == 11)
            {
                startingPointName = "Dela Paz Elementary School, Sumulong Highway";
                startingKM = 1.5;
            }
            else if (startingPoint == 12)
            {
                startingPointName = "Sumulong Highway / Olalia Road Intersection";
                startingKM = 1.7;
            }
            else if (startingPoint == 13)
            {
                startingPointName = "Richdale, Sumulong Highway";
                startingKM = 1.9;
            }
            else if (startingPoint == 14)
            {
                startingPointName = "De La Paz Subdivision, Sumulong Highway";
                startingKM = 2.1;
            }
            else if (startingPoint == 15)
            {
                startingPointName = "First Pacific Leadership Academy, Sumulong Highway";
                startingKM = 2.3;
            }
            else if (startingPoint == 16)
            {
                startingPointName = "La Montana Estates, Sumulong Highway";
                startingKM = 2.5;
            }
            else if (startingPoint == 17)
            {
                startingPointName = "Cloud 9, Sumulong Highway";
                startingKM = 2.7;
            }
            else if (startingPoint == 18)
            {
                startingPointName = "Eugenio Lopez Center, Sumulong Highway";
                startingKM = 2.9;
            }
            else if (startingPoint == 19)
            {
                startingPointName = "Blue Mountain, Sumulong Highway";
                startingKM = 3.1;
            }
            else if (startingPoint == 20)
            {
                startingPointName = "Our Lady of Fatima University (OLFU), Sumulong Highway";
                startingKM = 3.3;
            }
            else if (startingPoint == 21)
            {
                startingPointName = "Metroview, Sumulong Highway";
                startingKM = 3.5;
            }
            else if (startingPoint == 22)
            {
                startingPointName = "Grilla / Valley Golf, Sumulong Highway";
                startingKM = 3.7;
            }
            else if (startingPoint == 23)
            {
                startingPointName = "Cafe Lupe / Red Castle, Sumulong Highway";
                startingKM = 3.9;
            }
            else if (startingPoint == 24)
            {
                startingPointName = "Francisville, Sumulong Highway";
                startingKM = 4.1;
            }
            else if (startingPoint == 25)
            {
                startingPointName = "Xentro Mall, Sumulong Highway";
                startingKM = 4.3;
            }
            else if (startingPoint == 26)
            {
                startingPointName = "Kingsville, Mambugan, Sumulong Highway";
                startingKM = 4.4;
            }
            else if (startingPoint == 27)
            {
                startingPointName = "Villa Cecilia, Sumulong Highway";
                startingKM = 4.5;
            }
            else if (startingPoint == 28)
            {
                startingPointName = "Sumulong Highway, Antipolo City";
                startingKM = 4.6;
            }
            else if (startingPoint == 29)
            {
                startingPointName = "Marcos Highway / Sumulong Highway Intersection";
                startingKM = 4.7;
            }
            else if (startingPoint == 30)
            {
                startingPointName = "SM City Masinag Footbridge, Marcos Highway";
                startingKM = 4.9;
            }
            else if (startingPoint == 31)
            {
                startingPointName = "Metro Antipolo, Marcos Highway";
                startingKM = 5.0;
            }
            else if (startingPoint == 32)
            {
                startingPointName = "Park Place / Filinvest, Marcos Highway";
                startingKM = 5.2;
            }
            else if (startingPoint == 33)
            {
                startingPointName = "Filinvest / AMA East Rizal, Marcos Highway";
                startingKM = 5.4;
            }
            else if (startingPoint == 34)
            {
                startingPointName = "McDonald's Filinvest, Marcos Highway";
                startingKM = 5.6;
            }
            else if (startingPoint == 35)
            {
                startingPointName = "McDonald's, Marcos Highway";
                startingKM = 5.8;
            }
            else if (startingPoint == 36)
            {
                startingPointName = "Marcos Highway / Marciano St. Intersection";
                startingKM = 6.0;
            }
            else if (startingPoint == 37)
            {
                startingPointName = "Servitek, Marcos Highway";
                startingKM = 6.2;
            }
            else if (startingPoint == 38)
            {
                startingPointName = "PSBank, Marcos Highway";
                startingKM = 6.4;
            }
            else if (startingPoint == 39)
            {
                startingPointName = "Marian Memorial Chapels, Marcos Highway";
                startingKM = 6.6;
            }
            else if (startingPoint == 40)
            {
                startingPointName = "College of San Benildo, Marcos Highway";
                startingKM = 6.8;
            }
            else if (startingPoint == 41)
            {
                startingPointName = "Marcos Highway / Gunting St. Intersection";
                startingKM = 7.0;
            }
            else if (startingPoint == 42)
            {
                startingPointName = "Marcos Highway, Antipolo City";
                startingKM = 7.2;
            }
            else if (startingPoint == 43)
            {
                startingPointName = "Marcos Highway (general segment)";
                startingKM = 7.5;
            }
            else if (startingPoint == 44)
            {
                startingPointName = "Marcos Highway, Pasig City";
                startingKM = 7.8;
            }
            else if (startingPoint == 45)
            {
                startingPointName = "Robinsons Metro East Transport Terminal";
                startingKM = 8.5;
            }
            else if (startingPoint == 46)
            {
                startingPointName = "Robinsons / Sta. Lucia Footbridge, Marcos Highway";
                startingKM = 8.7;
            }
            else if (startingPoint == 47)
            {
                startingPointName = "Ligaya Footbridge, Marcos Highway";
                startingKM = 9.1;
            }
            else if (startingPoint == 48)
            {
                startingPointName = "LRT-2 Santolan Station / College of Arts & Sciences of Asia and the Pacific";
                startingKM = 9.7;
            }
            else if (startingPoint == 49)
            {
                startingPointName = "SM Marikina Footbridge, Marcos Highway";
                startingKM = 10.6;
            }
            else if (startingPoint == 50)
            {
                startingPointName = "Marcos Highway / A. Bonifacio Avenue Intersection";
                startingKM = 11.8;
            }
            else if (startingPoint == 51)
            {
                startingPointName = "Arton, Marcos Highway / Katipunan Avenue";
                startingKM = 12.3;
            }
            else if (startingPoint == 52)
            {
                startingPointName = "LRT-2 Katipunan Station / St. Bridget School";
                startingKM = 13.1;
            }
            else if (startingPoint == 53)
            {
                startingPointName = "Aurora Boulevard / Katipunan Avenue";
                startingKM = 13.3;
            }
            else if (startingPoint == 54)
            {
                startingPointName = "Aurora Boulevard / P. Burgos";
                startingKM = 13.7;
            }
            else if (startingPoint == 55)
            {
                startingPointName = "Asian College of Science and Technology, Aurora Blvd. / J.P. Rizal";
                startingKM = 14.1;
            }
            else if (startingPoint == 56)
            {
                startingPointName = "Aurora Boulevard across Anonas, Quezon City";
                startingKM = 14.5;
            }
            else if (startingPoint == 57)
            {
                startingPointName = "Aurora Boulevard corner Anonas, Quezon City";
                startingKM = 14.6;
            }
            else if (startingPoint == 58)
            {
                startingPointName = "Aurora Boulevard, Quezon City";
                startingKM = 14.8;
            }
            else if (startingPoint == 59)
            {
                startingPointName = "Aurora Boulevard / 20th Avenue";
                startingKM = 15.0;
            }
            else if (startingPoint == 60)
            {
                startingPointName = "20th Avenue, Quezon City";
                startingKM = 15.4;
            }
            else if (startingPoint == 61)
            {
                startingPointName = "Ermin Garcia Avenue / Albany Intersection";
                startingKM = 15.7;
            }
            else if (startingPoint == 62)
            {
                startingPointName = "Ermin Garcia Avenue / 15th Avenue";
                startingKM = 15.9;
            }
            else if (startingPoint == 63)
            {
                startingPointName = "15th Avenue / Mirasol Intersection";
                startingKM = 16.0;
            }
            else if (startingPoint == 64)
            {
                startingPointName = "15th Avenue Elementary School";
                startingKM = 16.1;
            }
            else if (startingPoint == 65)
            {
                startingPointName = "15th Avenue / P. Tuazon Boulevard";
                startingKM = 16.3;
            }
            else if (startingPoint == 66)
            {
                startingPointName = "P. Tuazon Boulevard, Quezon City";
                startingKM = 16.5;
            }
            else if (startingPoint == 67)
            {
                startingPointName = "Daily Supermarket, P. Tuazon Boulevard";
                startingKM = 16.8;
            }
            else if (startingPoint == 68)
            {
                startingPointName = "8th Avenue, Cubao";
                startingKM = 17.4;
            }        }
        else
        {
            if (startingPoint == 1)
            {
                startingPointName = "WalterMart Antipolo / Unciano Medical Center";
                startingKM = 0.0;
            }
            else if (startingPoint == 2)
            {
                startingPointName = "Martinez St. / R. De Jesus Intersection";
                startingKM = 0.2;
            }
            else if (startingPoint == 3)
            {
                startingPointName = "Martinez St. / A. Bonifacio St. Intersection";
                startingKM = 0.4;
            }
            else if (startingPoint == 4)
            {
                startingPointName = "P. Oliveros St. / A. Bonifacio St. Intersection";
                startingKM = 0.6;
            }
            else if (startingPoint == 5)
            {
                startingPointName = "C. Lawis St., Antipolo City";
                startingKM = 0.8;
            }
            else if (startingPoint == 6)
            {
                startingPointName = "J.P. Rizal St., Antipolo City";
                startingKM = 1.0;
            }
            else if (startingPoint == 7)
            {
                startingPointName = "J.P. Rizal St. / P. Oliveros St. / Martinez St. Intersection";
                startingKM = 1.2;
            }
            else if (startingPoint == 8)
            {
                startingPointName = "P. Oliveros St., Antipolo City";
                startingKM = 1.3;
            }
            else if (startingPoint == 9)
            {
                startingPointName = "Robinsons Place Antipolo, Sumulong Highway";
                startingKM = 1.5;
            }
            else if (startingPoint == 10)
            {
                startingPointName = "Sumulong Highway / Oliveros St. Intersection";
                startingKM = 1.7;
            }
            else if (startingPoint == 11)
            {
                startingPointName = "Sumulong Highway / Olalia Road Intersection";
                startingKM = 1.9;
            }
            else if (startingPoint == 12)
            {
                startingPointName = "Richdale, Sumulong Highway";
                startingKM = 2.1;
            }
            else if (startingPoint == 13)
            {
                startingPointName = "De La Paz Subdivision, Sumulong Highway";
                startingKM = 2.3;
            }
            else if (startingPoint == 14)
            {
                startingPointName = "Dela Paz Elementary School, Sumulong Highway";
                startingKM = 2.5;
            }
            else if (startingPoint == 15)
            {
                startingPointName = "First Pacific Leadership Academy, Sumulong Highway";
                startingKM = 2.7;
            }
            else if (startingPoint == 16)
            {
                startingPointName = "La Montana Estates, Sumulong Highway";
                startingKM = 3.0;
            }
            else if (startingPoint == 17)
            {
                startingPointName = "Cloud 9, Sumulong Highway";
                startingKM = 3.3;
            }
            else if (startingPoint == 18)
            {
                startingPointName = "Eugenio Lopez Center, Sumulong Highway";
                startingKM = 3.6;
            }
            else if (startingPoint == 19)
            {
                startingPointName = "Blue Mountain, Sumulong Highway";
                startingKM = 3.9;
            }
            else if (startingPoint == 20)
            {
                startingPointName = "Our Lady of Fatima University (OLFU), Sumulong Highway";
                startingKM = 4.2;
            }
            else if (startingPoint == 21)
            {
                startingPointName = "Metroview, Sumulong Highway";
                startingKM = 4.6;
            }
            else if (startingPoint == 22)
            {
                startingPointName = "Grilla / Valley Golf, Sumulong Highway";
                startingKM = 5.0;
            }
            else if (startingPoint == 23)
            {
                startingPointName = "Cafe Lupe / Red Castle, Sumulong Highway";
                startingKM = 5.3;
            }
            else if (startingPoint == 24)
            {
                startingPointName = "Francisville, Sumulong Highway";
                startingKM = 5.6;
            }
            else if (startingPoint == 25)
            {
                startingPointName = "Xentro Mall, Sumulong Highway";
                startingKM = 5.9;
            }
            else if (startingPoint == 26)
            {
                startingPointName = "Kingsville, Mambugan, Sumulong Highway";
                startingKM = 6.2;
            }
            else if (startingPoint == 27)
            {
                startingPointName = "Villa Cecilia, Sumulong Highway";
                startingKM = 6.5;
            }
            else if (startingPoint == 28)
            {
                startingPointName = "Mambugan Barangay Hall, Sumulong Highway";
                startingKM = 6.8;
            }
            else if (startingPoint == 29)
            {
                startingPointName = "Shell Mambugan, Sumulong Highway";
                startingKM = 7.0;
            }
            else if (startingPoint == 30)
            {
                startingPointName = "Mayamot Barangay Hall, Antipolo City";
                startingKM = 7.2;
            }
            else if (startingPoint == 31)
            {
                startingPointName = "Wet & Dry Market / Caltex, Sumulong Highway";
                startingKM = 7.4;
            }
            else if (startingPoint == 32)
            {
                startingPointName = "Hillside Plaza / Fernando's, Sumulong Highway";
                startingKM = 7.6;
            }
            else if (startingPoint == 33)
            {
                startingPointName = "Silangan Lumber / Lopezville, Sumulong Highway";
                startingKM = 7.8;
            }
            else if (startingPoint == 34)
            {
                startingPointName = "Lopezville, Sumulong Highway";
                startingKM = 8.0;
            }
            else if (startingPoint == 35)
            {
                startingPointName = "Durawood, Sumulong Highway";
                startingKM = 8.2;
            }
            else if (startingPoint == 36)
            {
                startingPointName = "Sumulong Highway, Antipolo City";
                startingKM = 8.4;
            }
            else if (startingPoint == 37)
            {
                startingPointName = "Marcos Highway / Sumulong Highway Intersection";
                startingKM = 8.6;
            }
            else if (startingPoint == 38)
            {
                startingPointName = "Coca-Cola FEMSA Antipolo, Sumulong Highway, Marikina City";
                startingKM = 8.9;
            }
            else if (startingPoint == 39)
            {
                startingPointName = "Sumulong Highway, Marikina City";
                startingKM = 9.2;
            }
            else if (startingPoint == 40)
            {
                startingPointName = "Puregold, Sumulong Highway, Marikina City";
                startingKM = 9.5;
            }
            else if (startingPoint == 41)
            {
                startingPointName = "Toyota Marikina Service Station, Sumulong Highway";
                startingKM = 9.8;
            }
            else if (startingPoint == 42)
            {
                startingPointName = "Marikina Valley Medical Center, Sumulong Highway";
                startingKM = 10.1;
            }
            else if (startingPoint == 43)
            {
                startingPointName = "Roosevelt College, Sumulong Highway";
                startingKM = 10.4;
            }
            else if (startingPoint == 44)
            {
                startingPointName = "Robinsons Supermarket, Sumulong Highway, Marikina";
                startingKM = 10.7;
            }
            else if (startingPoint == 45)
            {
                startingPointName = "Lark, Marikina City";
                startingKM = 11.0;
            }
            else if (startingPoint == 46)
            {
                startingPointName = "Jacamar, Marikina City";
                startingKM = 11.3;
            }
            else if (startingPoint == 47)
            {
                startingPointName = "Shoe Avenue, Marikina City";
                startingKM = 11.6;
            }
            else if (startingPoint == 48)
            {
                startingPointName = "Marikina Sports Center, Sumulong Highway";
                startingKM = 12.0;
            }        }
    }

    // DROP-OFF POINT
    if (isValid == 1)
    {
        cout << endl;
        cout << "Starting Point: " << startingPointName << endl;
        if (route == 1)
        {
            cout << "Select Drop-off Point (1-68): ";
        }
        else
        {
            cout << "Select Drop-off Point (1-48): ";
        }

        cin >> dropOffPoint;

        if (route == 1)
        {
            if (dropOffPoint < 1)
            {
                cout << "Invalid drop-off point." << endl;
                isValid = 0;
            }
            else if (dropOffPoint > 68)
            {
                cout << "Invalid drop-off point." << endl;
                isValid = 0;
            }
        }
        else
        {
            if (dropOffPoint < 1)
            {
                cout << "Invalid drop-off point." << endl;
                isValid = 0;
            }
            else if (dropOffPoint > 48)
            {
                cout << "Invalid drop-off point." << endl;
                isValid = 0;
            }
        }

        if (isValid == 1 && dropOffPoint == startingPoint)
        {
            cout << "Starting point and drop-off point cannot be the same." << endl;
            isValid = 0;
        }
    }

    // GET DROP-OFF POINT NAME AND KM
    if (isValid == 1)
    {
        if (route == 1)
        {
            if (dropOffPoint == 1)
            {
                dropOffPointName = "Antipolo-Cubao Jeepney Terminal, Pascual Oliveros St.";
                dropOffKM = 0.0;
            }
            else if (dropOffPoint == 2)
            {
                dropOffPointName = "WalterMart Antipolo / Unciano Medical Center";
                dropOffKM = 0.1;
            }
            else if (dropOffPoint == 3)
            {
                dropOffPointName = "Super Metro Antipolo, Marikina Jeep Terminal";
                dropOffKM = 0.2;
            }
            else if (dropOffPoint == 4)
            {
                dropOffPointName = "General Luna St. / P. Oliveros St. Intersection";
                dropOffKM = 0.3;
            }
            else if (dropOffPoint == 5)
            {
                dropOffPointName = "P. Oliveros St., Antipolo City";
                dropOffKM = 0.4;
            }
            else if (dropOffPoint == 6)
            {
                dropOffPointName = "J.P. Rizal St., Antipolo City";
                dropOffKM = 0.6;
            }
            else if (dropOffPoint == 7)
            {
                dropOffPointName = "J.P. Rizal St. / P. Oliveros St. / Martinez St. Intersection";
                dropOffKM = 0.8;
            }
            else if (dropOffPoint == 8)
            {
                dropOffPointName = "Martinez St. / A. Bonifacio St. Intersection";
                dropOffKM = 1.0;
            }
            else if (dropOffPoint == 9)
            {
                dropOffPointName = "Martinez St., Antipolo City";
                dropOffKM = 1.1;
            }
            else if (dropOffPoint == 10)
            {
                dropOffPointName = "Robinsons Place Antipolo, Sumulong Highway";
                dropOffKM = 1.3;
            }
            else if (dropOffPoint == 11)
            {
                dropOffPointName = "Dela Paz Elementary School, Sumulong Highway";
                dropOffKM = 1.5;
            }
            else if (dropOffPoint == 12)
            {
                dropOffPointName = "Sumulong Highway / Olalia Road Intersection";
                dropOffKM = 1.7;
            }
            else if (dropOffPoint == 13)
            {
                dropOffPointName = "Richdale, Sumulong Highway";
                dropOffKM = 1.9;
            }
            else if (dropOffPoint == 14)
            {
                dropOffPointName = "De La Paz Subdivision, Sumulong Highway";
                dropOffKM = 2.1;
            }
            else if (dropOffPoint == 15)
            {
                dropOffPointName = "First Pacific Leadership Academy, Sumulong Highway";
                dropOffKM = 2.3;
            }
            else if (dropOffPoint == 16)
            {
                dropOffPointName = "La Montana Estates, Sumulong Highway";
                dropOffKM = 2.5;
            }
            else if (dropOffPoint == 17)
            {
                dropOffPointName = "Cloud 9, Sumulong Highway";
                dropOffKM = 2.7;
            }
            else if (dropOffPoint == 18)
            {
                dropOffPointName = "Eugenio Lopez Center, Sumulong Highway";
                dropOffKM = 2.9;
            }
            else if (dropOffPoint == 19)
            {
                dropOffPointName = "Blue Mountain, Sumulong Highway";
                dropOffKM = 3.1;
            }
            else if (dropOffPoint == 20)
            {
                dropOffPointName = "Our Lady of Fatima University (OLFU), Sumulong Highway";
                dropOffKM = 3.3;
            }
            else if (dropOffPoint == 21)
            {
                dropOffPointName = "Metroview, Sumulong Highway";
                dropOffKM = 3.5;
            }
            else if (dropOffPoint == 22)
            {
                dropOffPointName = "Grilla / Valley Golf, Sumulong Highway";
                dropOffKM = 3.7;
            }
            else if (dropOffPoint == 23)
            {
                dropOffPointName = "Cafe Lupe / Red Castle, Sumulong Highway";
                dropOffKM = 3.9;
            }
            else if (dropOffPoint == 24)
            {
                dropOffPointName = "Francisville, Sumulong Highway";
                dropOffKM = 4.1;
            }
            else if (dropOffPoint == 25)
            {
                dropOffPointName = "Xentro Mall, Sumulong Highway";
                dropOffKM = 4.3;
            }
            else if (dropOffPoint == 26)
            {
                dropOffPointName = "Kingsville, Mambugan, Sumulong Highway";
                dropOffKM = 4.4;
            }
            else if (dropOffPoint == 27)
            {
                dropOffPointName = "Villa Cecilia, Sumulong Highway";
                dropOffKM = 4.5;
            }
            else if (dropOffPoint == 28)
            {
                dropOffPointName = "Sumulong Highway, Antipolo City";
                dropOffKM = 4.6;
            }
            else if (dropOffPoint == 29)
            {
                dropOffPointName = "Marcos Highway / Sumulong Highway Intersection";
                dropOffKM = 4.7;
            }
            else if (dropOffPoint == 30)
            {
                dropOffPointName = "SM City Masinag Footbridge, Marcos Highway";
                dropOffKM = 4.9;
            }
            else if (dropOffPoint == 31)
            {
                dropOffPointName = "Metro Antipolo, Marcos Highway";
                dropOffKM = 5.0;
            }
            else if (dropOffPoint == 32)
            {
                dropOffPointName = "Park Place / Filinvest, Marcos Highway";
                dropOffKM = 5.2;
            }
            else if (dropOffPoint == 33)
            {
                dropOffPointName = "Filinvest / AMA East Rizal, Marcos Highway";
                dropOffKM = 5.4;
            }
            else if (dropOffPoint == 34)
            {
                dropOffPointName = "McDonald's Filinvest, Marcos Highway";
                dropOffKM = 5.6;
            }
            else if (dropOffPoint == 35)
            {
                dropOffPointName = "McDonald's, Marcos Highway";
                dropOffKM = 5.8;
            }
            else if (dropOffPoint == 36)
            {
                dropOffPointName = "Marcos Highway / Marciano St. Intersection";
                dropOffKM = 6.0;
            }
            else if (dropOffPoint == 37)
            {
                dropOffPointName = "Servitek, Marcos Highway";
                dropOffKM = 6.2;
            }
            else if (dropOffPoint == 38)
            {
                dropOffPointName = "PSBank, Marcos Highway";
                dropOffKM = 6.4;
            }
            else if (dropOffPoint == 39)
            {
                dropOffPointName = "Marian Memorial Chapels, Marcos Highway";
                dropOffKM = 6.6;
            }
            else if (dropOffPoint == 40)
            {
                dropOffPointName = "College of San Benildo, Marcos Highway";
                dropOffKM = 6.8;
            }
            else if (dropOffPoint == 41)
            {
                dropOffPointName = "Marcos Highway / Gunting St. Intersection";
                dropOffKM = 7.0;
            }
            else if (dropOffPoint == 42)
            {
                dropOffPointName = "Marcos Highway, Antipolo City";
                dropOffKM = 7.2;
            }
            else if (dropOffPoint == 43)
            {
                dropOffPointName = "Marcos Highway (general segment)";
                dropOffKM = 7.5;
            }
            else if (dropOffPoint == 44)
            {
                dropOffPointName = "Marcos Highway, Pasig City";
                dropOffKM = 7.8;
            }
            else if (dropOffPoint == 45)
            {
                dropOffPointName = "Robinsons Metro East Transport Terminal";
                dropOffKM = 8.5;
            }
            else if (dropOffPoint == 46)
            {
                dropOffPointName = "Robinsons / Sta. Lucia Footbridge, Marcos Highway";
                dropOffKM = 8.7;
            }
            else if (dropOffPoint == 47)
            {
                dropOffPointName = "Ligaya Footbridge, Marcos Highway";
                dropOffKM = 9.1;
            }
            else if (dropOffPoint == 48)
            {
                dropOffPointName = "LRT-2 Santolan Station / College of Arts & Sciences of Asia and the Pacific";
                dropOffKM = 9.7;
            }
            else if (dropOffPoint == 49)
            {
                dropOffPointName = "SM Marikina Footbridge, Marcos Highway";
                dropOffKM = 10.6;
            }
            else if (dropOffPoint == 50)
            {
                dropOffPointName = "Marcos Highway / A. Bonifacio Avenue Intersection";
                dropOffKM = 11.8;
            }
            else if (dropOffPoint == 51)
            {
                dropOffPointName = "Arton, Marcos Highway / Katipunan Avenue";
                dropOffKM = 12.3;
            }
            else if (dropOffPoint == 52)
            {
                dropOffPointName = "LRT-2 Katipunan Station / St. Bridget School";
                dropOffKM = 13.1;
            }
            else if (dropOffPoint == 53)
            {
                dropOffPointName = "Aurora Boulevard / Katipunan Avenue";
                dropOffKM = 13.3;
            }
            else if (dropOffPoint == 54)
            {
                dropOffPointName = "Aurora Boulevard / P. Burgos";
                dropOffKM = 13.7;
            }
            else if (dropOffPoint == 55)
            {
                dropOffPointName = "Asian College of Science and Technology, Aurora Blvd. / J.P. Rizal";
                dropOffKM = 14.1;
            }
            else if (dropOffPoint == 56)
            {
                dropOffPointName = "Aurora Boulevard across Anonas, Quezon City";
                dropOffKM = 14.5;
            }
            else if (dropOffPoint == 57)
            {
                dropOffPointName = "Aurora Boulevard corner Anonas, Quezon City";
                dropOffKM = 14.6;
            }
            else if (dropOffPoint == 58)
            {
                dropOffPointName = "Aurora Boulevard, Quezon City";
                dropOffKM = 14.8;
            }
            else if (dropOffPoint == 59)
            {
                dropOffPointName = "Aurora Boulevard / 20th Avenue";
                dropOffKM = 15.0;
            }
            else if (dropOffPoint == 60)
            {
                dropOffPointName = "20th Avenue, Quezon City";
                dropOffKM = 15.4;
            }
            else if (dropOffPoint == 61)
            {
                dropOffPointName = "Ermin Garcia Avenue / Albany Intersection";
                dropOffKM = 15.7;
            }
            else if (dropOffPoint == 62)
            {
                dropOffPointName = "Ermin Garcia Avenue / 15th Avenue";
                dropOffKM = 15.9;
            }
            else if (dropOffPoint == 63)
            {
                dropOffPointName = "15th Avenue / Mirasol Intersection";
                dropOffKM = 16.0;
            }
            else if (dropOffPoint == 64)
            {
                dropOffPointName = "15th Avenue Elementary School";
                dropOffKM = 16.1;
            }
            else if (dropOffPoint == 65)
            {
                dropOffPointName = "15th Avenue / P. Tuazon Boulevard";
                dropOffKM = 16.3;
            }
            else if (dropOffPoint == 66)
            {
                dropOffPointName = "P. Tuazon Boulevard, Quezon City";
                dropOffKM = 16.5;
            }
            else if (dropOffPoint == 67)
            {
                dropOffPointName = "Daily Supermarket, P. Tuazon Boulevard";
                dropOffKM = 16.8;
            }
            else if (dropOffPoint == 68)
            {
                dropOffPointName = "8th Avenue, Cubao";
                dropOffKM = 17.4;
            }        
        }
        else
        {
            if (dropOffPoint == 1)
            {
                dropOffPointName = "WalterMart Antipolo / Unciano Medical Center";
                dropOffKM = 0.0;
            }
            else if (dropOffPoint == 2)
            {
                dropOffPointName = "Martinez St. / R. De Jesus Intersection";
                dropOffKM = 0.2;
            }
            else if (dropOffPoint == 3)
            {
                dropOffPointName = "Martinez St. / A. Bonifacio St. Intersection";
                dropOffKM = 0.4;
            }
            else if (dropOffPoint == 4)
            {
                dropOffPointName = "P. Oliveros St. / A. Bonifacio St. Intersection";
                dropOffKM = 0.6;
            }
            else if (dropOffPoint == 5)
            {
                dropOffPointName = "C. Lawis St., Antipolo City";
                dropOffKM = 0.8;
            }
            else if (dropOffPoint == 6)
            {
                dropOffPointName = "J.P. Rizal St., Antipolo City";
                dropOffKM = 1.0;
            }
            else if (dropOffPoint == 7)
            {
                dropOffPointName = "J.P. Rizal St. / P. Oliveros St. / Martinez St. Intersection";
                dropOffKM = 1.2;
            }
            else if (dropOffPoint == 8)
            {
                dropOffPointName = "P. Oliveros St., Antipolo City";
                dropOffKM = 1.3;
            }
            else if (dropOffPoint == 9)
            {
                dropOffPointName = "Robinsons Place Antipolo, Sumulong Highway";
                dropOffKM = 1.5;
            }
            else if (dropOffPoint == 10)
            {
                dropOffPointName = "Sumulong Highway / Oliveros St. Intersection";
                dropOffKM = 1.7;
            }
            else if (dropOffPoint == 11)
            {
                dropOffPointName = "Sumulong Highway / Olalia Road Intersection";
                dropOffKM = 1.9;
            }
            else if (dropOffPoint == 12)
            {
                dropOffPointName = "Richdale, Sumulong Highway";
                dropOffKM = 2.1;
            }
            else if (dropOffPoint == 13)
            {
                dropOffPointName = "De La Paz Subdivision, Sumulong Highway";
                dropOffKM = 2.3;
            }
            else if (dropOffPoint == 14)
            {
                dropOffPointName = "Dela Paz Elementary School, Sumulong Highway";
                dropOffKM = 2.5;
            }
            else if (dropOffPoint == 15)
            {
                dropOffPointName = "First Pacific Leadership Academy, Sumulong Highway";
                dropOffKM = 2.7;
            }
            else if (dropOffPoint == 16)
            {
                dropOffPointName = "La Montana Estates, Sumulong Highway";
                dropOffKM = 3.0;
            }
            else if (dropOffPoint == 17)
            {
                dropOffPointName = "Cloud 9, Sumulong Highway";
                dropOffKM = 3.3;
            }
            else if (dropOffPoint == 18)
            {
                dropOffPointName = "Eugenio Lopez Center, Sumulong Highway";
                dropOffKM = 3.6;
            }
            else if (dropOffPoint == 19)
            {
                dropOffPointName = "Blue Mountain, Sumulong Highway";
                dropOffKM = 3.9;
            }
            else if (dropOffPoint == 20)
            {
                dropOffPointName = "Our Lady of Fatima University (OLFU), Sumulong Highway";
                dropOffKM = 4.2;
            }
            else if (dropOffPoint == 21)
            {
                dropOffPointName = "Metroview, Sumulong Highway";
                dropOffKM = 4.6;
            }
            else if (dropOffPoint == 22)
            {
                dropOffPointName = "Grilla / Valley Golf, Sumulong Highway";
                dropOffKM = 5.0;
            }
            else if (dropOffPoint == 23)
            {
                dropOffPointName = "Cafe Lupe / Red Castle, Sumulong Highway";
                dropOffKM = 5.3;
            }
            else if (dropOffPoint == 24)
            {
                dropOffPointName = "Francisville, Sumulong Highway";
                dropOffKM = 5.6;
            }
            else if (dropOffPoint == 25)
            {
                dropOffPointName = "Xentro Mall, Sumulong Highway";
                dropOffKM = 5.9;
            }
            else if (dropOffPoint == 26)
            {
                dropOffPointName = "Kingsville, Mambugan, Sumulong Highway";
                dropOffKM = 6.2;
            }
            else if (dropOffPoint == 27)
            {
                dropOffPointName = "Villa Cecilia, Sumulong Highway";
                dropOffKM = 6.5;
            }
            else if (dropOffPoint == 28)
            {
                dropOffPointName = "Mambugan Barangay Hall, Sumulong Highway";
                dropOffKM = 6.8;
            }
            else if (dropOffPoint == 29)
            {
                dropOffPointName = "Shell Mambugan, Sumulong Highway";
                dropOffKM = 7.0;
            }
            else if (dropOffPoint == 30)
            {
                dropOffPointName = "Mayamot Barangay Hall, Antipolo City";
                dropOffKM = 7.2;
            }
            else if (dropOffPoint == 31)
            {
                dropOffPointName = "Wet & Dry Market / Caltex, Sumulong Highway";
                dropOffKM = 7.4;
            }
            else if (dropOffPoint == 32)
            {
                dropOffPointName = "Hillside Plaza / Fernando's, Sumulong Highway";
                dropOffKM = 7.6;
            }
            else if (dropOffPoint == 33)
            {
                dropOffPointName = "Silangan Lumber / Lopezville, Sumulong Highway";
                dropOffKM = 7.8;
            }
            else if (dropOffPoint == 34)
            {
                dropOffPointName = "Lopezville, Sumulong Highway";
                dropOffKM = 8.0;
            }
            else if (dropOffPoint == 35)
            {
                dropOffPointName = "Durawood, Sumulong Highway";
                dropOffKM = 8.2;
            }
            else if (dropOffPoint == 36)
            {
                dropOffPointName = "Sumulong Highway, Antipolo City";
                dropOffKM = 8.4;
            }
            else if (dropOffPoint == 37)
            {
                dropOffPointName = "Marcos Highway / Sumulong Highway Intersection";
                dropOffKM = 8.6;
            }
            else if (dropOffPoint == 38)
            {
                dropOffPointName = "Coca-Cola FEMSA Antipolo, Sumulong Highway, Marikina City";
                dropOffKM = 8.9;
            }
            else if (dropOffPoint == 39)
            {
                dropOffPointName = "Sumulong Highway, Marikina City";
                dropOffKM = 9.2;
            }
            else if (dropOffPoint == 40)
            {
                dropOffPointName = "Puregold, Sumulong Highway, Marikina City";
                dropOffKM = 9.5;
            }
            else if (dropOffPoint == 41)
            {
                dropOffPointName = "Toyota Marikina Service Station, Sumulong Highway";
                dropOffKM = 9.8;
            }
            else if (dropOffPoint == 42)
            {
                dropOffPointName = "Marikina Valley Medical Center, Sumulong Highway";
                dropOffKM = 10.1;
            }
            else if (dropOffPoint == 43)
            {
                dropOffPointName = "Roosevelt College, Sumulong Highway";
                dropOffKM = 10.4;
            }
            else if (dropOffPoint == 44)
            {
                dropOffPointName = "Robinsons Supermarket, Sumulong Highway, Marikina";
                dropOffKM = 10.7;
            }
            else if (dropOffPoint == 45)
            {
                dropOffPointName = "Lark, Marikina City";
                dropOffKM = 11.0;
            }
            else if (dropOffPoint == 46)
            {
                dropOffPointName = "Jacamar, Marikina City";
                dropOffKM = 11.3;
            }
            else if (dropOffPoint == 47)
            {
                dropOffPointName = "Shoe Avenue, Marikina City";
                dropOffKM = 11.6;
            }
            else if (dropOffPoint == 48)
            {
                dropOffPointName = "Marikina Sports Center, Sumulong Highway";
                dropOffKM = 12.0;
            }
        }
    }

    // COMPUTE DISTANCE BETWEEN STARTING POINT AND DROP-OFF POINT
    if (isValid == 1)
    {
        if (startingKM > dropOffKM)
        {
            distance = startingKM - dropOffKM;
        }
        else
        {
            distance = dropOffKM - startingKM;
        }

        // ROUND UP TO THE NEXT WHOLE KILOMETER FOR THE FARE TABLE
        fareDistance = distance; // The decimal part is removed when stored as an integer
        if (distance > fareDistance)
        {
            fareDistance = fareDistance + 1;
        }

        if (fareDistance < 1)
        {
            cout << "Distance is outside the available fare table." << endl;
            isValid = 0;
        }
        else if (fareDistance > 50)
        {
            cout << "Distance is outside the available fare table." << endl;
            isValid = 0;
        }
    }

    // PASSENGER TYPE
    if (isValid == 1)
    {
        cout << endl;
        cout << "PASSENGER TYPE" << endl;
        cout << "1. Regular" << endl;
        cout << "2. Special" << endl;
        cout << "Enter: ";
        cin >> passengerType;

        if (passengerType != 1 && passengerType != 2)
        {
            cout << "Invalid passenger type." << endl;
            isValid = 0;
        }
    }

    // NUMBER OF PASSENGERS
    if (isValid == 1)
    {
        cout << endl;
        cout << "NUMBER OF PASSENGERS" << endl;
        cout << "How many passengers? ";
        cin >> numberOfPassengers;

        if (numberOfPassengers < 1)
        {
            cout << "Invalid number of passengers." << endl;
            isValid = 0;
        }
        else if (numberOfPassengers > 28)
        {
            cout << "Maximum capacity is 28 passengers." << endl;
            isValid = 0;
        }
    }

    // TALIPAPA FARE TABLE 
    if (isValid == 1)
    {
        if (fareDistance == 1)
        {
            regularFare = 15.00;
        }
        else if (fareDistance == 2)
        {
            regularFare = 15.00;
        }
        else if (fareDistance == 3)
        {
            regularFare = 15.00;
        }
        else if (fareDistance == 4)
        {
            regularFare = 15.00;
        }
        else if (fareDistance == 5)
        {
            regularFare = 17.25;
        }
        else if (fareDistance == 6)
        {
            regularFare = 19.50;
        }
        else if (fareDistance == 7)
        {
            regularFare = 21.50;
        }
        else if (fareDistance == 8)
        {
            regularFare = 23.75;
        }
        else if (fareDistance == 9)
        {
            regularFare = 26.00;
        }
        else if (fareDistance == 10)
        {
            regularFare = 28.25;
        }
        else if (fareDistance == 11)
        {
            regularFare = 30.50;
        }
        else if (fareDistance == 12)
        {
            regularFare = 32.50;
        }
        else if (fareDistance == 13)
        {
            regularFare = 34.75;
        }
        else if (fareDistance == 14)
        {
            regularFare = 37.00;
        }
        else if (fareDistance == 15)
        {
            regularFare = 39.25;
        }
        else if (fareDistance == 16)
        {
            regularFare = 41.50;
        }
        else if (fareDistance == 17)
        {
            regularFare = 43.50;
        }
        else if (fareDistance == 18)
        {
            regularFare = 45.75;
        }
        else if (fareDistance == 19)
        {
            regularFare = 48.00;
        }
        else if (fareDistance == 20)
        {
            regularFare = 50.25;
        }
        else if (fareDistance == 21)
        {
            regularFare = 52.50;
        }
        else if (fareDistance == 22)
        {
            regularFare = 54.50;
        }
        else if (fareDistance == 23)
        {
            regularFare = 56.75;
        }
        else if (fareDistance == 24)
        {
            regularFare = 59.00;
        }
        else if (fareDistance == 25)
        {
            regularFare = 61.25;
        }
        else if (fareDistance == 26)
        {
            regularFare = 63.50;
        }
        else if (fareDistance == 27)
        {
            regularFare = 65.50;
        }
        else if (fareDistance == 28)
        {
            regularFare = 67.75;
        }
        else if (fareDistance == 29)
        {
            regularFare = 70.00;
        }
        else if (fareDistance == 30)
        {
            regularFare = 72.25;
        }
        else if (fareDistance == 31)
        {
            regularFare = 74.50;
        }
        else if (fareDistance == 32)
        {
            regularFare = 76.50;
        }
        else if (fareDistance == 33)
        {
            regularFare = 78.75;
        }
        else if (fareDistance == 34)
        {
            regularFare = 81.00;
        }
        else if (fareDistance == 35)
        {
            regularFare = 83.25;
        }
        else if (fareDistance == 36)
        {
            regularFare = 85.50;
        }
        else if (fareDistance == 37)
        {
            regularFare = 87.50;
        }
        else if (fareDistance == 38)
        {
            regularFare = 89.75;
        }
        else if (fareDistance == 39)
        {
            regularFare = 92.00;
        }
        else if (fareDistance == 40)
        {
            regularFare = 94.25;
        }
        else if (fareDistance == 41)
        {
            regularFare = 96.50;
        }
        else if (fareDistance == 42)
        {
            regularFare = 98.50;
        }
        else if (fareDistance == 43)
        {
            regularFare = 100.75;
        }
        else if (fareDistance == 44)
        {
            regularFare = 103.00;
        }
        else if (fareDistance == 45)
        {
            regularFare = 105.25;
        }
        else if (fareDistance == 46)
        {
            regularFare = 107.50;
        }
        else if (fareDistance == 47)
        {
            regularFare = 109.50;
        }
        else if (fareDistance == 48)
        {
            regularFare = 111.75;
        }
        else if (fareDistance == 49)
        {
            regularFare = 114.00;
        }
        else if (fareDistance == 50)
        {
            regularFare = 116.25;
        }


        // AUTOMATIC SPECIAL FARE CALCULATION
        // Special fare is 80% of the regular fare (20% discount).
        specialFare = regularFare * 0.80;

        // SELECT FARE BASED ON PASSENGER TYPE
        if (passengerType == 1)
        {
            passengerTypeName = "Regular";
            farePerPassenger = regularFare;
            discountPerPassenger = 0;
        }
        else
        {
            passengerTypeName = "Special";
            farePerPassenger = specialFare;
            discountPerPassenger = regularFare - specialFare;
        }

        // COMPUTE TOTAL FARE FOR ALL PASSENGERS
        totalDiscount = discountPerPassenger * numberOfPassengers;
        totalFare = farePerPassenger * numberOfPassengers;

        cout << fixed << setprecision(2);
        cout << endl;
        cout << "FARE DETAILS" << endl;
        cout << "Route: " << routeName << endl;
        cout << "Starting Point: " << startingPointName << endl;
        cout << "Drop-off Point: " << dropOffPointName << endl;
        cout << "Distance: " << distance << " km" << endl;
        cout << "Fare Basis: " << fareDistance << " km" << endl;
        cout << "Passenger Type: " << passengerTypeName << endl;
        cout << "Number of Passengers: " << numberOfPassengers << endl;
        cout << "Fare per Passenger: PHP " << farePerPassenger << endl;

        if (passengerType == 2)
        {
            cout << "Discount per Passenger: PHP " << discountPerPassenger << endl;
            cout << "Total Discount: PHP " << totalDiscount << endl;
        }

        cout << "Total Fare: PHP " << totalFare << endl;

        // PAYMENT
        cout << endl;
        cout << "Enter Payment: PHP ";
        cin >> payment;

        if (payment < totalFare)
        {
            cout << "Invalid or insufficient payment." << endl;
            isValid = 0;
        }
    }

    // FINAL TICKET
    if (isValid == 1)
    {
        change = payment - totalFare;

        cout << endl;
        cout << "================================================================================" << endl;
        cout << "                                SERAPH ESTSMPC" << endl;
        cout << "                                       01" << endl;
        cout << "================================================================================" << endl;
        cout << endl;

        // DATE AND TIME ON THE SAME ROW
        if (localTime != NULL)
        {
            cout << "Time: "
                 << (localTime->tm_hour < 10 ? "0" : "")
                 << localTime->tm_hour << ":"
                 << (localTime->tm_min < 10 ? "0" : "")
                 << localTime->tm_min << ":"
                 << (localTime->tm_sec < 10 ? "0" : "")
                 << localTime->tm_sec
                 << "                   Date: "
                 << 1900 + localTime->tm_year << "-"
                 << (localTime->tm_mon + 1 < 10 ? "0" : "")
                 << localTime->tm_mon + 1 << "-"
                 << (localTime->tm_mday < 10 ? "0" : "")
                 << localTime->tm_mday << endl;
        }

        cout << "Bus Number:                      BUS 01" << endl;
        cout << "Route:                           " << routeName << endl;
        cout << "Start:                           " << startingPointName << endl;
        cout << "Drop:                            " << dropOffPointName << endl;
        cout << "Distance:                        " << fixed << setprecision(2)
             << distance << " km" << endl;

        cout << endl;
        cout << "--------------------------------------------------------------------------------" << endl;
        cout << "Passenger                         Num                       Price" << endl;

        if (passengerType == 1)
        {
            cout << "Regular                           ";
            if (numberOfPassengers < 10)
            {
                cout << "0";
            }
            cout << numberOfPassengers << "                       PHP " << farePerPassenger << endl;
        }
        else
        {
            cout << "Special                           ";
            if (numberOfPassengers < 10)
            {
                cout << "0";
            }
            cout << numberOfPassengers << "                       PHP " << farePerPassenger << endl;

            cout << "Disc                              ";
            if (numberOfPassengers < 10)
            {
                cout << "0";
            }
            cout << numberOfPassengers << "                       PHP " << discountPerPassenger << endl;
        }

        cout << "--------------------------------------------------------------------------------" << endl;
        cout << endl;
        cout << "Total:                           PHP " << totalFare << endl;
        cout << "Payment:                         PHP " << payment << endl;
        cout << "Change:                          PHP " << change << endl;

        cout << endl;
        cout << "Conductor:                       Seraph" << endl;
        cout << "Serial No:                       050547" << endl;
        cout << endl;
        cout << "================================================================================" << endl;
    }

    return 0;
}
