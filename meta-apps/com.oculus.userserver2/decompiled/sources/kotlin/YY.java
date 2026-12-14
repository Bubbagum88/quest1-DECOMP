package kotlin;

import java.security.cert.Certificate;
import java.util.List;

/* loaded from: classes2.dex */
public final class YY {
    public final List<Certificate> A00;
    public final C0277lI A01;
    public final List<Certificate> A02;
    public final EnumC0173bQ A03;

    public final boolean equals(Object obj) {
        if (!(obj instanceof YY)) {
            return false;
        }
        YY yy = (YY) obj;
        C0277lI c0277lI = this.A01;
        C0277lI c0277lI2 = yy.A01;
        return Zr.A08(c0277lI, c0277lI2) && c0277lI.equals(c0277lI2) && this.A00.equals(yy.A00) && this.A02.equals(yy.A02);
    }

    public final int hashCode() {
        EnumC0173bQ enumC0173bQ = this.A03;
        return ((((((527 + (enumC0173bQ != null ? enumC0173bQ.hashCode() : 0)) * 31) + this.A01.hashCode()) * 31) + this.A00.hashCode()) * 31) + this.A02.hashCode();
    }

    /* JADX WARN: Incorrect types in method signature: (LX/bQ;LX/lI;Ljava/util/List<Ljava/security/cert/Certificate;>;Ljava/util/List<Ljava/security/cert/Certificate;>;)V */
    public YY(List list, List list2, C0277lI c0277lI, EnumC0173bQ enumC0173bQ) {
        this.A03 = enumC0173bQ;
        this.A01 = c0277lI;
        this.A00 = list;
        this.A02 = list2;
    }
}
