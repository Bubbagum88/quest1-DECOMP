package X;

import android.view.View;
import androidx.recyclerview.widget.RecyclerView;

/* renamed from: X.1LL, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1LL {
    public boolean A00;
    public int A01;
    public int A02;
    public C1LO A03;
    public boolean A04;

    public final void A00() {
        this.A02 = -1;
        this.A01 = RecyclerView.UNDEFINED_DURATION;
        this.A04 = false;
        this.A00 = false;
    }

    public final void A01(View view, int i) {
        int A08;
        boolean z = this.A04;
        C1LO c1lo = this.A03;
        if (z) {
            int A05 = c1lo.A05(view);
            C1LO c1lo2 = this.A03;
            A08 = A05 + (Integer.MIN_VALUE == c1lo2.A00 ? 0 : c1lo2.A04() - c1lo2.A00);
        } else {
            A08 = c1lo.A08(view);
        }
        this.A01 = A08;
        this.A02 = i;
    }

    public final void A02(View view, int i) {
        int A04;
        int min;
        C1LO c1lo = this.A03;
        if (Integer.MIN_VALUE == c1lo.A00 || (A04 = c1lo.A04() - c1lo.A00) >= 0) {
            A01(view, i);
            return;
        }
        this.A02 = i;
        boolean z = this.A04;
        C1LO c1lo2 = this.A03;
        if (z) {
            int A01 = (c1lo2.A01() - A04) - this.A03.A05(view);
            this.A01 = this.A03.A01() - A01;
            if (A01 <= 0) {
                return;
            }
            int A06 = this.A01 - this.A03.A06(view);
            int A03 = this.A03.A03();
            int min2 = A06 - (A03 + Math.min(this.A03.A08(view) - A03, 0));
            if (min2 >= 0) {
                return;
            } else {
                min = this.A01 + Math.min(A01, -min2);
            }
        } else {
            int A08 = c1lo2.A08(view);
            int A032 = A08 - this.A03.A03();
            this.A01 = A08;
            if (A032 <= 0) {
                return;
            }
            int A012 = (this.A03.A01() - Math.min(0, (this.A03.A01() - A04) - this.A03.A05(view))) - (A08 + this.A03.A06(view));
            if (A012 >= 0) {
                return;
            } else {
                min = this.A01 - Math.min(A032, -A012);
            }
        }
        this.A01 = min;
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("AnchorInfo{mPosition=");
        A0O.append(this.A02);
        A0O.append(", mCoordinate=");
        A0O.append(this.A01);
        A0O.append(", mLayoutFromEnd=");
        A0O.append(this.A04);
        A0O.append(", mValid=");
        A0O.append(this.A00);
        return AnonymousClass000.A0J(A0O, '}');
    }

    public C1LL() {
        A00();
    }
}
