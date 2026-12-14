package X;

/* renamed from: X.0i8, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07600i8 {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public AbstractC06960gs A04;
    public AbstractC06960gs A05;

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("ChangeInfo{oldHolder=");
        A0h.append(this.A05);
        A0h.append(", newHolder=");
        A0h.append(this.A04);
        A0h.append(", fromX=");
        A0h.append(this.A00);
        A0h.append(", fromY=");
        A0h.append(this.A01);
        A0h.append(", toX=");
        A0h.append(this.A02);
        A0h.append(", toY=");
        A0h.append(this.A03);
        return C06910gm.A0o(A0h, '}');
    }

    public C07600i8(AbstractC06960gs abstractC06960gs, AbstractC06960gs abstractC06960gs2, int i, int i2, int i3, int i4) {
        this.A05 = abstractC06960gs;
        this.A04 = abstractC06960gs2;
        this.A00 = i;
        this.A01 = i2;
        this.A02 = i3;
        this.A03 = i4;
    }
}
