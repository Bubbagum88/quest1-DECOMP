package X;

/* renamed from: X.168, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass168 extends C17T {
    public final long A00;

    @Override // X.C17n
    public final boolean equals(Object obj) {
        if (obj != this) {
            return obj != null && obj.getClass() == getClass() && ((AnonymousClass168) obj).A00 == this.A00;
        }
        return true;
    }

    public final int hashCode() {
        long j = this.A00;
        return ((int) j) ^ ((int) (j >> 32));
    }

    public AnonymousClass168(long j) {
        this.A00 = j;
    }
}
