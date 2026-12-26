// swift-tools-version: 6.2

//===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===//
//
//  Package.swift
//  foundation-framework
//
//  Created by Fang Ling on 2025/12/7.
//
//  This source file is part of the FoundationFramework open source project
//
//  Copyright (c) 2025-2026 Fang Ling <fangling@fangl.ing>
//  Licensed under Apache License v2.0
//
//  See LICENSE for license information
//
//  SPDX-License-Identifier: Apache-2.0
//
//===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===//

import PackageDescription

let package = Package(
  name: "foundation-framework",
  products: [
    .library(name: "FoundationFramework", targets: ["FoundationFramework"])
  ],
  dependencies: [
    .package(url: "https://github.com/fang-ling/c-framework.git", from: "0.0.0-snapshot.0"),
    .package(url: "https://git.fangling.dev/fangling/objective-c-framework.git", from: "0.0.0-snapshot.0"),
    .package(url: "https://github.com/fang-ling/testing-framework.git", from: "0.0.0-snapshot.0")
  ],
  targets: [
    .target(
      name: "FoundationFramework",
      dependencies: [
        .product(name: "CFramework", package: "c-framework"),
        .product(name: "ObjectiveCFramework", package: "objective-c-framework")
      ],
      publicHeadersPath: "Includes"
    ),
    .testTarget(
      name: "FoundationFrameworkTests",
      dependencies: [
        "FoundationFramework",
        .product(name: "TestingFramework", package: "testing-framework")
      ]
    )
  ]
)
