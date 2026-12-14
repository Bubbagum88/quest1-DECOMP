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
    public final Destructor mDestructor;

    @DoNotStrip
    public final long mNativePointer;

    @DoNotStrip
    public static class Destructor extends DestructorThread.Destructor {

        @DoNotStrip
        public long mNativeDestructorFunctionPointer;

        @DoNotStrip
        public long mNativePointer;

        @DoNotStrip
        public static native void deleteNative(long j, long j2);

        static {
            SoLoader.loadLibrary("simplejni");
        }

        @DoNotStrip
        public Destructor(Object obj, long j, long j2) {
            super(obj);
            this.mNativePointer = j;
            this.mNativeDestructorFunctionPointer = j2;
        }

        @Override // com.facebook.simplejni.DestructorThread.Destructor
        public void destruct() {
            long j = this.mNativePointer;
            if (j != 0) {
                deleteNative(j, this.mNativeDestructorFunctionPointer);
                this.mNativePointer = 0L;
            }
        }
    }

    static {
        SoLoader.loadLibrary("simplejni");
    }

    @DoNotStrip
    public NativeHolder(long j, long j2) {
        this.mNativePointer = j;
        this.mDestructor = new Destructor(this, j, j2);
    }
}
