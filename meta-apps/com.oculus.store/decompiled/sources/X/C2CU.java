package X;

/* renamed from: X.2CU, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2CU {
    public static final InterfaceC39391ta<Boolean> A00;
    public static final InterfaceC39391ta<Boolean> A01;

    static {
        final int i = 0;
        A01 = new InterfaceC39391ta(i) { // from class: X.1dH
            public final int $t;

            {
                this.$t = i;
            }

            @Override // X.InterfaceC39391ta
            public final /* bridge */ /* synthetic */ Object get() {
                boolean z;
                switch (this.$t) {
                    case 0:
                        z = true;
                        break;
                    case 1:
                        z = false;
                        break;
                    default:
                        return null;
                }
                return Boolean.valueOf(z);
            }
        };
        final int i2 = 1;
        A00 = new InterfaceC39391ta(i2) { // from class: X.1dH
            public final int $t;

            {
                this.$t = i2;
            }

            @Override // X.InterfaceC39391ta
            public final /* bridge */ /* synthetic */ Object get() {
                boolean z;
                switch (this.$t) {
                    case 0:
                        z = true;
                        break;
                    case 1:
                        z = false;
                        break;
                    default:
                        return null;
                }
                return Boolean.valueOf(z);
            }
        };
    }
}
