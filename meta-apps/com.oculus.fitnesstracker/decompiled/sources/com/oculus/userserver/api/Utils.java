package com.oculus.userserver.api;

import X.AnonymousClass000;
import android.os.Looper;

/* loaded from: classes2.dex */
public class Utils {
    public static void assertState(boolean z, String str) {
        if (!z) {
            throw AnonymousClass000.A0G(str);
        }
    }

    public static void assertNonUiThread() {
        assertState(!Looper.getMainLooper().isCurrentThread(), "Must be on non ui thread!");
    }
}
