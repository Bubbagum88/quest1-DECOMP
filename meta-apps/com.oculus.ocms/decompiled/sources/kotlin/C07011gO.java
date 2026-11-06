package kotlin;

import java.security.cert.Certificate;
import java.util.List;

/* renamed from: X.1gO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07011gO {
    public final List<Certificate> A00;
    public final C07031gQ A01;
    public final List<Certificate> A02;
    public final C1gW A03;

    public final boolean equals(Object obj) {
        if (!(obj instanceof C07011gO)) {
            return false;
        }
        C07011gO c07011gO = (C07011gO) obj;
        C07031gQ c07031gQ = this.A01;
        C07031gQ c07031gQ2 = c07011gO.A01;
        return C06571fP.A08(c07031gQ, c07031gQ2) && c07031gQ.equals(c07031gQ2) && this.A00.equals(c07011gO.A00) && this.A02.equals(c07011gO.A02);
    }

    public final int hashCode() {
        C1gW c1gW = this.A03;
        return ((C04790l0.A01(this.A01, (527 + (c1gW != null ? c1gW.hashCode() : 0)) * 31) + this.A00.hashCode()) * 31) + this.A02.hashCode();
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1gW;LX/1gQ;Ljava/util/List<Ljava/security/cert/Certificate;>;Ljava/util/List<Ljava/security/cert/Certificate;>;)V */
    public C07011gO(List list, List list2, C07031gQ c07031gQ, C1gW c1gW) {
        this.A03 = c1gW;
        this.A01 = c07031gQ;
        this.A00 = list;
        this.A02 = list2;
    }
}
