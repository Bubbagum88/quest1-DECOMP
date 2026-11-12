package X;

import java.util.Arrays;
import java.util.List;

/* renamed from: X.1QY, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1QY extends AbstractC26851Qd {
    public final C1QN A00;
    public final List<C1Po> A01;

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<LX/1Po;>;LX/1QN;)V */
    public C1QY(C1QN c1qn, List list) {
        this.A01 = list;
        this.A00 = c1qn;
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof C1QY) {
            return C12060fs.areEqual(this.A01, ((C1QY) obj).A01);
        }
        return false;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.A01});
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("ParametersSpec(parameterMetadataList=");
        sbA0o.append(this.A01);
        sbA0o.append(", componentMetadata=");
        return AnonymousClass003.A0X(this.A00, sbA0o);
    }
}
