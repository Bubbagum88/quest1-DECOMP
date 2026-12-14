package com.facebook.jni;

import com.facebook.jni.annotations.DoNotStrip;
import kotlin.AbstractC0118Pf;
import kotlin.Ag;

@DoNotStrip
/* loaded from: classes.dex */
public class HybridData {

    @DoNotStrip
    public Destructor mDestructor = new Destructor(this);

    @DoNotStrip
    public static class Destructor extends AbstractC0118Pf {

        @DoNotStrip
        public volatile long mNativePointer;

        public static native void deleteNative(long j);

        @Override // kotlin.AbstractC0118Pf
        public final void destruct() {
            deleteNative(this.mNativePointer);
            this.mNativePointer = 0L;
        }

        public Destructor(Object obj) {
            super(obj);
        }
    }

    static {
        Ag.A00();
        throw null;
    }
}
