package com.facebook.acra.anr.sigquit;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SigquitDetectorAcra implements a {
    private static final String a = "SigquitDetectorAcra";
    private static boolean b;
    private static a c;
    private b d;

    static {
        String property = System.getProperty("java.vm.version");
        b = (property == null || property.startsWith("1.") || property.startsWith("0.")) ? false : true;
    }

    private SigquitDetectorAcra(b bVar) {
        this.d = bVar;
    }

    public static a a(b bVar) {
        if (c == null) {
            c = new SigquitDetectorAcra(bVar);
        }
        return c;
    }

    @com.facebook.common.e.a
    private static native void nativeWaitForSignal();

    @com.facebook.common.e.a
    private void onSigquit() {
    }

    @com.facebook.common.e.a
    private void onSigquitTracesAvailable(String str, String str2, boolean z, boolean z2) {
        com.facebook.c.a.b.a(a, "sigquitDetected inFgV1: %b inFgV2: %b", Boolean.valueOf(z), Boolean.valueOf(z2));
        this.d.a(str, str2, z, z2);
    }
}
