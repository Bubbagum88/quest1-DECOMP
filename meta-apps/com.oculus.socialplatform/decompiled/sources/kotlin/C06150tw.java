package kotlin;

import android.graphics.Bitmap;
import androidx.annotation.NonNull;

/* renamed from: X.0tw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C06150tw implements C0JM {
    @Override // kotlin.C0JM
    public final void A1s() {
    }

    @Override // kotlin.C0JM
    public final void A91(float f) {
    }

    @Override // kotlin.C0JM
    public final void A9b(int i) {
    }

    @Override // kotlin.C0JM
    @NonNull
    public final Bitmap A2m(int i, int i2, Bitmap.Config config) {
        return Bitmap.createBitmap(i, i2, config);
    }

    @Override // kotlin.C0JM
    @NonNull
    public final Bitmap A3F(int i, int i2, Bitmap.Config config) {
        return Bitmap.createBitmap(i, i2, config);
    }

    @Override // kotlin.C0JM
    public void A7Y(Bitmap bitmap) {
        bitmap.recycle();
    }
}
