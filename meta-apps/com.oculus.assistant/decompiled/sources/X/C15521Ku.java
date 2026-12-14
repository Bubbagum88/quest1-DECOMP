package X;

/* renamed from: X.1Ku, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15521Ku {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public C1L6 A04;
    public C1L6 A05;

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("ChangeInfo{oldHolder=");
        A0O.append(this.A05);
        A0O.append(", newHolder=");
        A0O.append(this.A04);
        A0O.append(", fromX=");
        A0O.append(this.A00);
        A0O.append(", fromY=");
        A0O.append(this.A01);
        A0O.append(", toX=");
        A0O.append(this.A02);
        A0O.append(", toY=");
        A0O.append(this.A03);
        return AnonymousClass000.A0J(A0O, '}');
    }

    public C15521Ku(C1L6 c1l6, C1L6 c1l62, int i, int i2, int i3, int i4) {
        this.A05 = c1l6;
        this.A04 = c1l62;
        this.A00 = i;
        this.A01 = i2;
        this.A02 = i3;
        this.A03 = i4;
    }
}
