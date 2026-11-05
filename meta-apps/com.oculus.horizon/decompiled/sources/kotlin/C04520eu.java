package kotlin;

import java.security.cert.Certificate;
import java.util.List;

/* renamed from: X.0eu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04520eu {
    public final List<Certificate> A00;
    public final C04340ea A01;
    public final List<Certificate> A02;
    public final C0fP A03;

    public final boolean equals(Object obj) {
        if (!(obj instanceof C04520eu)) {
            return false;
        }
        C04520eu c04520eu = (C04520eu) obj;
        C04340ea c04340ea = this.A01;
        C04340ea c04340ea2 = c04520eu.A01;
        return C0fT.A08(c04340ea, c04340ea2) && c04340ea.equals(c04340ea2) && this.A00.equals(c04520eu.A00) && this.A02.equals(c04520eu.A02);
    }

    public final int hashCode() {
        C0fP c0fP = this.A03;
        return ((((((527 + (c0fP != null ? c0fP.hashCode() : 0)) * 31) + this.A01.hashCode()) * 31) + this.A00.hashCode()) * 31) + this.A02.hashCode();
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0fP;LX/0ea;Ljava/util/List<Ljava/security/cert/Certificate;>;Ljava/util/List<Ljava/security/cert/Certificate;>;)V */
    public C04520eu(List list, List list2, C04340ea c04340ea, C0fP c0fP) {
        this.A03 = c0fP;
        this.A01 = c04340ea;
        this.A00 = list;
        this.A02 = list2;
    }
}
