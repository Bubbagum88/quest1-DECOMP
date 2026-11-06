package X;

import android.graphics.drawable.Drawable;
import android.graphics.drawable.NinePatchDrawable;

/* renamed from: X.2BD, reason: invalid class name */
/* loaded from: classes.dex */
public class C2BD extends C2BZ {
    public final int A00;
    public final int A01;
    public final Drawable A02;

    public C2BD(Drawable drawable, boolean z) {
        this.A02 = drawable;
        int intrinsicHeight = -1;
        this.A01 = (z || (drawable instanceof NinePatchDrawable)) ? -1 : drawable.getIntrinsicWidth();
        if (!z && !(drawable instanceof NinePatchDrawable)) {
            intrinsicHeight = drawable.getIntrinsicHeight();
        }
        this.A00 = intrinsicHeight;
    }

    @Override // X.C2BZ
    public final int A01() {
        return this.A00;
    }

    @Override // X.C2BZ
    public final int A02() {
        return this.A01;
    }

    @Override // X.C2BZ
    public final void A05(Drawable.Callback callback) {
        this.A02.setCallback(callback);
    }
}
