package com.oculus.assistant.guardianutil;

import X.C0Hx;
import X.C0R7;
import android.content.Context;

/* loaded from: classes2.dex */
public class GuardianUtil {
    public static native boolean activatePassthrough();

    public static native boolean closePassthrough();

    public static native float getGuardianDistance();

    public static native void init(Context context);

    public static native boolean isPassThroughOnDemandActive();

    public static native boolean isUserOutsideBoundaries();

    static {
        C0R7.A05("guardianutil_jni");
        init(C0Hx.A00());
    }
}
