    #include <iostream>
    #include "roomDimension.h"
    #include "RoomCarpet.h"
    using namespace std;
    int main()
    {
        double l, w, c;
        cout << "Enter the length of room : ";
        cin >> l;
        cout << "Enter the width of room : ";
        cin >> w;
        roomDimension r(l, w);
        cout << "Enter the cost per square : ";
        cin >> c;
        RoomCarpet rmCarpet(c, r);
        cout << "Total cost for " << r.getArea() << " square area is " << rmCarpet.getTotalCost() << endl;

        return 0;
    }