package X;

/* renamed from: X.0hA, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06650hA {
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C06650hA) {
                C06650hA c06650hA = (C06650hA) obj;
                if (this.A01 != c06650hA.A01 || this.A02 != c06650hA.A02 || this.A03 != c06650hA.A03 || this.A00 != c06650hA.A00) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (((((this.A01 * 31) + this.A02) * 31) + this.A03) * 31) + this.A00;
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("CadenceRules(totalNumTips=");
        A0O.append(this.A01);
        A0O.append(", totalNumTipsPerEvent=");
        A0O.append(this.A02);
        A0O.append(", totalNumTipsPerDay=");
        A0O.append(this.A03);
        A0O.append(", timeSpanBetweenTipsInMinutes=");
        A0O.append(this.A00);
        return AnonymousClass000.A0J(A0O, ')');
    }

    public C06650hA(int i, int i2, int i3, int i4) {
        this.A01 = i;
        this.A02 = i2;
        this.A03 = i3;
        this.A00 = i4;
    }
}
