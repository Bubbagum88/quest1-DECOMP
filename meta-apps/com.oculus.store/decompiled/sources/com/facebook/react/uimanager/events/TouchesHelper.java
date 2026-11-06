package com.facebook.react.uimanager.events;

import X.C38911sY;
import com.facebook.react.bridge.WritableNativeMap;

/* loaded from: classes.dex */
public final class TouchesHelper {
    public static final TouchesHelper INSTANCE = new TouchesHelper();

    static {
        C38911sY.A00();
    }

    public static final native WritableNativeMap nativeCreateTouchPayload(double[] dArr, int i, int i2, int i3);
}
