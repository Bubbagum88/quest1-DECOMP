package X;

/* renamed from: X.19W, reason: invalid class name */
/* loaded from: classes.dex */
public final class C19W extends C1C6 {
    public final C16220oH A00 = C16220oH.A01;

    public final boolean equals(Object o) {
        if (this == o) {
            return true;
        }
        if (o == null || getClass() != o.getClass()) {
            return false;
        }
        return this.A00.equals(((C19W) o).A00);
    }

    public final int hashCode() {
        return (-1876823561) + this.A00.hashCode();
    }

    public final String toString() {
        StringBuilder sb = new StringBuilder("Success {mOutputData=");
        sb.append(this.A00);
        sb.append('}');
        return sb.toString();
    }
}
