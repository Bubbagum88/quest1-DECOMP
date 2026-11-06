package X;

/* renamed from: X.19V, reason: invalid class name */
/* loaded from: classes.dex */
public final class C19V extends C1C6 {
    public final C16220oH A00 = C16220oH.A01;

    public final boolean equals(Object o) {
        if (this == o) {
            return true;
        }
        if (o == null || getClass() != o.getClass()) {
            return false;
        }
        return this.A00.equals(((C19V) o).A00);
    }

    public final int hashCode() {
        return 846803280 + this.A00.hashCode();
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("Failure {mOutputData=");
        sbA0o.append(this.A00);
        return AnonymousClass002.A0q(sbA0o);
    }
}
