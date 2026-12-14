package com.facebook.simplejni;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.C070316u;
import kotlin.C5EF;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class NativeHolder {

    @DoNotStrip
    public final Destructor mDestructor;

    @DoNotStrip
    public final long mNativePointer;

    @DoNotStrip
    public static class Destructor extends C5EF {

        @DoNotStrip
        public long mNativeDestructorFunctionPointer;

        @DoNotStrip
        public long mNativePointer;

        @DoNotStrip
        public static native void deleteNative(long j, long j2);

        @Override // kotlin.C5EF
        public void destruct() {
            long j = this.mNativePointer;
            if (j != 0) {
                deleteNative(j, this.mNativeDestructorFunctionPointer);
                this.mNativePointer = 0L;
            }
        }

        static {
            C070316u.A08("simplejni");
        }

        @DoNotStrip
        public Destructor(Object obj, long j, long j2) {
            super(obj);
            this.mNativePointer = j;
            this.mNativeDestructorFunctionPointer = j2;
        }
    }

    static {
        C070316u.A08("simplejni");
    }

    @DoNotStrip
    public NativeHolder(long j, long j2) {
        this.mNativePointer = j;
        this.mDestructor = new Destructor(this, j, j2);
    }
}
