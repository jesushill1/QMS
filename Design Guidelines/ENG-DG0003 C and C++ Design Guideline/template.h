///////////////////////////////////////////////////////////////////////////////
//
//  Title:
//      Template of header file
//
//  Description:
//      A template of header file.
//
//  Copyright (c) 2018 LEADRIVE TECH. All rights reserved.
//
//  Documentation:
//      aaa.docx, aaa.vsdx
//
///////////////////////////////////////////////////////////////////////////////
#ifndef TEMPLATE_H
#define TEMPLATE_H

// Include Files
//--------------
// System libraries
#include <cmath>
// Third-party libraries
#include "third_party/xxxx.h"
// Local headers
#include "xxxx.h"

// Externals
//----------

// Constants and Defines
//----------------------
#define XXXX

// Namespace
//----------
#if defined(TEMPLATE_ENABLE_NAMESPACE) && TEMPLATE_ENABLE_NAMESPACE
namespace Reflection::Leye
{
#endif

// Types and Classes
//------------------
struct Test
{
    int A;  // First value.
    int B;  // Second value.
};

class ExampleClass
{
public:
    static constexpr int DefaultState = 0;  // Default state.

    /**
     * @brief Creates an example class.
     */
    ExampleClass();

    int StateValue;  // Current public state value.

    /**
     * @brief Runs the example operation.
     *
     * @param input Pointer to input data.
     */
    void Run(const int *input);

private:
    int State;  // Current state.

    /**
     * @brief Resets the current state.
     */
    void Reset();
};

// Public Variables
//-----------------
extern float Ia;  // Phase A current in Apeak.

// Function Prototypes
//--------------------
/**
 * @brief Runs the example function.
 *
 * @param input Pointer to input data.
 */
void ExampleFunction(const int *input);

#if defined(TEMPLATE_ENABLE_NAMESPACE) && TEMPLATE_ENABLE_NAMESPACE
}  // namespace Reflection::Leye
#endif

#endif  // TEMPLATE_H
