package X;

import android.window.BackEvent;

/* renamed from: X.2LG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2LG {
    public final float A00;
    public final float A01;
    public final float A02;
    public final int A03;

    public C2LG(BackEvent backEvent) {
        float fA01 = C2NO.A01(backEvent);
        float fA02 = C2NO.A02(backEvent);
        float fA00 = C2NO.A00(backEvent);
        int iA03 = C2NO.A03(backEvent);
        this.A01 = fA01;
        this.A02 = fA02;
        this.A00 = fA00;
        this.A03 = iA03;
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("BackEventCompat{touchX=");
        sbA0o.append(this.A01);
        sbA0o.append(", touchY=");
        sbA0o.append(this.A02);
        sbA0o.append(", progress=");
        sbA0o.append(this.A00);
        sbA0o.append(", swipeEdge=");
        sbA0o.append(this.A03);
        return AnonymousClass002.A0q(sbA0o);
    }
}
