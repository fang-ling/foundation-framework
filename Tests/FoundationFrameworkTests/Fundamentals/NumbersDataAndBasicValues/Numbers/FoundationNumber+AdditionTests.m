/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  FoundationNumber+AdditionTests.m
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

#import "FoundationFramework/FoundationFramework.h"

#import <CFramework/CFramework.h>
#import <TestingFramework/TestingFramework.h>

C_ASSUME_NONNULL_BEGIN

@interface FoundationNumberAdditionTests: TestingTestCase

@end

@implementation FoundationNumberAdditionTests

- (void)testGettingFloatingPoint64Value {
  TestingAssertEqual(@(0).floatingPoint64Value, 0);
  TestingAssertEqual(@(3.14).floatingPoint64Value, 3.14);
  TestingAssertEqual(@(-19358).floatingPoint64Value, -19358);
  TestingAssertEqual(@(19342.58).floatingPoint64Value, 19342.58);
}

@end

C_ASSUME_NONNULL_END
