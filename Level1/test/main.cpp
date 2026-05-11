#include "searchable_tree_bag.hpp"
#include "searchable_array_bag.hpp"
#include <cstdlib>
#include <iostream>
#include "set.hpp"

// int main(int ac, char **av)
// {
//     if (ac == 1)
//       return 1;
//     searchable_bag *t = new searchable_tree_bag;
//     searchable_bag *a = new searchable_array_bag;
//     for (int i = 1; i < ac; i++)
//     {
//       t->insert(atoi(av[i]));
//       a->insert(atoi(av[i]));
//     }
//     t->print();
//     a->print();
//     for (int i = 1; i < ac; i++)
//     {
//       std::cout << t->has(atoi(av[i])) << std::endl;
//       std::cout << a->has(atoi(av[i])) << std::endl;
//       std::cout << t->has(atoi(av[i]) - 1) << std::endl;
//       std::cout << a->has(atoi(av[i]) - 1) << std::endl;
//     }
//     t->clear();
//     a->clear();
//     const searchable_array_bag tmp(static_cast<searchable_array_bag &>(*a));
//     tmp.print();
//     tmp.has(1);
//     set sa(*a);
//     set st(*a);
//     for (int i = 1; i < ac; i++)
//     {
//       st.insert(atoi(av[i]));
//       sa.insert(atoi(av[i]));
//     }
//     sa.has(atoi(av[1]));
//     sa.print();
//     sa.get_bag().print();
//     st.print();
//     sa.clear();
//     int arr[] = {1, 2, 3, 4,};
//     sa.insert(arr, 4);
// }


int main()
{
    searchable_bag *a = new searchable_array_bag;
    searchable_bag *t = new searchable_tree_bag;

    // Test bag — accepte les doublons
    a->insert(3); a->insert(1); a->insert(3);
    t->insert(3); t->insert(1); t->insert(3);
    a->print();   // {3, 1, 3}
    t->print();   // {3, 1, 3}

    // Test has()
    std::cout << a->has(3) << std::endl;  // 1
    std::cout << a->has(9) << std::endl;  // 0

    // Vider
    a->clear();
    t->clear();

    // Test set — refuse les doublons
    set sa(*a);
    set st(*t);

    sa.insert(3); sa.insert(1); sa.insert(3);  // 3 ignoré
    st.insert(3); st.insert(1); st.insert(3);  // 3 ignoré

    sa.print();            // {3, 1}
    sa.get_bag().print();  // {3, 1}
    std::cout << sa.has(3) << std::endl;  // 1

    sa.clear();
    int arr[] = {1, 2, 3, 4};
    sa.insert(arr, 4);
    sa.print();  // {1, 2, 3, 4}

    return 0;
}