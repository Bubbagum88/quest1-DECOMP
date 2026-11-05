package com.facebook.simplejni;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.simplejni.DestructorThread;
import com.facebook.soloader.SoLoader;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class NativeHolder {

    @DoNotStrip
    private final Destructor mDestructor;

    @DoNotStrip
    private final long mNativePointer;

    static {
        SoLoader.loadLibrary("simplejni");
    }

    @DoNotStrip
    private NativeHolder(long j, long j2) {
        this.mNativePointer = j;
        this.mDestructor = new Destructor(this, j, j2);
    }

    @DoNotStrip
    private static class Destructor extends DestructorThread.Destructor {

        @DoNotStrip
        private long mNativeDestructorFunctionPointer;

        @DoNotStrip
        private long mNativePointer;

        @DoNotStrip
        static native void deleteNative(long j, long j2);

        static {
            SoLoader.loadLibrary("simplejni");
        }

        @DoNotStrip
        Destructor(Object obj, long j, long j2) {
            super(obj);
            this.mNativePointer = j;
            this.mNativeDestructorFunctionPointer = j2;
        }

        @Override // com.facebook.simplejni.DestructorThread.Destructor
        void destruct() {
            long j = this.mNativePointer;
            if (j != 0) {
                deleteNative(j, this.mNativeDestructorFunctionPointer);
                this.mNativePointer = 0L;
            }
        }
    }

    public synchronized void release() {
        this.mDestructor.destruct();
    }
}
