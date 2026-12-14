package X;

import android.graphics.drawable.Drawable;
import android.graphics.drawable.LayerDrawable;
import android.view.View;

/* renamed from: X.0ds, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05820ds {
    public View A00;
    public C05790do A01;

    public static C05790do A00(C05820ds c05820ds) {
        if (c05820ds.A01 == null) {
            c05820ds.A01 = new C05790do(c05820ds.A00.getContext());
            Drawable background = c05820ds.A00.getBackground();
            c05820ds.A00.setBackground(null);
            if (background == null) {
                c05820ds.A00.setBackground(c05820ds.A01);
            } else {
                c05820ds.A00.setBackground(new LayerDrawable(new Drawable[]{c05820ds.A01, background}));
            }
        }
        return c05820ds.A01;
    }

    public final void A02(int i) {
        if (i == 0 && this.A01 == null) {
            return;
        }
        C05790do A00 = A00(this);
        A00.A02 = i;
        A00.invalidateSelf();
    }

    public C05820ds(View view) {
        this.A00 = view;
    }

    public final void A01(float f) {
        C05790do A00 = A00(this);
        if (C0BW.A00(A00.A00, f)) {
            return;
        }
        A00.A00 = f;
        A00.A0G = true;
        A00.invalidateSelf();
    }
}
