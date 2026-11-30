package com.oculus.deviceconfigclient;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DeviceConfigCallback {
    protected void onFailure(String str) {
    }

    protected void onSuccess() {
    }

    /* JADX WARN: $VALUES field not found */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    public static final class ParamChangedResult {
        public static final int UpdateNow$4778ad50 = 1;
        public static final int UpdateAtNextStart$4778ad50 = 2;
        private static final /* synthetic */ int[] $VALUES$67f9076b = {UpdateNow$4778ad50, UpdateAtNextStart$4778ad50};

        private ParamChangedResult(String str, int i) {
        }

        public static int[] values$656a1b6a() {
            return (int[]) $VALUES$67f9076b.clone();
        }
    }
}
