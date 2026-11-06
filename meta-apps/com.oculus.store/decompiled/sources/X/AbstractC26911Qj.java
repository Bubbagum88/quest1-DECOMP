package X;

/* renamed from: X.1Qj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC26911Qj {
    public final String A00;
    public final boolean A01;

    public AbstractC26911Qj(boolean z, String str) {
        this.A01 = z;
        this.A00 = str;
    }

    public static void A00(AbstractC26911Qj abstractC26911Qj, StringBuilder sb) {
        sb.append(abstractC26911Qj.A01);
        sb.append(", description=");
        sb.append(abstractC26911Qj.A00);
        sb.append(')');
    }

    public boolean equals(Object obj) {
        if (this != obj) {
            if (getClass().equals(AnonymousClass002.A0e(obj))) {
                C12060fs.A0Y(obj, "null cannot be cast to non-null type androidx.appfunctions.metadata.AppFunctionDataTypeMetadata");
                AbstractC26911Qj abstractC26911Qj = (AbstractC26911Qj) obj;
                if (!this.A00.equals(abstractC26911Qj.A00) || this.A01 != abstractC26911Qj.A01) {
                }
            }
            return false;
        }
        return true;
    }

    public int hashCode() {
        return AnonymousClass000.A07(this.A00) + AnonymousClass002.A01(this.A01 ? 1 : 0);
    }
}
