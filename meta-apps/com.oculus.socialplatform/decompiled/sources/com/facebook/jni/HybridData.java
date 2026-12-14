package com.facebook.jni;

import com.facebook.jni.annotations.DoNotStrip;
import kotlin.AnonymousClass178;
import kotlin.C5EE;

@DoNotStrip
/* loaded from: classes2.dex */
public class HybridData {

    @DoNotStrip
    public Destructor mDestructor = new Destructor(this);

    @DoNotStrip
    public static class Destructor extends C5EE {

        @DoNotStrip
        public volatile long mNativePointer;

        public static native void deleteNative(long j);

        @Override // kotlin.C5EE
        public final void destruct() {
            deleteNative(this.mNativePointer);
            this.mNativePointer = 0L;
        }

        public Destructor(Object obj) {
            super(obj);
        }
    }

    static {
        AnonymousClass178.A02("fbjni");
    }
}
