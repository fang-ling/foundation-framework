/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  FoundationDictionary+AdditionTests.m
 *  foundation-framework
 *
 *  Created by Fang Ling on 2026/12/19.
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

@interface FoundationDictionaryAdditionTests: TestingTestCase

@end

@implementation FoundationDictionaryAdditionTests

- (void)testTypedValueGetter {
  let dictionary = @{
    @"name": @"Diana",
    @"age": @16,
    @"address": [FoundationNull null]
  };

  TestingAssertEqualObjects([dictionary objectOfClass:[FoundationString class] forKey:@"name"], @"Diana");
  TestingAssertNaught([dictionary objectOfClass:[FoundationString class] forKey:@"age"]);
  TestingAssertNaught([dictionary objectOfClass:[FoundationNull class] forKey:@"name"]);
  TestingAssertNaught([dictionary objectOfClass:[FoundationNull class] forKey:@"email"]);
}

@end

C_ASSUME_NONNULL_END
