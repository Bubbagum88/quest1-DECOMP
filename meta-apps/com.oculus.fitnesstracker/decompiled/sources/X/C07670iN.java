package X;

import android.view.View;

/* renamed from: X.0iN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07670iN {
    public boolean A00;
    public int A01;
    public int A02;
    public AbstractC07660iM A03;
    public boolean A04;

    public final void A00() {
        this.A02 = -1;
        this.A01 = Integer.MIN_VALUE;
        this.A04 = false;
        this.A00 = false;
    }

    public final void A01(View view, int i) {
        int A07;
        boolean z = this.A04;
        AbstractC07660iM abstractC07660iM = this.A03;
        if (z) {
            int A04 = abstractC07660iM.A04(view);
            AbstractC07660iM abstractC07660iM2 = this.A03;
            A07 = A04 + (Integer.MIN_VALUE == abstractC07660iM2.A00 ? 0 : abstractC07660iM2.A03() - abstractC07660iM2.A00);
        } else {
            A07 = abstractC07660iM.A07(view);
        }
        this.A01 = A07;
        this.A02 = i;
    }

    public final void A02(View view, int i) {
        int A03;
        int min;
        AbstractC07660iM abstractC07660iM = this.A03;
        if (Integer.MIN_VALUE == abstractC07660iM.A00 || (A03 = abstractC07660iM.A03() - abstractC07660iM.A00) >= 0) {
            A01(view, i);
            return;
        }
        this.A02 = i;
        boolean z = this.A04;
        AbstractC07660iM abstractC07660iM2 = this.A03;
        if (z) {
            int A00 = (abstractC07660iM2.A00() - A03) - this.A03.A04(view);
            this.A01 = this.A03.A00() - A00;
            if (A00 <= 0) {
                return;
            }
            int A05 = this.A01 - this.A03.A05(view);
            int A02 = this.A03.A02();
            int min2 = A05 - (A02 + Math.min(this.A03.A07(view) - A02, 0));
            if (min2 >= 0) {
                return;
            } else {
                min = this.A01 + Math.min(A00, -min2);
            }
        } else {
            int A07 = abstractC07660iM2.A07(view);
            int A022 = A07 - this.A03.A02();
            this.A01 = A07;
            if (A022 <= 0) {
                return;
            }
            int A002 = (this.A03.A00() - Math.min(0, (this.A03.A00() - A03) - this.A03.A04(view))) - (A07 + this.A03.A05(view));
            if (A002 >= 0) {
                return;
            } else {
                min = this.A01 - Math.min(A022, -A002);
            }
        }
        this.A01 = min;
    }

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("AnchorInfo{mPosition=");
        A0h.append(this.A02);
        A0h.append(", mCoordinate=");
        A0h.append(this.A01);
        A0h.append(", mLayoutFromEnd=");
        A0h.append(this.A04);
        A0h.append(", mValid=");
        A0h.append(this.A00);
        return C06910gm.A0o(A0h, '}');
    }

    public C07670iN() {
        A00();
    }
}
