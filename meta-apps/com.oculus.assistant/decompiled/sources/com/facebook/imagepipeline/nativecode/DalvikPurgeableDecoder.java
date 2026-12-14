package com.facebook.imagepipeline.nativecode;

import X.C02940Rv;
import X.C0Q5;
import X.C0yX;
import X.C11850wA;
import android.graphics.Bitmap;

/* loaded from: classes2.dex */
public abstract class DalvikPurgeableDecoder {
    public static final byte[] EOI;
    public final C0yX mUnpooledBitmapsCounter;

    public static native void nativePinBitmap(Bitmap bitmap);

    static {
        C0Q5.A02("imagepipeline");
        EOI = new byte[]{-1, -39};
    }

    /* JADX WARN: Type inference failed for: r0v4, types: [X.0yX] */
    public DalvikPurgeableDecoder() {
        if (C11850wA.A01 == null) {
            synchronized (C11850wA.class) {
                if (C11850wA.A01 == null) {
                    final int i = C11850wA.A00;
                    C11850wA.A01 = new Object(i) { // from class: X.0yX
                        public final InterfaceC12380ye A00;

                        {
                            C02140Jj.A00(true);
                            C02140Jj.A00(Boolean.valueOf(i > 0));
                            this.A00 = new InterfaceC12380ye() { // from class: X.0yZ
                            };
                        }
                    };
                }
            }
        }
        C0yX c0yX = C11850wA.A01;
        C02940Rv.A06(c0yX);
        this.mUnpooledBitmapsCounter = c0yX;
    }
}
