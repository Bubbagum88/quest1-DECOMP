package X;

import android.widget.ImageView;

/* renamed from: X.0o5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract /* synthetic */ class AbstractC16130o5 {
    public static final /* synthetic */ int[] A00;

    static {
        int[] iArr = new int[ImageView.ScaleType.values().length];
        try {
            AnonymousClass002.A17(ImageView.ScaleType.FIT_CENTER, iArr);
        } catch (NoSuchFieldError unused) {
        }
        try {
            AnonymousClass002.A18(ImageView.ScaleType.CENTER_CROP, iArr);
        } catch (NoSuchFieldError unused2) {
        }
        A00 = iArr;
    }
}
