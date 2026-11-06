package X;

/* renamed from: X.10J, reason: invalid class name */
/* loaded from: classes.dex */
public final class C10J extends C01K {
    public final int A00;
    public final boolean A01;
    public final boolean A02;
    public final boolean A03;

    public C10J(int i, boolean z, boolean z2, boolean z3) {
        this.A01 = z;
        this.A00 = i;
        this.A02 = z2;
        this.A03 = z3;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C10J) {
                C10J c10j = (C10J) obj;
                if (this.A01 != c10j.A01 || this.A00 != c10j.A00 || this.A02 != c10j.A02 || this.A03 != c10j.A03) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (((((AnonymousClass002.A01(this.A01 ? 1 : 0) * 31) + this.A00) * 31) + AnonymousClass002.A01(this.A02 ? 1 : 0)) * 31) + AnonymousClass002.A01(this.A03 ? 1 : 0);
    }

    public final String toString() {
        boolean z = this.A01;
        int i = this.A00;
        boolean z2 = this.A02;
        boolean z3 = this.A03;
        StringBuilder sbA0s = AnonymousClass001.A0s("ProfileVerifierCompilationStatus(appApkHasEmbeddedProfile=", z);
        sbA0s.append(", getProfileInstallResultCode=");
        sbA0s.append(i);
        sbA0s.append(", hasProfileEnqueuedForCompilation=");
        sbA0s.append(z2);
        return AnonymousClass003.A0g(", isCompiledWithProfile=", sbA0s, z3);
    }
}
