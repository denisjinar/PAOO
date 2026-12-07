add_executable(MiniShop
    main.cpp
    Produs.cpp
    Electronice.cpp
    Aliment.cpp
    Notificare.cpp
)

target_include_directories(MiniShop PRIVATE
    ${PROJECT_SOURCE_DIR}/include
)