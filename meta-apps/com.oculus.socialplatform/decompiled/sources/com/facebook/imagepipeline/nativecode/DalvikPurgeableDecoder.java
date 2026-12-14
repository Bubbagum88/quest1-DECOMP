package com.facebook.imagepipeline.nativecode;

import android.annotation.TargetApi;
import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import android.graphics.ColorSpace;
import android.graphics.Rect;
import com.facebook.common.internal.DoNotStrip;
import com.facebook.common.memory.PooledByteBuffer;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import kotlin.AnonymousClass002;
import kotlin.AnonymousClass178;
import kotlin.C12342sa;
import kotlin.C12492sr;
import kotlin.C2PO;
import kotlin.C2h2;
import kotlin.C2s4;
import kotlin.InterfaceC12422sk;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.STRICT)
/* loaded from: classes2.dex */
public abstract class DalvikPurgeableDecoder implements InterfaceC12422sk {
    public static final byte[] EOI;
    public final C12492sr mUnpooledBitmapsCounter;

    @DoNotStrip
    public static native void nativePinBitmap(Bitmap bitmap);

    public abstract Bitmap decodeByteArrayAsPurgeable(C2h2<PooledByteBuffer> c2h2, BitmapFactory.Options options);

    public abstract Bitmap decodeJPEGByteArrayAsPurgeable(C2h2<PooledByteBuffer> c2h2, int i, BitmapFactory.Options options);

    static {
        AnonymousClass178.A02("imagepipeline");
        EOI = new byte[]{-1, -39};
    }

    @TargetApi(26)
    public static void A01(BitmapFactory.Options options, @Nullable ColorSpace colorSpace) {
        if (colorSpace == null) {
            colorSpace = ColorSpace.get(ColorSpace.Named.SRGB);
        }
        options.inPreferredColorSpace = colorSpace;
    }

    @Override // kotlin.InterfaceC12422sk
    public C2h2<Bitmap> decodeFromEncodedImageWithColorSpace(C12342sa c12342sa, Bitmap.Config config, @Nullable Rect rect, @Nullable ColorSpace colorSpace) {
        int i = c12342sa.A03;
        BitmapFactory.Options options = new BitmapFactory.Options();
        options.inDither = true;
        options.inPreferredConfig = config;
        options.inPurgeable = true;
        options.inInputShareable = true;
        options.inSampleSize = i;
        options.inMutable = true;
        A01(options, colorSpace);
        C2h2<PooledByteBuffer> A00 = C2h2.A00(c12342sa.A0B);
        try {
            decodeByteArrayAsPurgeable(A00, options);
            throw AnonymousClass002.A05("Redex: Unreachable code after no-return invoke");
        } catch (Throwable th) {
            if (A00 != null) {
                A00.close();
            }
            throw th;
        }
    }

    @Override // kotlin.InterfaceC12422sk
    public C2h2<Bitmap> decodeJPEGFromEncodedImageWithColorSpace(C12342sa c12342sa, Bitmap.Config config, @Nullable Rect rect, int i, @Nullable ColorSpace colorSpace) {
        int i2 = c12342sa.A03;
        BitmapFactory.Options options = new BitmapFactory.Options();
        options.inDither = true;
        options.inPreferredConfig = config;
        options.inPurgeable = true;
        options.inInputShareable = true;
        options.inSampleSize = i2;
        options.inMutable = true;
        A01(options, colorSpace);
        C2h2<PooledByteBuffer> A00 = C2h2.A00(c12342sa.A0B);
        try {
            decodeJPEGByteArrayAsPurgeable(A00, i, options);
            throw AnonymousClass002.A05("Redex: Unreachable code after no-return invoke");
        } catch (Throwable th) {
            if (A00 != null) {
                A00.close();
            }
            throw th;
        }
    }

    public DalvikPurgeableDecoder() {
        if (C2s4.A01 == null) {
            synchronized (C2s4.class) {
                if (C2s4.A01 == null) {
                    C2s4.A01 = new C12492sr(C2s4.A00);
                }
            }
        }
        C12492sr c12492sr = C2s4.A01;
        C2PO.A0J(c12492sr);
        this.mUnpooledBitmapsCounter = c12492sr;
    }
}
