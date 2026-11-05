package com.facebook.simplejni;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.AbstractC12322c3;
import kotlin.C05750kR;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class NativeHolder {

    @DoNotStrip
    public final Destructor mDestructor;

    @DoNotStrip
    public final long mNativePointer;

    @DoNotStrip
    public static class Destructor extends AbstractC12322c3 {

        @DoNotStrip
        public long mNativeDestructorFunctionPointer;

        @DoNotStrip
        public long mNativePointer;

        @DoNotStrip
        public static native void deleteNative(long j, long j2);

        static {
            C05750kR.A04("simplejni");
        }

        @Override // kotlin.AbstractC12322c3
        public void destruct() {
            long j = this.mNativePointer;
            if (j != 0) {
                deleteNative(j, this.mNativeDestructorFunctionPointer);
                this.mNativePointer = 0L;
            }
        }

        @DoNotStrip
        public Destructor(Object obj, long j, long j2) {
            super(obj);
            this.mNativePointer = j;
            this.mNativeDestructorFunctionPointer = j2;
        }
    }

    static {
        C05750kR.A04("simplejni");
    }

    @DoNotStrip
    public NativeHolder(long j, long j2) {
        this.mNativePointer = j;
        this.mDestructor = new Destructor(this, j, j2);
    }
}
