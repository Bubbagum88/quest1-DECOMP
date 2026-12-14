package X;

import android.graphics.Bitmap;

/* renamed from: X.10o, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final /* synthetic */ class C139610o {
    public static final /* synthetic */ int[] A00;

    static {
        int[] iArr = new int[Bitmap.Config.values().length];
        A00 = iArr;
        try {
            AnonymousClass001.A0a(Bitmap.Config.ARGB_8888, iArr);
        } catch (NoSuchFieldError unused) {
        }
        try {
            AnonymousClass001.A0b(Bitmap.Config.ALPHA_8, iArr);
        } catch (NoSuchFieldError unused2) {
        }
        try {
            AnonymousClass001.A0c(Bitmap.Config.ARGB_4444, iArr);
        } catch (NoSuchFieldError unused3) {
        }
        try {
            C06910gm.A1A(Bitmap.Config.RGB_565, iArr);
        } catch (NoSuchFieldError unused4) {
        }
        try {
            C06910gm.A1B(Bitmap.Config.RGBA_F16, iArr);
        } catch (NoSuchFieldError unused5) {
        }
        try {
            C06920gn.A0l(Bitmap.Config.HARDWARE, iArr);
        } catch (NoSuchFieldError unused6) {
        }
    }
}
