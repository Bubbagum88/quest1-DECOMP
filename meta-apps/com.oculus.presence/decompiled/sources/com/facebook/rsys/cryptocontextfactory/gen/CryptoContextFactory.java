package com.facebook.rsys.cryptocontextfactory.gen;

import X.C0L0;
import com.facebook.djinni.msys.infra.McfReference;
import com.facebook.msys.mca.Mailbox;
import com.facebook.rsys.crypto.gen.CryptoContextHolder;

/* loaded from: classes.dex */
public abstract class CryptoContextFactory {
    public static C0L0 CONVERTER = new C0L0() { // from class: X.0fJ
    };

    public final class CProxy extends CryptoContextFactory {
        public static long sMcfTypeId;

        public static native CryptoContextHolder createContextHolder(long j, Mailbox mailbox);

        public static native CryptoContextFactory createFromMcfType(McfReference mcfReference);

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

    public static CryptoContextHolder createContextHolder(long j, Mailbox mailbox) {
        return CProxy.createContextHolder(j, mailbox);
    }
}
