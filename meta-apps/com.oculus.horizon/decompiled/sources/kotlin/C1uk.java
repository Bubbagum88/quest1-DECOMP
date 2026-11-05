package kotlin;

import androidx.annotation.RestrictTo;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.1uk, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1uk extends C1jx {
    public final C09321ui A00 = C09321ui.A01;

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        return this.A00.equals(((C1uk) obj).A00);
    }

    public final int hashCode() {
        return C08540qd.A06(C1uk.class.getName()) + this.A00.hashCode();
    }

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("Failure {mOutputData=");
        sbA0f.append(this.A00);
        return AnonymousClass000.A0X(sbA0f);
    }
}
