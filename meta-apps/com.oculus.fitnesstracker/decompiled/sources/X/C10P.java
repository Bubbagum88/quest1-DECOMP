package X;

import android.graphics.Bitmap;

/* renamed from: X.10P, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C10P extends C10O implements C0IR {
    public C10P(C10V c10v, C10U c10u, C14O c14o) {
        super(c10v, c10u, c14o);
        this.A02.A6w(this);
    }

    @Override // X.C10O
    public final /* bridge */ /* synthetic */ Object A03(C10S c10s) {
        Bitmap bitmap = (Bitmap) super.A03(c10s);
        if (bitmap != null) {
            bitmap.eraseColor(0);
        }
        return bitmap;
    }
}
