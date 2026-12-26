/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  FoundationNumber+Addition.h
 *  foundation-framework
 *
 *  Created by Fang Ling on 2026/12/26.
 *
 *  This source file is part of the FoundationFramework open source project
 *
 *  Copyright (c) 2025-2026 Fang Ling <fangling@fangl.ing>
 *  Licensed under Apache License v2.0
 *
 *  See LICENSE for license information
 *
 *  SPDX-License-Identifier: Apache-2.0
 *
 *===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*/

#ifndef FOUNDATION_NUMBER_ADDITION_H
#define FOUNDATION_NUMBER_ADDITION_H

#import <FoundationFramework/Fundamentals/NumbersDataAndBasicValues/Numbers/FoundationNumber.h>

#import <CFramework/CFramework.h>

C_ASSUME_NONNULL_BEGIN

@interface FoundationNumber (Addition)

/**
 * The number object's value expressed as a ``CFramework/CFloatingPoint64``, converted as necessary.
 */
@property (nonatomic, assign, readonly) CFloatingPoint64 floatingPoint64Value;

@end

C_ASSUME_NONNULL_END

#endif
