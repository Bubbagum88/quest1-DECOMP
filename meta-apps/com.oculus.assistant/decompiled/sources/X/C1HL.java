package X;

import android.content.Context;
import android.view.MenuItem;

/* renamed from: X.1HL, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1HL extends C14941Hu implements C1HN {
    public C1HN A00;

    public C1HL(Context context, int i, int i2) {
        super(context, null, i, i2);
    }

    @Override // X.C1HN
    public final void A4X(MenuItem menuItem, C1H8 c1h8) {
        C1HN c1hn = this.A00;
        if (c1hn != null) {
            c1hn.A4X(menuItem, c1h8);
        }
    }

    @Override // X.C1HN
    public final void A4Y(MenuItem menuItem, C1H8 c1h8) {
        C1HN c1hn = this.A00;
        if (c1hn != null) {
            c1hn.A4Y(menuItem, c1h8);
        }
    }
}
