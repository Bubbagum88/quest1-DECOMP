package com.facebook.jni;

import com.facebook.jni.a;

@com.facebook.jni.a.a
/* loaded from: classes.dex */
public class HybridData {

    @com.facebook.jni.a.a
    private Destructor mDestructor = new Destructor(this);

    public static class Destructor extends a.AbstractC0011a {

        @com.facebook.jni.a.a
        private volatile long mNativePointer;

        Destructor(Object obj) {
            super(obj);
        }

        static native void deleteNative(long j);

        @Override // com.facebook.jni.a.AbstractC0011a
        protected final void a() {
            deleteNative(this.mNativePointer);
            this.mNativePointer = 0L;
        }
    }

    static {
        com.facebook.soloader.a.a.a("fbjni");
    }
}
