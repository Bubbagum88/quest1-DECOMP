package X;

/* renamed from: X.14n, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C14n {
    public final int A00;

    public final boolean equals(Object obj) {
        return this == obj || ((obj instanceof C14n) && this.A00 == ((C14n) obj).A00);
    }

    public final int hashCode() {
        return (Integer.valueOf(this.A00).hashCode() * 31) + 1;
    }

    public final String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("RtcTone(resource=");
        A0o.append(this.A00);
        A0o.append(", isLoop=");
        A0o.append(true);
        return AnonymousClass000.A0l(A0o, ')');
    }

    public C14n(int i) {
        this.A00 = i;
    }
}
