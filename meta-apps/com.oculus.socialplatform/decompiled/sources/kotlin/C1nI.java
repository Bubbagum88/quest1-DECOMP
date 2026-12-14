package kotlin;

/* renamed from: X.1nI, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1nI extends C1p9 {
    public final long A00;

    @Override // kotlin.C0qB
    public final boolean equals(Object obj) {
        if (obj != this) {
            return obj != null && obj.getClass() == getClass() && ((C1nI) obj).A00 == this.A00;
        }
        return true;
    }

    public final int hashCode() {
        long j = this.A00;
        return ((int) j) ^ ((int) (j >> 32));
    }

    public C1nI(long j) {
        this.A00 = j;
    }
}
