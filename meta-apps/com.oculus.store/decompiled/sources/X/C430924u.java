package X;

import android.graphics.Rect;
import android.view.DisplayCutout;
import android.view.View;
import android.view.WindowInsets;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;

/* renamed from: X.24u, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C430924u {
    public static final C431324y A01 = new C436527f().A00.A00().A00.A0B().A00.A0C().A00.A0D();
    public final C431324y A00;

    public C430924u(C431324y c431324y) {
        this.A00 = c431324y;
    }

    public AnonymousClass255 A05() {
        return A08();
    }

    public final AnonymousClass255 A06() {
        if (!(this instanceof AbstractC430324o)) {
            return AnonymousClass255.A04;
        }
        AbstractC430324o abstractC430324o = (AbstractC430324o) this;
        AnonymousClass255 anonymousClass255 = abstractC430324o.A00;
        if (anonymousClass255 != null) {
            return anonymousClass255;
        }
        WindowInsets windowInsets = abstractC430324o.A0A;
        AnonymousClass255 anonymousClass255A00 = AnonymousClass255.A00(windowInsets.getStableInsetLeft(), windowInsets.getStableInsetTop(), windowInsets.getStableInsetRight(), windowInsets.getStableInsetBottom());
        abstractC430324o.A00 = anonymousClass255A00;
        return anonymousClass255A00;
    }

    public AnonymousClass255 A07() {
        return A08();
    }

    public final AnonymousClass255 A08() {
        if (!(this instanceof C24l)) {
            return AnonymousClass255.A04;
        }
        C24l c24l = (C24l) this;
        AnonymousClass255 anonymousClass255 = c24l.A04;
        if (anonymousClass255 != null) {
            return anonymousClass255;
        }
        WindowInsets windowInsets = c24l.A0A;
        AnonymousClass255 anonymousClass255A00 = AnonymousClass255.A00(windowInsets.getSystemWindowInsetLeft(), windowInsets.getSystemWindowInsetTop(), windowInsets.getSystemWindowInsetRight(), windowInsets.getSystemWindowInsetBottom());
        c24l.A04 = anonymousClass255A00;
        return anonymousClass255A00;
    }

    public AnonymousClass255 A09() {
        return A08();
    }

    public final C430124m A0A() {
        DisplayCutout displayCutout;
        if (!(this instanceof C430224n) || (displayCutout = ((C24l) this).A0A.getDisplayCutout()) == null) {
            return null;
        }
        return new C430124m(displayCutout);
    }

    public C431324y A0B() {
        return this.A00;
    }

    public C431324y A0C() {
        return this.A00;
    }

    public C431324y A0D() {
        return this.A00;
    }

    public List<Rect> A0E(int i) {
        return this instanceof C24l ? C24l.A02(((C24l) this).A07, i) : Collections.EMPTY_LIST;
    }

    public List<Rect> A0F(int i) {
        return this instanceof C24l ? C24l.A02(((C24l) this).A08, i) : Collections.EMPTY_LIST;
    }

    public void A0G() {
        if (this instanceof C24l) {
            C24l c24l = (C24l) this;
            int i = 1;
            do {
                int iA00 = AbstractC430524q.A00(i);
                c24l.A07[iA00] = C24l.A03(c24l.A0O(i), c24l);
                if (i != 8) {
                    c24l.A08[iA00] = C24l.A03(c24l.A0R(i), c24l);
                }
                i <<= 1;
            } while (i <= 512);
        }
    }

    public void A0H(AnonymousClass255 anonymousClass255) {
        if (this instanceof AbstractC430324o) {
            ((AbstractC430324o) this).A00 = anonymousClass255;
        }
    }

    public final boolean A0I() {
        if (this instanceof AbstractC430324o) {
            return ((C24l) this).A0A.isConsumed();
        }
        return false;
    }

    public void A0J(View view) {
    }

    public void A0K(C431324y c431324y) {
    }

    public void A0L(AnonymousClass255[] anonymousClass255Arr) {
    }

    public void A0M(Rect[][] rectArr) {
    }

    public void A0N(Rect[][] rectArr) {
    }

    public AnonymousClass255 A0O(int i) {
        return this instanceof C24l ? C24l.A00((C24l) this, i, false) : AnonymousClass255.A04;
    }

    public void A0P(View view) {
    }

    /* JADX WARN: Removed duplicated region for block: B:20:0x0025  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean A0Q(int r6) {
        /*
            r5 = this;
            boolean r0 = r5 instanceof X.C24l
            if (r0 == 0) goto L35
            r4 = r5
            X.24l r4 = (X.C24l) r4
            r3 = 1
            r2 = 1
        L9:
            r0 = r6 & r2
            if (r0 == 0) goto L1e
            r1 = 0
            if (r2 == r3) goto L25
            r0 = 2
            if (r2 == r0) goto L25
            r0 = 4
            if (r2 == r0) goto L33
            r0 = 8
            if (r2 == r0) goto L25
            r0 = 128(0x80, float:1.8E-43)
            if (r2 == r0) goto L25
        L1e:
            int r2 = r2 << 1
            r0 = 512(0x200, float:7.17E-43)
            if (r2 > r0) goto L36
            goto L9
        L25:
            X.255 r1 = X.C24l.A01(r4, r2, r1)
            X.255 r0 = X.AnonymousClass255.A04
            boolean r0 = r1.equals(r0)
            r0 = r0 ^ 1
            if (r0 != 0) goto L1e
        L33:
            r3 = 0
            return r3
        L35:
            r3 = 1
        L36:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C430924u.A0Q(int):boolean");
    }

    public boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C430924u) {
                C430924u c430924u = (C430924u) obj;
                if ((this instanceof C24l ? ((C24l) this).A0A.isRound() : false) != (c430924u instanceof C24l ? ((C24l) c430924u).A0A.isRound() : false) || A0I() != c430924u.A0I() || !AbstractC006402v.A00(A08(), c430924u.A08()) || !AbstractC006402v.A00(A06(), c430924u.A06()) || !AbstractC006402v.A00(A0A(), c430924u.A0A())) {
                }
            }
            return false;
        }
        return true;
    }

    public int hashCode() {
        return Arrays.hashCode(new Object[]{Boolean.valueOf(this instanceof C24l ? ((C24l) this).A0A.isRound() : false), Boolean.valueOf(A0I()), A08(), A06(), A0A()});
    }
}
