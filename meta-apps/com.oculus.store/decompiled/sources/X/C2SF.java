package X;

import com.google.common.base.Function;

/* renamed from: X.2SF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2SF implements Function {
    public final int $t;
    public final Object A00;

    public C2SF(Object obj, int i) {
        this.$t = i;
        this.A00 = obj;
    }

    @Override // com.google.common.base.Function
    public final Object apply(Object obj) {
        switch (this.$t) {
            case 0:
                return this.A00;
            case 1:
                C0SU c0su = C0Z1.A0e;
                return obj;
            default:
                C0SU c0su2 = C0Z2.A0Z;
                return obj;
        }
    }
}
