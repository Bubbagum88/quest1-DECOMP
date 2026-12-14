package kotlin;

/* renamed from: X.4YU, reason: invalid class name */
/* loaded from: classes3.dex */
public class C4YU {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public C4Y1 A04;
    public C4Y1 A05;

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("ChangeInfo{oldHolder=");
        A0j.append(this.A05);
        A0j.append(", newHolder=");
        A0j.append(this.A04);
        A0j.append(", fromX=");
        A0j.append(this.A00);
        A0j.append(", fromY=");
        A0j.append(this.A01);
        A0j.append(", toX=");
        A0j.append(this.A02);
        A0j.append(", toY=");
        A0j.append(this.A03);
        return AnonymousClass001.A0c(A0j);
    }

    public C4YU(C4Y1 c4y1, C4Y1 c4y12, int i, int i2, int i3, int i4) {
        this.A05 = c4y1;
        this.A04 = c4y12;
        this.A00 = i;
        this.A01 = i2;
        this.A02 = i3;
        this.A03 = i4;
    }
}
