package X;

import horizonos.os.Build;
import vros.os.VrosBuild;

/* renamed from: X.0tf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC18720tf {
    public static boolean A00(int i) {
        try {
        } catch (NoClassDefFoundError unused) {
            if (i < 71) {
                try {
                    return VrosBuild.getSdkVersion() >= i;
                } catch (NoClassDefFoundError unused2) {
                    if (i < 61) {
                        throw new UnsupportedOperationException("SDK version not available on this OS version");
                    }
                }
            }
        }
        return Build.HorizonOsSdk.getVersion() >= i;
    }
}
