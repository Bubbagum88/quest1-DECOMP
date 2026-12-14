package kotlin;

import androidx.annotation.RestrictTo;

@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2ca, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2ca extends C2cd {
    public final C08842Pw A00 = C08842Pw.A01;

    public final boolean equals(Object o) {
        if (this == o) {
            return true;
        }
        if (o == null || getClass() != o.getClass()) {
            return false;
        }
        return this.A00.equals(((C2ca) o).A00);
    }

    public final int hashCode() {
        return 846803280 + this.A00.hashCode();
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("Failure {mOutputData=");
        A0j.append(this.A00);
        return AnonymousClass001.A0c(A0j);
    }
}
