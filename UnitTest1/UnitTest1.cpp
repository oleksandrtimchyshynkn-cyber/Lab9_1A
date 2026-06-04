#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab9_1A/Lab9_1A.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab9A
{
    TEST_CLASS(UnitTestLab9A)
    {
    public:

        TEST_METHOD(Test1_FindProductByName)
        {
            Product p[3] = {
                {"Bread", "ATB", 25.50, 10, "pcs"},
                {"Milk", "Silpo", 42.00, 5, "bottle"},
                {"Sugar", "ATB", 36.75, 3, "kg"}
            };

            Assert::AreEqual(1, findProductByName(p, 3, "Milk"));
        }

        TEST_METHOD(Test2_FindProductByName_NotFound)
        {
            Product p[2] = {
                {"Bread", "ATB", 25.50, 10, "pcs"},
                {"Milk", "Silpo", 42.00, 5, "bottle"}
            };

            Assert::AreEqual(-1, findProductByName(p, 2, "Meat"));
        }

        TEST_METHOD(Test3_CountProductsByShop)
        {
            Product p[4] = {
                {"Bread", "ATB", 25.50, 10, "pcs"},
                {"Milk", "Silpo", 42.00, 5, "bottle"},
                {"Sugar", "ATB", 36.75, 3, "kg"},
                {"Rice", "ATB", 55.00, 2, "kg"}
            };

            Assert::AreEqual(3, countProductsByShop(p, 4, "ATB"));
        }

        TEST_METHOD(Test4_CountProductsByShop_None)
        {
            Product p[2] = {
                {"Bread", "ATB", 25.50, 10, "pcs"},
                {"Milk", "Silpo", 42.00, 5, "bottle"}
            };

            Assert::AreEqual(0, countProductsByShop(p, 2, "Metro"));
        }

        TEST_METHOD(Test5_SortByProductName)
        {
            Product p[3] = {
                {"Sugar", "ATB", 36.75, 3, "kg"},
                {"Bread", "ATB", 25.50, 10, "pcs"},
                {"Milk", "Silpo", 42.00, 5, "bottle"}
            };

            sortByProductName(p, 3);

            Assert::AreEqual(string("Bread"), p[0].name);
            Assert::AreEqual(string("Milk"), p[1].name);
            Assert::AreEqual(string("Sugar"), p[2].name);
        }

        TEST_METHOD(Test6_SortByShopName)
        {
            Product p[3] = {
                {"Milk", "Silpo", 42.00, 5, "bottle"},
                {"Bread", "ATB", 25.50, 10, "pcs"},
                {"Fish", "Metro", 120.00, 2, "kg"}
            };

            sortByShopName(p, 3);

            Assert::AreEqual(string("ATB"), p[0].shop);
            Assert::AreEqual(string("Metro"), p[1].shop);
            Assert::AreEqual(string("Silpo"), p[2].shop);
        }

        TEST_METHOD(Test7_ProductPrice)
        {
            Product p[2] = {
                {"Bread", "ATB", 25.50, 10, "pcs"},
                {"Milk", "Silpo", 42.00, 5, "bottle"}
            };

            Assert::AreEqual(42.00, p[1].price);
        }

        TEST_METHOD(Test8_ProductQuantity)
        {
            Product p[3] = {
                {"Bread", "ATB", 25.50, 10, "pcs"},
                {"Milk", "Silpo", 42.00, 5, "bottle"},
                {"Sugar", "ATB", 36.75, 3, "kg"}
            };

            Assert::AreEqual(3, p[2].quantity);
        }
    };
}