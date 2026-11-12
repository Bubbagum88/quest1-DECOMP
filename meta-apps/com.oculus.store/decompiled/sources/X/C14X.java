package X;

/* renamed from: X.14X, reason: invalid class name */
/* loaded from: classes.dex */
public final class C14X {
    public final int A00;
    public final int A01;

    public C14X(int i, int i2) {
        this.A00 = i;
        this.A01 = i2;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C14X) {
                C14X c14x = (C14X) obj;
                if (this.A00 != c14x.A00 || this.A01 != c14x.A01) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (this.A00 * 31) + this.A01;
    }

    public final String toString() {
        return AbstractC10410d4.A0R("CrashResilientEventSchemaKey(markerId=", ", schemaVersion=", ")", this.A00, this.A01);
    }
}
