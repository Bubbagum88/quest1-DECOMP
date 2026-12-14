package com.facebook.imagepipeline.nativecode;

import X.AbstractC11280sE;
import X.AnonymousClass001;
import X.AnonymousClass115;
import X.C05510dD;
import X.C0U5;
import X.C11N;
import X.C11Z;
import X.C139110j;
import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import android.graphics.ColorSpace;
import android.graphics.Rect;

/* loaded from: classes2.dex */
public abstract class DalvikPurgeableDecoder implements C11N {
    public static final byte[] EOI;
    public final C139110j mUnpooledBitmapsCounter;

    public static native void nativePinBitmap(Bitmap bitmap);

    public abstract Bitmap decodeByteArrayAsPurgeable(AbstractC11280sE abstractC11280sE, BitmapFactory.Options options);

    public abstract Bitmap decodeJPEGByteArrayAsPurgeable(AbstractC11280sE abstractC11280sE, int i, BitmapFactory.Options options);

    static {
        C05510dD.A02("imagepipeline");
        EOI = new byte[]{-1, -39};
    }

    public static void A01(BitmapFactory.Options options, ColorSpace colorSpace) {
        if (colorSpace == null) {
            colorSpace = ColorSpace.get(ColorSpace.Named.SRGB);
        }
        options.inPreferredColorSpace = colorSpace;
    }

    @Override // X.C11N
    public AbstractC11280sE decodeFromEncodedImageWithColorSpace(C11Z c11z, Bitmap.Config config, Rect rect, ColorSpace colorSpace) {
        int i = c11z.A03;
        BitmapFactory.Options options = new BitmapFactory.Options();
        options.inDither = true;
        options.inPreferredConfig = config;
        options.inPurgeable = true;
        options.inInputShareable = true;
        options.inSampleSize = i;
        options.inMutable = true;
        A01(options, colorSpace);
        AbstractC11280sE A00 = AbstractC11280sE.A00(c11z.A0B);
        try {
            decodeByteArrayAsPurgeable(A00, options);
            throw AnonymousClass001.A0I("Redex: Unreachable code after no-return invoke");
        } catch (Throwable th) {
            AbstractC11280sE.A02(A00);
            throw th;
        }
    }

    @Override // X.C11N
    public AbstractC11280sE decodeJPEGFromEncodedImageWithColorSpace(C11Z c11z, Bitmap.Config config, Rect rect, int i, ColorSpace colorSpace) {
        int i2 = c11z.A03;
        BitmapFactory.Options options = new BitmapFactory.Options();
        options.inDither = true;
        options.inPreferredConfig = config;
        options.inPurgeable = true;
        options.inInputShareable = true;
        options.inSampleSize = i2;
        options.inMutable = true;
        A01(options, colorSpace);
        AbstractC11280sE A00 = AbstractC11280sE.A00(c11z.A0B);
        try {
            decodeJPEGByteArrayAsPurgeable(A00, i, options);
            throw AnonymousClass001.A0I("Redex: Unreachable code after no-return invoke");
        } catch (Throwable th) {
            AbstractC11280sE.A02(A00);
            throw th;
        }
    }

    public DalvikPurgeableDecoder() {
        if (AnonymousClass115.A01 == null) {
            synchronized (AnonymousClass115.class) {
                if (AnonymousClass115.A01 == null) {
                    AnonymousClass115.A01 = new C139110j(AnonymousClass115.A00);
                }
            }
        }
        C139110j c139110j = AnonymousClass115.A01;
        C0U5.A03(c139110j);
        this.mUnpooledBitmapsCounter = c139110j;
    }
}
