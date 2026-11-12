package X;

/* renamed from: X.0hK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C12720hK {
    public final long A00;
    public final String A01;
    public final String A02;

    public C12720hK(String str, String str2, long j) {
        this.A01 = str;
        this.A02 = str2;
        this.A00 = j;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (getClass().equals(AnonymousClass002.A0e(obj))) {
                C12060fs.A0Y(obj, "null cannot be cast to non-null type androidx.appfunctions.metadata.AppFunctionSchemaMetadata");
                C12720hK c12720hK = (C12720hK) obj;
                if (this.A00 != c12720hK.A00 || !this.A01.equals(c12720hK.A01) || !this.A02.equals(c12720hK.A02)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass001.A0F(this.A02, AnonymousClass001.A0E(this.A01, AnonymousClass001.A04(this.A00) * 31));
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("AppFunctionSchemaMetadata(category='");
        sbA0o.append(this.A01);
        sbA0o.append("', name='");
        sbA0o.append(this.A02);
        sbA0o.append("', version=");
        sbA0o.append(this.A00);
        return AnonymousClass001.A0j(sbA0o, ')');
    }
}
