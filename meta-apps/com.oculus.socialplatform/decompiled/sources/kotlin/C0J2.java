package kotlin;

/* renamed from: X.0J2, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0J2 {
    public static final C0J2 A02 = new C0J2() { // from class: X.0uF
        @Override // kotlin.C0J2
        public final boolean A00() {
            return false;
        }

        @Override // kotlin.C0J2
        public final boolean A01() {
            return false;
        }

        @Override // kotlin.C0J2
        public final boolean A02(C0IL c0il) {
            return false;
        }

        @Override // kotlin.C0J2
        public final boolean A03(C0IL c0il, Integer num, boolean z) {
            return false;
        }
    };
    public static final C0J2 A01 = new C0J2() { // from class: X.0uE
        @Override // kotlin.C0J2
        public final boolean A00() {
            return true;
        }

        @Override // kotlin.C0J2
        public final boolean A01() {
            return false;
        }

        @Override // kotlin.C0J2
        public final boolean A03(C0IL c0il, Integer num, boolean z) {
            return false;
        }

        @Override // kotlin.C0J2
        public final boolean A02(C0IL c0il) {
            return (c0il == C0IL.DATA_DISK_CACHE || c0il == C0IL.MEMORY_CACHE) ? false : true;
        }
    };
    public static final C0J2 A00 = new C0J2() { // from class: X.0uD
        @Override // kotlin.C0J2
        public final boolean A00() {
            return true;
        }

        @Override // kotlin.C0J2
        public final boolean A01() {
            return true;
        }

        @Override // kotlin.C0J2
        public final boolean A02(C0IL c0il) {
            return AnonymousClass001.A1Z(c0il, C0IL.REMOTE);
        }

        @Override // kotlin.C0J2
        public final boolean A03(C0IL c0il, Integer num, boolean z) {
            return ((z && c0il == C0IL.DATA_DISK_CACHE) || c0il == C0IL.LOCAL) && num == AnonymousClass004.A01;
        }
    };

    public abstract boolean A00();

    public abstract boolean A01();

    public abstract boolean A02(C0IL c0il);

    public abstract boolean A03(C0IL c0il, Integer num, boolean z);
}
