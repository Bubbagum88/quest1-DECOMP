package com.facebook.jni;

import X.C0Ph;
import com.facebook.soloader.nativeloader.NativeLoader;

/* loaded from: classes.dex */
public class HybridData {
    public Destructor mDestructor = new Destructor(this);

    public class Destructor extends C0Ph {
        public volatile long mNativePointer;

        public static native void deleteNative(long j);

        @Override // X.C0Ph
        public final void destruct() {
            deleteNative(this.mNativePointer);
            this.mNativePointer = 0L;
        }

        public Destructor(Object obj) {
            super(obj);
        }
    }

    static {
        NativeLoader.loadLibrary("fbjni", 0);
    }
}
