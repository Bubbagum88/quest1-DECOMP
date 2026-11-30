package com.oculus.vrshell.config;

/* loaded from: classes.dex */
public class PanelAppConfiguration {
    private final boolean allowImeComposition;
    private final boolean allowMultiInstance;
    public final int componentType;
    private final int[] freeResizeLimits;
    private final int icon;
    private final String initialCooperativeState;
    public final boolean isWellKnownPanelType;
    public final long lastUpdateTime;
    private final int[] layerOptions;
    private final int loadingStateHeight;
    private final int loadingStateWidth;
    public final boolean needsActivityToken;
    public final String packageName;
    public final int packageUid;
    public final boolean reprojectedActivity;
    private final String serviceName;
    private final boolean supportsDropTargetMoveEvent;
    private final boolean supportsFreeResizing;
    private final boolean supportsLayers;
    private final boolean supportsLoadingState;
    private final boolean supportsMultiCursor;
    private final String[] surfaceNames;
    public final boolean validService;
    private final boolean verifiedUid;
    public final String versionCode;
    private final String versionName;

    /* synthetic */ PanelAppConfiguration(Builder builder, byte b) {
        this(builder);
    }

    private PanelAppConfiguration(Builder builder) {
        this.packageName = builder.nestedPackageName;
        this.packageUid = builder.nestedPackageUid;
        this.serviceName = builder.nestedServiceName;
        this.versionName = builder.nestedVersionName;
        this.versionCode = builder.nestedVersionCode;
        this.icon = builder.nestedIcon;
        this.initialCooperativeState = builder.nestedInitialCooperativeState;
        this.surfaceNames = builder.nestedSurfaceNames;
        this.layerOptions = builder.nestedLayerOptions;
        this.allowMultiInstance = builder.nestedAllowMultiInstance;
        this.allowImeComposition = builder.nestedAllowImeComposition;
        this.supportsLayers = builder.nestedSupportsLayers;
        this.validService = builder.nestedValidService;
        this.verifiedUid = builder.nestedVerifiedUid;
        this.isWellKnownPanelType = builder.nestedIsWellKnownPanelType;
        this.needsActivityToken = builder.nestedNeedsActivityToken;
        this.lastUpdateTime = builder.nestedLastUpdateTime;
        this.supportsFreeResizing = builder.nestedSupportsFreeResizing;
        this.freeResizeLimits = builder.nestedFreeResizeLimits;
        this.supportsLoadingState = builder.nestedSupportsLoadingState;
        this.loadingStateWidth = builder.nestedLoadingStateWidth;
        this.loadingStateHeight = builder.nestedLoadingStateHeight;
        this.supportsDropTargetMoveEvent = builder.nestedSupportsDropTargetMoveEvent;
        this.supportsMultiCursor = builder.nestedSupportsMultiCursor;
        this.componentType = builder.nestedComponentType;
        this.reprojectedActivity = builder.nestedReprojectedActivity;
    }

    public static class Builder {
        public boolean nestedAllowImeComposition;
        public boolean nestedAllowMultiInstance;
        public int[] nestedFreeResizeLimits;
        public int nestedIcon;
        public String nestedInitialCooperativeState;
        public boolean nestedIsWellKnownPanelType;
        public long nestedLastUpdateTime;
        public int[] nestedLayerOptions;
        public boolean nestedNeedsActivityToken;
        public String nestedPackageName;
        public int nestedPackageUid;
        public boolean nestedReprojectedActivity;
        public String nestedServiceName;
        public boolean nestedSupportsDropTargetMoveEvent;
        public boolean nestedSupportsFreeResizing;
        public boolean nestedSupportsLayers;
        public boolean nestedSupportsLoadingState;
        public boolean nestedSupportsMultiCursor;
        public String[] nestedSurfaceNames;
        public boolean nestedValidService;
        boolean nestedVerifiedUid;
        public String nestedVersionCode;
        public String nestedVersionName;
        public int nestedLoadingStateWidth = 0;
        public int nestedLoadingStateHeight = 0;
        public int nestedComponentType = 0;

        public final PanelAppConfiguration build() {
            return new PanelAppConfiguration(this, (byte) 0);
        }
    }
}
