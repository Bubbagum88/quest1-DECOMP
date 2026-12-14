package com.facebook.jni;

import X.AbstractC01940Is;
import X.AnonymousClass000;
import X.C05510dD;

/* loaded from: classes.dex */
public class HybridData {
    public Destructor mDestructor = new Destructor(this);

    public class Destructor extends AbstractC01940Is {
        public volatile long mNativePointer;

        public static native void deleteNative(long j);

        @Override // X.AbstractC01940Is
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
        C05510dD.A02("fbjni");
    }

    public boolean isValid() {
        return AnonymousClass000.A1P((this.mDestructor.mNativePointer > 0L ? 1 : (this.mDestructor.mNativePointer == 0L ? 0 : -1)));
    }
}
