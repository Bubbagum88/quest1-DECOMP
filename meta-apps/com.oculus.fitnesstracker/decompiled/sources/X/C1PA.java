package X;

/* renamed from: X.1PA, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1PA extends C1Ve {
    public final C148715a A00;

    public final boolean equals(Object o) {
        if (this == o) {
            return true;
        }
        if (o == null || getClass() != o.getClass()) {
            return false;
        }
        return this.A00.equals(((C1PA) o).A00);
    }

    public final int hashCode() {
        return (-1876823561) + this.A00.hashCode();
    }

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("Success {mOutputData=");
        A0h.append(this.A00);
        return C06910gm.A0o(A0h, '}');
    }

    public C1PA(C148715a outputData) {
        this.A00 = outputData;
    }

    public C1PA() {
        this(C148715a.A01);
    }
}
