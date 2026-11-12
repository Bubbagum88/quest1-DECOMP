package X;

/* renamed from: X.1U9, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1U9 {
    public long A00 = 0;

    public final boolean equals(Object obj) {
        return this == obj || ((obj instanceof C1U9) && this.A00 == ((C1U9) obj).A00);
    }

    public final int hashCode() {
        int i = (int) (0 >>> 32);
        return (((((int) this.A00) * 31) + i) * 31) + i;
    }

    public final String toString() {
        StringBuilder sbA0q = AnonymousClass001.A0q("PackageInfoArg(_selectedFieldsFlag=", this.A00);
        sbA0q.append(", _originFilter=");
        sbA0q.append(0L);
        return AnonymousClass003.A0f(", _statusFilter=", sbA0q, 0L);
    }
}
