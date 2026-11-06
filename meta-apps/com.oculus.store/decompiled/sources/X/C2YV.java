package X;

/* renamed from: X.2YV, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2YV extends C01K {
    public final int A00;

    public C2YV(int i) {
        this.A00 = i;
    }

    public final boolean equals(Object obj) {
        return this == obj || ((obj instanceof C2YV) && this.A00 == ((C2YV) obj).A00);
    }

    public final int hashCode() {
        return this.A00;
    }

    public final String toString() {
        return AbstractC10410d4.A0K("Key(value=", ")", this.A00);
    }
}
