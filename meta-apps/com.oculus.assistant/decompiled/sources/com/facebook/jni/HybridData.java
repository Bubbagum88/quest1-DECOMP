package com.facebook.jni;

import X.AbstractC02340Nf;
import X.AnonymousClass000;
import X.C0Q5;

/* loaded from: classes.dex */
public class HybridData {
    public Destructor mDestructor = new Destructor(this);

    public class Destructor extends AbstractC02340Nf {
        public volatile long mNativePointer;

        public static native void deleteNative(long j);

        @Override // X.AbstractC02340Nf
        public final void destruct() {
            deleteNative(this.mNativePointer);
            this.mNativePointer = 0L;
        }

        public Destructor(Object obj) {
            super(obj);
        }
    }

    public synchronized void resetNative() {
        this.mDestructor.destruct();
    }

    static {
        C0Q5.A02("fbjni");
    }

    public boolean isValid() {
        return AnonymousClass000.A0g((this.mDestructor.mNativePointer > 0L ? 1 : (this.mDestructor.mNativePointer == 0L ? 0 : -1)));
    }
}
