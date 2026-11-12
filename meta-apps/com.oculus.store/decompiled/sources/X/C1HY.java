package X;

import android.graphics.Bitmap;

/* renamed from: X.1HY, reason: invalid class name */
/* loaded from: classes.dex */
public abstract /* synthetic */ class C1HY {
    public static final /* synthetic */ int[] A00;

    static {
        int[] iArr = new int[Bitmap.CompressFormat.values().length];
        try {
            AnonymousClass002.A17(Bitmap.CompressFormat.JPEG, iArr);
        } catch (NoSuchFieldError unused) {
        }
        try {
            AnonymousClass002.A18(Bitmap.CompressFormat.PNG, iArr);
        } catch (NoSuchFieldError unused2) {
        }
        try {
            iArr[Bitmap.CompressFormat.WEBP.ordinal()] = 3;
        } catch (NoSuchFieldError unused3) {
        }
        A00 = iArr;
    }
}
