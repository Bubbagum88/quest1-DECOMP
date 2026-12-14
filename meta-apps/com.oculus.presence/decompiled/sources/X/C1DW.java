package X;

/* renamed from: X.1DW, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1DW extends C1DU {
    public final long A00;

    @Override // X.C0eG
    public final boolean equals(Object obj) {
        if (obj != this) {
            return obj != null && obj.getClass() == getClass() && ((C1DW) obj).A00 == this.A00;
        }
        return true;
    }

    public final int hashCode() {
        long j = this.A00;
        return ((int) j) ^ ((int) (j >> 32));
    }

    public C1DW(long j) {
        this.A00 = j;
    }
}
