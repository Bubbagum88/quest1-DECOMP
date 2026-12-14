package com.facebook.rsys.localstorecryptocontextfactory.gen;

import X.C0L0;
import com.facebook.djinni.msys.infra.McfReference;
import com.facebook.rsys.crypto.gen.CryptoContextHolder;

/* loaded from: classes.dex */
public abstract class LocalStoreCryptoContextFactory {
    public static C0L0 CONVERTER = new C0L0() { // from class: X.0fH
    };

    public final class CProxy extends LocalStoreCryptoContextFactory {
        public static long sMcfTypeId;

        public static native CryptoContextHolder createContextHolder(String str, String str2, long j, String str3);

        public static native LocalStoreCryptoContextFactory createFromMcfType(McfReference mcfReference);

        public static native long nativeGetMcfTypeId();

        public static long getMcfTypeId() {
            long j = sMcfTypeId;
            if (j != 0) {
                return j;
            }
            long nativeGetMcfTypeId = nativeGetMcfTypeId();
            sMcfTypeId = nativeGetMcfTypeId;
            return nativeGetMcfTypeId;
        }
    }

    public static CryptoContextHolder createContextHolder(String str, String str2, long j, String str3) {
        return CProxy.createContextHolder(str, str2, j, str3);
    }
}
