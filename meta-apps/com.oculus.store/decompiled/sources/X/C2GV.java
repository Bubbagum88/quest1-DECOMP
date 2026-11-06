package X;

import com.facebook.common.dextricks.StringTreeSet;

/* renamed from: X.2GV, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2GV {
    public C441229i A0C = null;
    public C441229i A09 = null;
    public C441229i A0A = null;
    public C441229i A01 = null;
    public C441229i A02 = null;
    public C441229i A0B = null;
    public C441229i A08 = null;
    public C441229i A03 = null;
    public C441229i A00 = null;
    public C441229i A07 = null;
    public C441229i A06 = null;
    public C441229i A05 = null;
    public C441229i A04 = null;

    /* JADX WARN: Removed duplicated region for block: B:127:0x017f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C2IX A00(android.content.Context r19, float r20, float r21, int r22) {
        /*
            Method dump skipped, instructions count: 413
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2GV.A00(android.content.Context, float, float, int):X.2IX");
    }

    public final void A01(EnumC45952Ir enumC45952Ir, C441229i c441229i) {
        switch (enumC45952Ir.ordinal()) {
            case 0:
                this.A0C = c441229i;
                return;
            case 1:
                this.A09 = c441229i;
                return;
            case 2:
                this.A0A = c441229i;
                return;
            case 3:
                this.A02 = c441229i;
                return;
            case 4:
                this.A01 = c441229i;
                return;
            case 5:
                this.A0B = c441229i;
                return;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                this.A08 = c441229i;
                return;
            case 7:
                this.A03 = c441229i;
                return;
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                this.A00 = c441229i;
                return;
            case 9:
                this.A04 = c441229i;
                return;
            case 10:
                this.A05 = c441229i;
                return;
            case 11:
                this.A06 = c441229i;
                return;
            case 12:
                this.A07 = c441229i;
                return;
            default:
                throw new C03580Fe();
        }
    }

    public final boolean A02() {
        return (this.A0C == null && this.A09 == null && this.A0A == null && this.A01 == null && this.A02 == null && this.A0B == null && this.A08 == null && this.A03 == null && this.A00 == null && this.A07 == null && this.A06 == null && this.A05 == null && this.A04 == null) ? false : true;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C2GV) {
                C2GV c2gv = (C2GV) obj;
                if (!C12060fs.areEqual(this.A0C, c2gv.A0C) || !C12060fs.areEqual(this.A09, c2gv.A09) || !C12060fs.areEqual(this.A0A, c2gv.A0A) || !C12060fs.areEqual(this.A01, c2gv.A01) || !C12060fs.areEqual(this.A02, c2gv.A02) || !C12060fs.areEqual(this.A0B, c2gv.A0B) || !C12060fs.areEqual(this.A08, c2gv.A08) || !C12060fs.areEqual(this.A03, c2gv.A03) || !C12060fs.areEqual(this.A00, c2gv.A00) || !C12060fs.areEqual(this.A07, c2gv.A07) || !C12060fs.areEqual(this.A06, c2gv.A06) || !C12060fs.areEqual(this.A05, c2gv.A05) || !C12060fs.areEqual(this.A04, c2gv.A04)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (((((((((((((((((((((((AnonymousClass002.A0A(this.A0C) * 31) + AnonymousClass002.A0A(this.A09)) * 31) + AnonymousClass002.A0A(this.A0A)) * 31) + AnonymousClass002.A0A(this.A01)) * 31) + AnonymousClass002.A0A(this.A02)) * 31) + AnonymousClass002.A0A(this.A0B)) * 31) + AnonymousClass002.A0A(this.A08)) * 31) + AnonymousClass002.A0A(this.A03)) * 31) + AnonymousClass002.A0A(this.A00)) * 31) + AnonymousClass002.A0A(this.A07)) * 31) + AnonymousClass002.A0A(this.A06)) * 31) + AnonymousClass002.A0A(this.A05)) * 31) + AnonymousClass001.A0A(this.A04);
    }

    public final String toString() {
        C441229i c441229i = this.A0C;
        C441229i c441229i2 = this.A09;
        C441229i c441229i3 = this.A0A;
        C441229i c441229i4 = this.A01;
        C441229i c441229i5 = this.A02;
        C441229i c441229i6 = this.A0B;
        C441229i c441229i7 = this.A08;
        C441229i c441229i8 = this.A03;
        C441229i c441229i9 = this.A00;
        C441229i c441229i10 = this.A07;
        C441229i c441229i11 = this.A06;
        C441229i c441229i12 = this.A05;
        C441229i c441229i13 = this.A04;
        StringBuilder sbA0n = AnonymousClass000.A0n(c441229i, "BorderRadiusStyle(uniform=");
        sbA0n.append(", topLeft=");
        sbA0n.append(c441229i2);
        sbA0n.append(", topRight=");
        sbA0n.append(c441229i3);
        sbA0n.append(", bottomLeft=");
        sbA0n.append(c441229i4);
        sbA0n.append(", bottomRight=");
        sbA0n.append(c441229i5);
        sbA0n.append(", topStart=");
        sbA0n.append(c441229i6);
        sbA0n.append(", topEnd=");
        sbA0n.append(c441229i7);
        sbA0n.append(", bottomStart=");
        sbA0n.append(c441229i8);
        sbA0n.append(", bottomEnd=");
        sbA0n.append(c441229i9);
        sbA0n.append(", startStart=");
        sbA0n.append(c441229i10);
        sbA0n.append(", startEnd=");
        sbA0n.append(c441229i11);
        sbA0n.append(", endStart=");
        sbA0n.append(c441229i12);
        sbA0n.append(", endEnd=");
        return AnonymousClass003.A0Y(c441229i13, sbA0n);
    }
}
