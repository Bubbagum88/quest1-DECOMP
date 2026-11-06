package com.facebook.react.devsupport;

import X.C38801sK;

/* loaded from: classes.dex */
public final class InspectorFlags {
    public static final InspectorFlags INSTANCE = new InspectorFlags();

    static {
        C38801sK.loadLibrary("react_devsupportjni");
    }

    public static final native boolean getFrameRecordingEnabled();

    public static final native boolean getFuseboxEnabled();

    public static final native boolean getIsProfilingBuild();

    public static final native boolean getScreenshotCaptureEnabled();
}
