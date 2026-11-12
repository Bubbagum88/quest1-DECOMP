package X;

import android.widget.OverScroller;

/* renamed from: X.25W, reason: invalid class name */
/* loaded from: classes.dex */
public final class C25W extends OverScroller {
    public int A00;

    public final int A00() {
        super.startScroll(0, 0, 0, 0);
        return this.A00;
    }

    @Override // android.widget.OverScroller
    public final void startScroll(int i, int i2, int i3, int i4, int i5) {
        this.A00 = i5;
    }
}
