package com.facebook.msys.mca;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.C1QT;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class Vault {
    @DoNotStrip
    public static native void setupVault();

    @DoNotStrip
    public static boolean isMCPEnabledForVault() {
        return false;
    }

    static {
        C1QT.A00();
    }
}
