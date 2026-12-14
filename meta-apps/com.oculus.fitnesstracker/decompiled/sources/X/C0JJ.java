package X;

import android.text.Spannable;

/* renamed from: X.0JJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0JJ {
    public int A00;
    public int A01;
    public C0IV A02;

    public final void A00(Spannable spannable, int i) {
        int i2 = this.A01;
        spannable.setSpan(this.A02, i2, this.A00, ((i << 16) & 16711680) | ((i2 == 0 ? 18 : 34) & (-16711681)));
    }

    public C0JJ(C0IV c0iv, int i, int i2) {
        this.A01 = i;
        this.A00 = i2;
        this.A02 = c0iv;
    }
}
