package com.facebook.jni;

import X.AbstractC42071zy;
import X.C1YQ;

/* loaded from: classes.dex */
public class HybridData {
    public final Destructor mDestructor;

    public class Destructor extends AbstractC42071zy {
        public volatile long mNativePointer;

        public Destructor(Object obj) {
            super(obj);
        }

        public static native void deleteNative(long j);

        @Override // X.AbstractC42071zy
        public final void destruct() {
            deleteNative(this.mNativePointer);
            this.mNativePointer = 0L;
        }
    }

    static {
        C1YQ.loadLibrary("fbjni");
    }

    public HybridData(long j) {
        Destructor destructor = new Destructor(this);
        this.mDestructor = destructor;
        destructor.mNativePointer = j;
    }

    public boolean isValid() {
        return this.mDestructor.mNativePointer != 0;
    }

    public synchronized void resetNative() {
        this.mDestructor.destruct();
    }

    public HybridData() {
        this.mDestructor = new Destructor(this);
    }
}
