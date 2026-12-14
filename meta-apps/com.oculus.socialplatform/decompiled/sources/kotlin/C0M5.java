package kotlin;

import android.graphics.drawable.Drawable;
import androidx.annotation.NonNull;

/* renamed from: X.0M5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0M5 extends C0s2<Drawable> {
    @Override // kotlin.C0JH
    public final void A7j() {
    }

    @Override // kotlin.C0JH
    @NonNull
    public final Class<Drawable> A4C() {
        return this.A00.getClass();
    }

    @Override // kotlin.C0JH
    public final int getSize() {
        T t = this.A00;
        return Math.max(1, (t.getIntrinsicWidth() * t.getIntrinsicHeight()) << 2);
    }

    public C0M5(Drawable drawable) {
        super(drawable);
    }
}
