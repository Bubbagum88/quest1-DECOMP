package com.facebook.advancedcryptotransport;

import com.facebook.infer.annotation.Nullsafe;
import kotlin.C070316u;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AdvancedCryptoTransportPrerequisites {
    public static boolean sInitialized;

    public static synchronized void ensure() {
        synchronized (AdvancedCryptoTransportPrerequisites.class) {
            if (!sInitialized) {
                C070316u.A08("advancedcryptotransport_jni");
                sInitialized = true;
            }
        }
    }
}
