package X;

/* renamed from: X.0kf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07660kf extends C0Ns {
    public final InterfaceC10010qP A00;
    public final C08240ls A01;
    public final C08370m8 A02;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C07660kf) {
                C07660kf c07660kf = (C07660kf) obj;
                if (!C02940Rv.A0D(this.A02, c07660kf.A02) || !C02940Rv.A0D(this.A00, c07660kf.A00) || !C02940Rv.A0D(this.A01, c07660kf.A01)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return ((((this.A02.hashCode() * 31) + this.A00.hashCode()) * 31) + this.A01.hashCode()) * 31;
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("DatabaseAccessConfig(databaseConnectionManager=");
        A0O.append(this.A02);
        A0O.append(", operationInstrumentation=");
        A0O.append(this.A00);
        A0O.append(", changeManager=");
        A0O.append(this.A01);
        A0O.append(", printStatements=");
        A0O.append(false);
        return AnonymousClass000.A0J(A0O, ')');
    }

    public /* synthetic */ C07660kf(InterfaceC10010qP interfaceC10010qP, C08240ls c08240ls, C08370m8 c08370m8) {
        this.A02 = c08370m8;
        this.A00 = interfaceC10010qP;
        this.A01 = c08240ls;
    }
}
