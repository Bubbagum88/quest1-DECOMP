package X;

/* renamed from: X.13Q, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C13Q extends C13P {
    public final C13T A00;

    public final boolean equals(Object obj) {
        return obj == this || ((obj instanceof C13Q) && ((C13Q) obj).A00.equals(this.A00));
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public C13Q(C13T c13t) {
        this.A00 = c13t;
    }
}
