/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  FoundationDictionary+Addition.m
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

#import "FoundationFramework/Fundamentals/Collections/BasicCollections/FoundationDictionary+Addition.h"

#import <ObjectiveCFramework/ObjectiveCFramework.h>

C_ASSUME_NONNULL_BEGIN

C_IGNORE_DIAGNOSTIC_BEGIN
C_IGNORE_DIAGNOSTIC("-Wauto-var-id")

@implementation FoundationDictionary (Addition)

- (nullable ObjectiveCAnyObject)objectOfClass:(Class)class forKey:(ObjectiveCAnyObject)key {
  let value = self[key];
  if (![value isKindOfClass:class]) {
    return naught;
  }

  return value;
}

@end

C_IGNORE_DIAGNOSTIC_END

C_ASSUME_NONNULL_END
