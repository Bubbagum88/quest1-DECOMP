package X;

/* renamed from: X.1Pp, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1Pp {
    public final AbstractC26911Qj A00;
    public final String A01;

    public C1Pp(AbstractC26911Qj abstractC26911Qj, String str) {
        this.A00 = abstractC26911Qj;
        this.A01 = str;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (getClass().equals(AnonymousClass002.A0e(obj))) {
                C12060fs.A0Y(obj, "null cannot be cast to non-null type androidx.appfunctions.metadata.AppFunctionResponseMetadata");
                C1Pp c1Pp = (C1Pp) obj;
                if (!this.A00.equals(c1Pp.A00) || !this.A01.equals(c1Pp.A01)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass001.A0F(this.A01, AnonymousClass000.A05(this.A00));
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("AppFunctionResponseMetadata(valueType=");
        sbA0o.append(this.A00);
        sbA0o.append(", description=");
        return AnonymousClass003.A0d(this.A01, sbA0o);
    }
}
