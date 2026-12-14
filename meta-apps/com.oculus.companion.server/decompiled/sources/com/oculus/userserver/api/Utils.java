package com.oculus.userserver.api;

import android.annotation.TargetApi;
import android.os.Looper;
import com.oculus.companion.server.Protocol;

/* loaded from: classes.dex */
public class Utils {
    public static void assertState(boolean z, String str) {
        if (!z) {
            throw new IllegalStateException(str);
        }
    }

    @TargetApi(Protocol.HmdStatusResponse.CONTROLLER_SECONDARY_CONFIGURED_FIELD_NUMBER)
    public static void assertNonUiThread() {
        assertState(!Looper.getMainLooper().isCurrentThread(), "Must be on non ui thread!");
    }
}
