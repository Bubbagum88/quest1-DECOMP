package com.facebook.jni;

import com.facebook.jni.annotations.DoNotStrip;
import kotlin.C05650kE;
import kotlin.C0Uu;

@DoNotStrip
/* loaded from: classes.dex */
public class HybridData {

    @DoNotStrip
    public Destructor mDestructor = new Destructor(this);

    @DoNotStrip
    public static class Destructor extends C0Uu {

        @DoNotStrip
        public volatile long mNativePointer;

        public static native void deleteNative(long j);

        @Override // kotlin.C0Uu
        public final void destruct() {
            deleteNative(this.mNativePointer);
            this.mNativePointer = 0L;
        }

        public Destructor(Object obj) {
            super(obj);
        }
    }

    static {
        C05650kE.A02("fbjni");
    }
}
