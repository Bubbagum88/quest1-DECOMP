package com.facebook.jni;

import com.facebook.jni.annotations.DoNotStrip;
import kotlin.C6j;
import kotlin.MB;

@DoNotStrip
/* loaded from: classes.dex */
public class HybridData {

    @DoNotStrip
    public Destructor mDestructor = new Destructor(this);

    @DoNotStrip
    public static class Destructor extends MB {

        @DoNotStrip
        public volatile long mNativePointer;

        public static native void deleteNative(long j);

        @Override // kotlin.MB
        public final void destruct() {
            deleteNative(this.mNativePointer);
            this.mNativePointer = 0L;
        }

        public Destructor(Object obj) {
            super(obj);
        }
    }

    static {
        C6j.A01("fbjni");
    }
}
