package com.oculus.os;

import android.view.WindowManagerGlobal;

/* loaded from: classes.dex */
public class MemoryUtils {

    public enum HwuiTrimMode {
        UI_HIDDEN,
        COMPLETE
    }

    /* renamed from: com.oculus.os.MemoryUtils$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$os$MemoryUtils$HwuiTrimMode = new int[HwuiTrimMode.values().length];

        static {
            try {
                $SwitchMap$com$oculus$os$MemoryUtils$HwuiTrimMode[HwuiTrimMode.UI_HIDDEN.ordinal()] = 1;
            } catch (NoSuchFieldError e) {
            }
            try {
                $SwitchMap$com$oculus$os$MemoryUtils$HwuiTrimMode[HwuiTrimMode.COMPLETE.ordinal()] = 2;
            } catch (NoSuchFieldError e2) {
            }
        }
    }

    public static void trimHwuiCaches(HwuiTrimMode hwuiTrimMode) {
        int i;
        int i2 = AnonymousClass1.$SwitchMap$com$oculus$os$MemoryUtils$HwuiTrimMode[hwuiTrimMode.ordinal()];
        if (i2 == 1) {
            i = 20;
        } else {
            i = i2 != 2 ? 0 : 80;
        }
        WindowManagerGlobal.getInstance().trimMemory(i);
    }
}
