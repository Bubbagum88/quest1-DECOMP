package kotlin;

import android.view.View;

/* renamed from: X.4ZA, reason: invalid class name */
/* loaded from: classes3.dex */
public class C4ZA {
    public boolean A00;
    public int A01;
    public int A02;
    public C4Z5 A03;
    public boolean A04;

    public final void A00() {
        this.A02 = -1;
        this.A01 = Integer.MIN_VALUE;
        this.A04 = false;
        this.A00 = false;
    }

    public final void A01(View view, int i) {
        int min;
        int A07 = this.A03.A07();
        if (A07 >= 0) {
            boolean z = this.A04;
            C4Z5 c4z5 = this.A03;
            this.A01 = z ? c4z5.A08(view) + this.A03.A07() : c4z5.A0B(view);
            this.A02 = i;
            return;
        }
        this.A02 = i;
        boolean z2 = this.A04;
        C4Z5 c4z52 = this.A03;
        if (z2) {
            int A02 = (c4z52.A02() - A07) - this.A03.A08(view);
            this.A01 = this.A03.A02() - A02;
            if (A02 <= 0) {
                return;
            }
            int A09 = this.A01 - this.A03.A09(view);
            int A05 = this.A03.A05();
            int min2 = A09 - (A05 + Math.min(this.A03.A0B(view) - A05, 0));
            if (min2 >= 0) {
                return;
            } else {
                min = this.A01 + Math.min(A02, -min2);
            }
        } else {
            int A0B = c4z52.A0B(view);
            int A00 = C4Z5.A00(this.A03, A0B);
            this.A01 = A0B;
            if (A00 <= 0) {
                return;
            }
            int A022 = (this.A03.A02() - Math.min(0, (this.A03.A02() - A07) - this.A03.A08(view))) - (A0B + this.A03.A09(view));
            if (A022 >= 0) {
                return;
            } else {
                min = this.A01 - Math.min(A00, -A022);
            }
        }
        this.A01 = min;
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("AnchorInfo{mPosition=");
        A0j.append(this.A02);
        A0j.append(", mCoordinate=");
        A0j.append(this.A01);
        A0j.append(", mLayoutFromEnd=");
        A0j.append(this.A04);
        A0j.append(", mValid=");
        A0j.append(this.A00);
        return AnonymousClass001.A0c(A0j);
    }

    public C4ZA() {
        A00();
    }
}
