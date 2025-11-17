#include <iostream>
#include <string>
using namespace std;

class Book {
public:
    string title;
    string author;
    int year;

    Book() {}
    Book(string t, string a, int y) {
        title = t;
        author = a;
        year = y;
    }
};

class Category {
public:
    string name;
    Book books[5];

    Category() {}
    Category(string n, Book b1, Book b2, Book b3, Book b4, Book b5) {
        name = n;
        books[0] = b1;
        books[1] = b2;
        books[2] = b3;
        books[3] = b4;
        books[4] = b5;
    }
};

class Library {
public:
    string name;
    Category categories[7];

    Library(string n) {
        name = n;
    }

    void display() {
        cout << "Perpustakaan: " << name << "\n\n";
        for (int i = 0; i < 7; i++) {
            cout << "Kategori: " << categories[i].name << "\n";
            for (int j = 0; j < 5; j++) {
                cout << "  Buku " << j + 1 << ": "
                     << categories[i].books[j].title << " | "
                     << categories[i].books[j].author << " | "
                     << categories[i].books[j].year << "\n";
            }
            cout << "\n";
        }
    }
};

int main() {
    Library lib("Perpustakaan Kampus X");

    lib.categories[0] = Category(
        "Teknologi",
        Book("Teknologi 1", "Andi Pratama", 2015),
        Book("Teknologi 2", "Budi Santoso", 2016),
        Book("Teknologi 3", "Citra Lestari", 2017),
        Book("Teknologi 4", "Dewi Rahmawati", 2018),
        Book("Teknologi 5", "Eko Saputra", 2019)
    );

    lib.categories[1] = Category(
        "Filsafat",
        Book("Filsafat 1", "Rahmat Hidayat", 2012),
        Book("Filsafat 2", "Siti Maryam", 2013),
        Book("Filsafat 3", "Dedi Prasetyo", 2014),
        Book("Filsafat 4", "Nurhayati", 2015),
        Book("Filsafat 5", "Agus Wijaya", 2016)
    );

    lib.categories[2] = Category(
        "Sejarah",
        Book("Sejarah 1", "Tono Suryana", 2010),
        Book("Sejarah 2", "Rina Kartika", 2011),
        Book("Sejarah 3", "Slamet Riyadi", 2012),
        Book("Sejarah 4", "Yuni Astuti", 2013),
        Book("Sejarah 5", "Imam Maulana", 2014)
    );

    lib.categories[3] = Category(
        "Agama",
        Book("Agama 1", "Fajar Kurniawan", 2011),
        Book("Agama 2", "Sari Dewanti", 2013),
        Book("Agama 3", "Hendra Setiawan", 2014),
        Book("Agama 4", "Melani Putri", 2015),
        Book("Agama 5", "Ridwan Sahputra", 2016)
    );

    lib.categories[4] = Category(
        "Psikologi",
        Book("Psikologi 1", "Yusuf Firmansyah", 2017),
        Book("Psikologi 2", "Desi Rosalina", 2018),
        Book("Psikologi 3", "Hana Permata", 2014),
        Book("Psikologi 4", "Amirul Hakim", 2015),
        Book("Psikologi 5", "Putri Andansari", 2016)
    );

    lib.categories[5] = Category(
        "Politik",
        Book("Politik 1", "Gilang Pamungkas", 2013),
        Book("Politik 2", "Sri Wahyuni", 2014),
        Book("Politik 3", "Teguh Wijaya", 2015),
        Book("Politik 4", "Nadia Puspita", 2016),
        Book("Politik 5", "Fadil Ramdhan", 2017)
    );

    lib.categories[6] = Category(
        "Fiksi",
        Book("Fiksi 1", "Larasati Putri", 2018),
        Book("Fiksi 2", "Kurniawan Seto", 2019),
        Book("Fiksi 3", "Maya Anggraini", 2020),
        Book("Fiksi 4", "Rendi Saputra", 2021),
        Book("Fiksi 5", "Selvi Oktaviani", 2022)
    );

    lib.display();
    return 0;
}
