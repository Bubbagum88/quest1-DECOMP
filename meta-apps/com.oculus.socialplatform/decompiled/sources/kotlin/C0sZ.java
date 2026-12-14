package kotlin;

import android.graphics.Bitmap;
import androidx.annotation.NonNull;

/* renamed from: X.0sZ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0sZ implements C0JH<Bitmap>, C0JE {
    public final Bitmap A00;
    public final C0JM A01;

    @Override // kotlin.C0JH
    public final void A7j() {
        this.A01.A7Y(this.A00);
    }

    @Override // kotlin.C0JH
    public final int getSize() {
        return C0LU.A01(this.A00);
    }

    @Override // kotlin.C0JE
    public final void initialize() {
        this.A00.prepareToDraw();
    }

    public C0sZ(@NonNull Bitmap bitmap, @NonNull C0JM c0jm) {
        C0LR.A02(bitmap, "Bitmap must not be null");
        this.A00 = bitmap;
        C0LR.A02(c0jm, "BitmapPool must not be null");
        this.A01 = c0jm;
    }

    @Override // kotlin.C0JH
    @NonNull
    public final Class<Bitmap> A4C() {
        return Bitmap.class;
    }

    @Override // kotlin.C0JH
    @NonNull
    public final /* bridge */ /* synthetic */ Bitmap get() {
        return this.A00;
    }
}
