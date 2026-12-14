package kotlin;

import android.content.Context;
import android.graphics.Bitmap;
import androidx.annotation.NonNull;

/* renamed from: X.0MP, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0MP implements C0uY<Bitmap> {
    public abstract Bitmap A00(@NonNull Bitmap bitmap, @NonNull C0JM c0jm, int i, int i2);

    @Override // kotlin.C0uY
    @NonNull
    public final C0JH<Bitmap> A9a(@NonNull Context context, @NonNull C0JH<Bitmap> c0jh, int i, int i2) {
        if (!C0LU.A05(i, i2)) {
            StringBuilder A0j = AnonymousClass001.A0j("Cannot apply transformation on width: ");
            A0j.append(i);
            A0j.append(" or height: ");
            A0j.append(i2);
            throw AnonymousClass001.A0M(AnonymousClass001.A0Z(" less than or equal to zero and not Target.SIZE_ORIGINAL", A0j));
        }
        C0JM c0jm = ComponentCallbacks2C01670Ho.A01(context).A02;
        Bitmap bitmap = c0jh.get();
        if (i == Integer.MIN_VALUE) {
            i = bitmap.getWidth();
        }
        if (i2 == Integer.MIN_VALUE) {
            i2 = bitmap.getHeight();
        }
        Bitmap A00 = A00(bitmap, c0jm, i, i2);
        if (bitmap.equals(A00)) {
            return c0jh;
        }
        if (A00 == null) {
            return null;
        }
        return new C0sZ(A00, c0jm);
    }
}
