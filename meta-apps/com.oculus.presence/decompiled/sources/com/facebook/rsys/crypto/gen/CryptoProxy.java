package com.facebook.rsys.crypto.gen;

import X.C0L0;
import com.facebook.djinni.msys.infra.McfReference;
import com.facebook.simplejni.NativeHolder;

/* loaded from: classes.dex */
public abstract class CryptoProxy {
    public static C0L0 CONVERTER = new C0L0() { // from class: X.0fM
    };

    public final class CProxy extends CryptoProxy {
        public static long sMcfTypeId;
        public final NativeHolder mNativeHolder;

        public static native CryptoProxy createFromMcfType(McfReference mcfReference);

        private native boolean nativeEquals(Object obj);

        public static native long nativeGetMcfTypeId();

        public native int hashCode();

        @Override // com.facebook.rsys.crypto.gen.CryptoProxy
        public native void setApi(CryptoApi cryptoApi);

        public static long getMcfTypeId() {
            long j = sMcfTypeId;
            if (j != 0) {
                return j;
            }
            long nativeGetMcfTypeId = nativeGetMcfTypeId();
            sMcfTypeId = nativeGetMcfTypeId;
            return nativeGetMcfTypeId;
        }

        public boolean equals(Object obj) {
            if (this == obj) {
                return true;
            }
            if (obj == null || !(obj instanceof CryptoProxy)) {
                return false;
            }
            return nativeEquals(obj);
        }

        public CProxy(NativeHolder nativeHolder) {
            this.mNativeHolder = nativeHolder;
        }
    }

    public abstract void setApi(CryptoApi cryptoApi);
}
