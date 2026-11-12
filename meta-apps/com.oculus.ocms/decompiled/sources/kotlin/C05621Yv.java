package kotlin;

import androidx.annotation.RestrictTo;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.1Yv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05621Yv extends C1f9 {
    public final C1Y6 A00 = C1Y6.A01;

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        return this.A00.equals(((C05621Yv) obj).A00);
    }

    public final int hashCode() {
        return C04790l0.A02(C05621Yv.class.getName()) + this.A00.hashCode();
    }

    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("Failure {mOutputData=");
        sbA0Y.append(this.A00);
        return AnonymousClass000.A0S(sbA0Y, '}');
    }
}
