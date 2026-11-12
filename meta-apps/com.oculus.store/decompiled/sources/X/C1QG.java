package X;

import java.util.List;

/* renamed from: X.1QG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1QG {
    public final C1QN A00;
    public final C1Pp A01;
    public final C12720hK A02;
    public final List<C1Po> A03;

    public /* synthetic */ C1QG(C1Pp c1Pp, C12720hK c12720hK, List list) {
        C1QN c1qn = new C1QN(C13880jg.A00);
        this.A02 = c12720hK;
        this.A03 = list;
        this.A01 = c1Pp;
        this.A00 = c1qn;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C1QG) {
                C1QG c1qg = (C1QG) obj;
                if (!this.A02.equals(c1qg.A02) || !C12060fs.areEqual(this.A03, c1qg.A03) || !this.A01.equals(c1qg.A01) || !this.A00.equals(c1qg.A00)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass001.A0C(this.A00, AnonymousClass001.A0C(this.A01, AnonymousClass001.A0C(this.A03, AnonymousClass001.A0C(this.A02, 535403546)))) * 31;
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("CompileTimeAppFunctionMetadata(id=");
        sbA0o.append("com.oculus.store.appfunctions.functions.OpenAppInStoreFunction#openAppInStore");
        sbA0o.append(", isEnabledByDefault=");
        sbA0o.append(true);
        sbA0o.append(", schema=");
        sbA0o.append(this.A02);
        sbA0o.append(", parameters=");
        sbA0o.append(this.A03);
        sbA0o.append(", response=");
        sbA0o.append(this.A01);
        sbA0o.append(", components=");
        sbA0o.append(this.A00);
        sbA0o.append(", description=");
        sbA0o.append("");
        sbA0o.append(", deprecation=");
        return AnonymousClass003.A0X(null, sbA0o);
    }
}
