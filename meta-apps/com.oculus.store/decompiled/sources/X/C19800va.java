package X;

import android.content.pm.Signature;
import java.util.List;

/* renamed from: X.0va, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C19800va {
    public final List<Signature> A00;
    public final boolean A01;
    public final boolean A02;

    /* JADX WARN: Multi-variable type inference failed */
    public C19800va(List<? extends Signature> list, boolean z, boolean z2) {
        this.A00 = list;
        this.A01 = z;
        this.A02 = z2;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C19800va) {
                C19800va c19800va = (C19800va) obj;
                if (!this.A00.equals(c19800va.A00) || this.A01 != c19800va.A01 || this.A02 != c19800va.A02) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return ((AnonymousClass000.A05(this.A00) + AnonymousClass002.A01(this.A01 ? 1 : 0)) * 31) + AnonymousClass002.A01(this.A02 ? 1 : 0);
    }

    public final String toString() {
        List<Signature> list = this.A00;
        boolean z = this.A01;
        boolean z2 = this.A02;
        StringBuilder sbA0n = AnonymousClass000.A0n(list, "SigningInfoCompat(signatures=");
        sbA0n.append(", hasMultipleSigners=");
        sbA0n.append(z);
        return AnonymousClass003.A0g(", hasPastSigningCertificates=", sbA0n, z2);
    }
}
