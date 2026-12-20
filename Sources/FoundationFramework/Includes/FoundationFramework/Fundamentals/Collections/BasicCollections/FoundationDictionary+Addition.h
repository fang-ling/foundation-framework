/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  FoundationDictionary+Addition.h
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

#ifndef FOUNDATION_DICTIONARY_ADDITION_H
#define FOUNDATION_DICTIONARY_ADDITION_H

#import <FoundationFramework/Fundamentals/Collections/BasicCollections/FoundationDictionary.h>

#import <CFramework/CFramework.h>

C_ASSUME_NONNULL_BEGIN

@interface FoundationDictionary<KeyType, ObjectType> (Addition)

/**
 * Returns the value associated with a given key if it is an instance of the specified class.
 *
 * - Parameters:
 *   - class: A class object representing the Objective-C class to be tested.
 *   - key: The key for which to return the corresponding value.
 *
 * - Returns: The value associated with `key` if it is an instance of `class`, or ``ObjectiveCFramework/naught-macro`` otherwise.
 */
- (nullable ObjectType)objectOfClass:(Class)class forKey:(KeyType)key;

@end

C_ASSUME_NONNULL_END

#endif /* Header_h */
