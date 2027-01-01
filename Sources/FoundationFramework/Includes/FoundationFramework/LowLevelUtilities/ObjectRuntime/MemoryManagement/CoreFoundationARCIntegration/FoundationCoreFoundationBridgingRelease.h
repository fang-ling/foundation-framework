/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  FoundationCoreFoundationBridgingRelease.h
 *  foundation-framework
 *
 *  Created by Fang Ling on 2027/1/1.
 *
 *  This source file is part of the FoundationFramework open source project
 *
 *  Copyright (c) 2025-2027 Fang Ling <fangling@fangl.ing>
 *  Licensed under Apache License v2.0
 *
 *  See LICENSE for license information
 *
 *  SPDX-License-Identifier: Apache-2.0
 *
 *===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*/

#ifndef FOUNDATION_CORE_FOUNDATION_BRIDGING_RELEASE_H
#define FOUNDATION_CORE_FOUNDATION_BRIDGING_RELEASE_H

#import <CFramework/CFramework.h>
#import <ObjectiveCFramework/ObjectiveCFramework.h>

#if C_TARGET_OS_APPLE

#import <FoundationFramework/FoundationFramework.h>

#endif

C_ASSUME_NONNULL_BEGIN

#if C_TARGET_OS_APPLE

C_INLINE ObjectiveCAnyObject FoundationCoreFoundationBridgingRelease(void* object) {
  return CFBridgingRelease(object);
}

#endif

C_ASSUME_NONNULL_END

#endif
