package kotlin;

import android.graphics.Bitmap;
import android.graphics.drawable.BitmapDrawable;
import android.graphics.drawable.Drawable;
import androidx.annotation.NonNull;

/* renamed from: X.0s2, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0s2<T extends Drawable> implements C0JH<T>, C0JE {
    public final T A00;

    @Override // kotlin.C0JH
    @NonNull
    public final /* bridge */ /* synthetic */ Object get() {
        T t = this.A00;
        Drawable.ConstantState constantState = t.getConstantState();
        return constantState != null ? constantState.newDrawable() : t;
    }

    public void initialize() {
        Bitmap bitmap;
        T t = this.A00;
        if (t instanceof BitmapDrawable) {
            bitmap = ((BitmapDrawable) t).getBitmap();
        } else if (!(t instanceof C05650rw)) {
            return;
        } else {
            bitmap = ((C05650rw) t).A09.A00.A03;
        }
        bitmap.prepareToDraw();
    }

    public C0s2(T t) {
        C0LR.A01(t);
        this.A00 = t;
    }
}
