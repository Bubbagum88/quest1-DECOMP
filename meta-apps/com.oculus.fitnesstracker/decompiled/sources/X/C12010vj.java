package X;

/* renamed from: X.0vj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12010vj extends AbstractC12000vi {
    public int A00;
    public boolean A01;
    public final int A02;
    public final int A03 = 1;

    public C12010vj(int i, int i2) {
        this.A02 = i2;
        boolean z = i <= i2;
        this.A01 = z;
        this.A00 = z ? i : i2;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return this.A01;
    }
}
