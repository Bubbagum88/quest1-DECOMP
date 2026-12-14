package X;

import java.util.Map;

/* renamed from: X.01j, reason: invalid class name */
/* loaded from: classes.dex */
public final class C01j implements Map.Entry {
    public C01j A00;
    public C01j A01;
    public final Object A02;
    public final Object A03;

    @Override // java.util.Map.Entry
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof C01j)) {
            return false;
        }
        C01j c01j = (C01j) obj;
        return this.A02.equals(c01j.A02) && this.A03.equals(c01j.A03);
    }

    @Override // java.util.Map.Entry
    public final Object getKey() {
        return this.A02;
    }

    @Override // java.util.Map.Entry
    public final Object getValue() {
        return this.A03;
    }

    @Override // java.util.Map.Entry
    public final int hashCode() {
        return this.A02.hashCode() ^ this.A03.hashCode();
    }

    @Override // java.util.Map.Entry
    public final Object setValue(Object obj) {
        throw new UnsupportedOperationException("An entry modification is not supported");
    }

    public C01j(Object obj, Object obj2) {
        this.A02 = obj;
        this.A03 = obj2;
    }

    public final String toString() {
        StringBuilder A0e = AnonymousClass000.A0e();
        A0e.append(this.A02);
        A0e.append("=");
        return AnonymousClass000.A0M(this.A03, A0e);
    }
}
