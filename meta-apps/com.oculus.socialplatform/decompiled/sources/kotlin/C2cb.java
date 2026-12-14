package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;

@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2cb, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2cb extends C2cd {
    public final C08842Pw A00;

    public final boolean equals(Object o) {
        if (this == o) {
            return true;
        }
        if (o == null || getClass() != o.getClass()) {
            return false;
        }
        return this.A00.equals(((C2cb) o).A00);
    }

    public final int hashCode() {
        return (-1876823561) + this.A00.hashCode();
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("Success {mOutputData=");
        A0j.append(this.A00);
        return AnonymousClass001.A0c(A0j);
    }

    public C2cb(@NonNull C08842Pw outputData) {
        this.A00 = outputData;
    }

    public C2cb() {
        this(C08842Pw.A01);
    }
}
