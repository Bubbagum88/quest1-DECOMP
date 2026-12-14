package X;

import android.content.Context;
import android.widget.OverScroller;

/* renamed from: X.0H3, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0H3 extends OverScroller {
    public int A00;

    public final int A00() {
        super.startScroll(0, 0, 0, 0);
        return this.A00;
    }

    public C0H3(Context context) {
        super(context);
        this.A00 = 250;
    }

    @Override // android.widget.OverScroller
    public final void startScroll(int i, int i2, int i3, int i4, int i5) {
        this.A00 = i5;
    }
}
