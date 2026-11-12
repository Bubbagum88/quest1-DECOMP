package com.facebook.react.internal.featureflags;

/* loaded from: classes.dex */
public interface ReactNativeFeatureFlagsProvider {
    boolean cdpInteractionMetricsEnabled();

    boolean commonTestFlag();

    boolean cxxNativeAnimatedEnabled();

    boolean defaultTextToOverflowHidden();

    boolean deferTextInputTruncationIOS();

    boolean disableEarlyViewCommandExecution();

    boolean disableIdleEventDispatchFrameCallbackRearmAndroid();

    boolean disableIdleMountItemFrameCallbackRearmAndroid();

    boolean disableImageViewPreallocationAndroid();

    boolean disableMountItemReorderingAndroid();

    boolean disableSubviewClippingAndroid();

    boolean disableTextLayoutManagerCacheAndroid();

    boolean disableViewPreallocationAndroid();

    boolean enableAccessibilityOrder();

    boolean enableAccumulatedUpdatesInRawPropsAndroid();

    boolean enableAndroidAutoOffscreenCompositingForElevation();

    boolean enableAndroidTextMeasurementOptimizations();

    boolean enableAsyncDiskCacheCheckInMultiSourceImageAndroid();

    boolean enableBridgelessArchitecture();

    boolean enableCppPropsIteratorSetter();

    boolean enableCustomFocusSearchOnClippedElementsAndroid();

    boolean enableDestroyShadowTreeRevisionAsync();

    boolean enableDoubleMeasurementFixAndroid();

    boolean enableEagerRootViewAttachment();

    boolean enableExclusivePropsUpdateAndroid();

    boolean enableFabricCommitBranching();

    boolean enableFabricCommitBranchingMergeOnMainThread();

    boolean enableFabricLogs();

    boolean enableFlexboxAutoMinSizeInStrictMode();

    boolean enableFollowUpMountItemDispatchAndroid();

    boolean enableIOSCompressedTextFrameAdjustment();

    boolean enableIOSTextBaselineOffsetPerLine();

    boolean enableIOSViewClipToPaddingBox();

    boolean enableImagePrefetchingAndroid();

    boolean enableImageTransparentTintColor();

    boolean enableImmediateUpdateModeForContentOffsetChanges();

    boolean enableImperativeEvents();

    boolean enableImperativeFocus();

    boolean enableInteropViewManagerClassLookUpOptimizationIOS();

    boolean enableIntersectionObserverByDefault();

    boolean enableKeyEvents();

    boolean enableLayoutAnimationsOnAndroid();

    boolean enableLayoutAnimationsOnIOS();

    boolean enableModuleArgumentNSNullConversionIOS();

    boolean enableMountingCoordinatorPullModelAndroid();

    boolean enableMutationObserverByDefault();

    boolean enableNativeCSSParsing();

    boolean enablePreallocatedPropsDiffOnInsertAndroid();

    boolean enablePreparedTextLayout();

    boolean enablePropsUpdateReconciliationAndroid();

    boolean enableResizeObserverByDefault();

    boolean enableSwiftUIBasedFilters();

    boolean enableViewCulling();

    boolean enableViewRecycling();

    boolean enableViewRecyclingForImage();

    boolean enableViewRecyclingForScrollView();

    boolean enableViewRecyclingForText();

    boolean enableViewRecyclingForView();

    boolean enableVirtualViewContainerStateExperimental();

    boolean fixBorderlessRippleAndroid();

    boolean fixMappingOfEventPrioritiesBetweenFabricAndReact();

    boolean fixTextLayoutOnPixelDensityChange();

    boolean fixYogaFlexBasisFitContentInMainAxis();

    boolean fuseboxAssertSingleHostState();

    boolean fuseboxEnabledRelease();

    boolean fuseboxFrameRecordingEnabled();

    boolean fuseboxScreenshotCaptureEnabled();

    boolean fuseboxWebSocketEventsEnabled();

    boolean keepTimersRunningWhileHostPausedAndroid();

    boolean optimizedAnimatedPropUpdates();

    boolean overrideBySynchronousMountPropsAtMountingAndroid();

    boolean perfIssuesEnabled();

    boolean perfMonitorV2Enabled();

    double preparedTextCacheSize();

    boolean preventShadowTreeCommitExhaustion();

    boolean redBoxV2Android();

    boolean redBoxV2IOS();

    boolean shouldPressibilityUseW3CPointerEventsForHover();

    boolean shouldTriggerResponderTransferOnScrollAndroid();

    boolean skipActivityIdentityAssertionOnHostPause();

    boolean skipUnchangedChildrenInDifferentiator();

    boolean syncAndroidClipBoundsWithOverflow();

    boolean traceTurboModulePromiseRejectionsOnAndroid();

    boolean updateRuntimeShadowNodeReferencesOnCommit();

    boolean updateRuntimeShadowNodeReferencesOnCommitThread();

    boolean useAlwaysAvailableJSErrorHandling();

    boolean useFabricInterop();

    boolean useNativeViewConfigsInBridgelessMode();

    boolean useNestedScrollViewAndroid();

    boolean useSharedAnimatedBackend();

    boolean useTraitHiddenOnAndroid();

    boolean useTurboModuleInterop();

    boolean useWindowDensityForDisplayMetricsAndroid();

    double viewCullingOutsetRatio();

    boolean viewTransitionEnabled();

    boolean viewTransitionUseHardwareBitmapAndroid();

    double virtualViewPrerenderRatio();
}
