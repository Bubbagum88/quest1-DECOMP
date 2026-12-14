package kotlin;

/* renamed from: X.13G, reason: invalid class name */
/* loaded from: classes.dex */
public final class C13G {
    public static final C13M<Object, Object> A03 = new C13M<Object, Object>() { // from class: X.0jb
        @Override // kotlin.C13M
        public final Object apply(Object obj) {
            return obj;
        }

        public final String toString() {
            return "IdentityFunction";
        }
    };
    public static final Runnable A05 = new Runnable() { // from class: X.13J
        public static final String __redex_internal_original_name = "Functions$EmptyRunnable";

        @Override // java.lang.Runnable
        public final void run() {
        }

        public final String toString() {
            return "EmptyRunnable";
        }
    };
    public static final C13V A00 = new C13V() { // from class: X.0jg
        @Override // kotlin.C13V
        public final void run() {
        }

        public final String toString() {
            return "EmptyAction";
        }
    };
    public static final C13Q<Object> A01 = new C13Q<Object>() { // from class: X.0jf
        @Override // kotlin.C13Q
        public final void accept(Object obj) {
        }

        public final String toString() {
            return "EmptyConsumer";
        }
    };
    public static final C13Q<Throwable> A02 = new C13Q<Throwable>() { // from class: X.0jV
        @Override // kotlin.C13Q
        public final /* bridge */ /* synthetic */ void accept(Throwable th) throws Exception {
            C12U.A07(new C13Y(th));
        }
    };
    public static final C13L<Object> A04 = new C13L<Object>() { // from class: X.0jU
        @Override // kotlin.C13L
        public final boolean test(Object obj) {
            return true;
        }
    };
}
