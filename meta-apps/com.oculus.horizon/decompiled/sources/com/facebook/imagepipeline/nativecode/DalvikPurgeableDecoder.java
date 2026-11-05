package com.facebook.imagepipeline.nativecode;

import android.graphics.Bitmap;
import com.facebook.common.internal.DoNotStrip;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.C03900dT;
import kotlin.C05650kE;
import kotlin.C2FG;
import kotlin.C2H0;
import kotlin.C2H1;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.STRICT)
/* loaded from: classes2.dex */
public abstract class DalvikPurgeableDecoder implements C2H0 {
    public static final byte[] EOI;
    public final C2H1 mUnpooledBitmapsCounter;

    @DoNotStrip
    public static native void nativePinBitmap(Bitmap bitmap);

    static {
        C05650kE.A02("imagepipeline");
        EOI = new byte[]{-1, -39};
    }

    /* JADX WARN: Type inference failed for: r0v4, types: [X.2H1] */
    public DalvikPurgeableDecoder() {
        if (C2FG.A01 == null) {
            synchronized (C2FG.class) {
                if (C2FG.A01 == null) {
                    final int i = C2FG.A00;
                    C2FG.A01 = new Object(i) { // from class: X.2H1
                        public final C2HW<Bitmap> A00;

                        {
                            C0PK.A01(true);
                            C0PK.A01(Boolean.valueOf(i > 0));
                            this.A00 = new C2HW<Bitmap>() { // from class: X.2HF
                            };
                        }
                    };
                }
            }
        }
        C2H1 c2h1 = C2FG.A01;
        C03900dT.A06(c2h1);
        this.mUnpooledBitmapsCounter = c2h1;
    }
}
