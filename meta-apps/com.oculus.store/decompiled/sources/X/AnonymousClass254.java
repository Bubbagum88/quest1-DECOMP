package X;

import android.view.WindowInsets;

/* renamed from: X.254, reason: invalid class name */
/* loaded from: classes.dex */
public class AnonymousClass254 extends C430224n {
    public AnonymousClass255 A00;
    public AnonymousClass255 A01;
    public AnonymousClass255 A02;

    public AnonymousClass254(C431324y c431324y, WindowInsets windowInsets) {
        super(c431324y, windowInsets);
        ((AbstractC430324o) this).A00 = null;
        this.A01 = null;
        this.A00 = null;
        this.A02 = null;
    }

    @Override // X.C430924u
    public final AnonymousClass255 A05() {
        AnonymousClass255 anonymousClass255 = this.A00;
        if (anonymousClass255 != null) {
            return anonymousClass255;
        }
        AnonymousClass255 anonymousClass255A01 = AnonymousClass255.A01(this.A0A.getMandatorySystemGestureInsets());
        this.A00 = anonymousClass255A01;
        return anonymousClass255A01;
    }

    @Override // X.C430924u
    public final AnonymousClass255 A07() {
        AnonymousClass255 anonymousClass255 = this.A01;
        if (anonymousClass255 != null) {
            return anonymousClass255;
        }
        AnonymousClass255 anonymousClass255A01 = AnonymousClass255.A01(this.A0A.getSystemGestureInsets());
        this.A01 = anonymousClass255A01;
        return anonymousClass255A01;
    }

    @Override // X.C430924u
    public final AnonymousClass255 A09() {
        AnonymousClass255 anonymousClass255 = this.A02;
        if (anonymousClass255 != null) {
            return anonymousClass255;
        }
        AnonymousClass255 anonymousClass255A01 = AnonymousClass255.A01(this.A0A.getTappableElementInsets());
        this.A02 = anonymousClass255A01;
        return anonymousClass255A01;
    }

    @Override // X.C430924u
    public final void A0H(AnonymousClass255 anonymousClass255) {
    }
}
