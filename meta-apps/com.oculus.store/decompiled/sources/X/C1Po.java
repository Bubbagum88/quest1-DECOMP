package X;

/* renamed from: X.1Po, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1Po {
    public final AbstractC26911Qj A00;
    public final String A01;
    public final boolean A02;
    public final String A03;

    public C1Po(AbstractC26911Qj abstractC26911Qj, String str, String str2, boolean z) {
        this.A01 = str;
        this.A02 = z;
        this.A00 = abstractC26911Qj;
        this.A03 = str2;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (getClass().equals(AnonymousClass002.A0e(obj))) {
                C12060fs.A0Y(obj, "null cannot be cast to non-null type androidx.appfunctions.metadata.AppFunctionParameterMetadata");
                C1Po c1Po = (C1Po) obj;
                if (!this.A01.equals(c1Po.A01) || this.A02 != c1Po.A02 || !this.A00.equals(c1Po.A00) || !this.A03.equals(c1Po.A03)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass001.A0F(this.A03, AnonymousClass001.A0C(this.A00, (AnonymousClass000.A07(this.A01) + AnonymousClass002.A01(this.A02 ? 1 : 0)) * 31));
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("AppFunctionParameterMetadata(name=");
        sbA0o.append(this.A01);
        sbA0o.append(", isRequired=");
        sbA0o.append(this.A02);
        sbA0o.append(", dataType=");
        sbA0o.append(this.A00);
        sbA0o.append(",description=");
        return AnonymousClass003.A0d(this.A03, sbA0o);
    }
}
