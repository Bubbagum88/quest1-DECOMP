package com.facebook.advancedcryptotransport;

import com.facebook.soloader.SoLoader;

/* loaded from: classes2.dex */
public class AdvancedCryptoTransportPrerequisites {
    public static boolean sInitialized;

    public static synchronized void ensure() {
        synchronized (AdvancedCryptoTransportPrerequisites.class) {
            if (!sInitialized) {
                SoLoader.loadLibrary("advancedcryptotransport_jni");
                sInitialized = true;
            }
        }
    }
}
