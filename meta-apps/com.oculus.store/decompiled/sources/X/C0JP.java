package X;

/* renamed from: X.0JP, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0JP extends C0JR {
    public final int A00;
    public final C0JQ A01;

    public /* synthetic */ C0JP(int i) {
        super(i);
        this.A00 = 0;
        this.A01 = null;
    }

    @Override // X.C0JR, X.InterfaceC04590Jk
    public final C0KA A7D(C0KD c0kd, C04610Jm c04610Jm) {
        C12060fs.A0T(c0kd, c04610Jm);
        C0JQ c0jq = this.A01;
        return c0jq != null ? c0jq.A7D(c0kd, c04610Jm) : super.A7D(c0kd, c04610Jm);
    }

    @Override // X.C0JR, X.InterfaceC04590Jk
    public final int A8M(int i) {
        C0JQ c0jq = this.A01;
        return c0jq != null ? c0jq.A8M(i) : super.A8M(i);
    }

    public C0JP(int i, int i2, int i3, int i4, int i5, boolean z) {
        C0JQ c0jq;
        super(i);
        this.A00 = i2;
        if (z) {
            c0jq = new C0JQ(i, i2, i3, i4, i5);
        } else {
            c0jq = null;
        }
        this.A01 = c0jq;
    }
}
