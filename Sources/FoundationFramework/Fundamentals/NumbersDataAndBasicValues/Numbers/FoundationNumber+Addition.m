/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  FoundationNumber+Addition.m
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

#import "FoundationFramework/Fundamentals/NumbersDataAndBasicValues/Numbers/FoundationNumber+Addition.h"

C_ASSUME_NONNULL_BEGIN

@implementation FoundationNumber (Addition)

- (CFloatingPoint64)floatingPoint64Value {
  return self.doubleValue;
}

@end

C_ASSUME_NONNULL_END
