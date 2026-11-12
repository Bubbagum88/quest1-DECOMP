package X;

/* renamed from: X.0a0, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C08740a0 implements C0SC {
    public final long A00;
    public final long A01;
    public final long A02;

    public C08740a0(long j, long j2, long j3) {
        this.A00 = j;
        this.A01 = j2;
        this.A02 = j3;
    }

    @Override // X.C0SC
    public final /* synthetic */ byte[] AAb() {
        return null;
    }

    @Override // X.C0SC
    public final /* synthetic */ C0SU AAc() {
        return null;
    }

    @Override // X.C0SC
    public final /* synthetic */ void AIg(C2UB c2ub) {
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C08740a0) {
                C08740a0 c08740a0 = (C08740a0) obj;
                if (this.A00 != c08740a0.A00 || this.A01 != c08740a0.A01 || this.A02 != c08740a0.A02) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        long j = this.A00;
        return AnonymousClass002.A04((527 + ((int) (j ^ (j >>> 32)))) * 31, this.A01) + ((int) this.A02);
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("Mp4Timestamp: creation time=");
        sbA0o.append(this.A00);
        sbA0o.append(", modification time=");
        sbA0o.append(this.A01);
        sbA0o.append(", timescale=");
        sbA0o.append(this.A02);
        return sbA0o.toString();
    }
}
