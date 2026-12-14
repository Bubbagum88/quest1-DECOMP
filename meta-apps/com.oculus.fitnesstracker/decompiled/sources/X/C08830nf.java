package X;

import android.graphics.Canvas;
import android.graphics.drawable.Drawable;

/* renamed from: X.0nf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08830nf extends C08440mo implements InterfaceC08860ni {
    public C10600qr A00;

    @Override // X.C08440mo, android.graphics.drawable.Drawable
    public final int getIntrinsicHeight() {
        return -1;
    }

    @Override // X.C08440mo, android.graphics.drawable.Drawable
    public final int getIntrinsicWidth() {
        return -1;
    }

    @Override // X.C08440mo, android.graphics.drawable.Drawable
    public final boolean setVisible(boolean z, boolean z2) {
        C10600qr c10600qr = this.A00;
        if (c10600qr != null && c10600qr.A04 != z) {
            c10600qr.A05.A00(z ? EnumC10630qu.ON_DRAWABLE_SHOW : EnumC10630qu.ON_DRAWABLE_HIDE);
            c10600qr.A04 = z;
            C10600qr.A02(c10600qr);
        }
        return super.setVisible(z, z2);
    }

    @Override // X.C08440mo, android.graphics.drawable.Drawable
    public final void draw(Canvas canvas) {
        if (isVisible()) {
            C10600qr c10600qr = this.A00;
            if (c10600qr != null && !c10600qr.A02) {
                C0GF.A04(C10980re.class, "%x: Draw requested for a non-attached controller %x. %s", C06920gn.A0Q(c10600qr), C06920gn.A0Q(c10600qr.A00), c10600qr.toString());
                c10600qr.A03 = true;
                c10600qr.A04 = true;
                C10600qr.A02(c10600qr);
            }
            super.draw(canvas);
        }
    }

    public C08830nf(Drawable drawable) {
        super(drawable);
    }
}
