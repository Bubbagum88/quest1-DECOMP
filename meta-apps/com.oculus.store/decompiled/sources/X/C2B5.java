package X;

import android.graphics.ColorFilter;
import android.graphics.drawable.Drawable;

/* renamed from: X.2B5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2B5 {
    public int A00 = -1;
    public int A01 = -1;
    public int A02 = -1;
    public ColorFilter A03;
    public boolean A04;

    public final void A00(Drawable drawable) {
        int i = this.A00;
        if (i != -1) {
            drawable.setAlpha(i);
        }
        if (this.A04) {
            drawable.mutate();
            drawable.setColorFilter(this.A03);
        }
        int i2 = this.A01;
        if (i2 != -1) {
            drawable.setDither(i2 != 0);
        }
        int i3 = this.A02;
        if (i3 != -1) {
            drawable.setFilterBitmap(i3 != 0);
        }
    }
}
