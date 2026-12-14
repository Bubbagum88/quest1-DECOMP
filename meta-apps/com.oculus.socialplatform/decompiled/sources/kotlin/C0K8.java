package kotlin;

/* renamed from: X.0K8, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0K8 {
    public static final C0IX<C0K8> A00;
    public static final C0K8 A02;
    public static final C0K8 A03;
    public static final C0K8 A05;
    public static final C0K8 A04 = new C0K8() { // from class: X.0sQ
        @Override // kotlin.C0K8
        public final float A00(int i, int i2, int i3, int i4) {
            return Math.min(i3 / i, i4 / i2);
        }

        @Override // kotlin.C0K8
        public final Integer A01(int i, int i2, int i3, int i4) {
            return AnonymousClass004.A01;
        }
    };
    public static final C0K8 A01 = new C0K8() { // from class: X.0sS
        @Override // kotlin.C0K8
        public final float A00(int i, int i2, int i3, int i4) {
            return Math.min(1.0f, C0K8.A04.A00(i, i2, i3, i4));
        }

        @Override // kotlin.C0K8
        public final Integer A01(int i, int i2, int i3, int i4) {
            return A00(i, i2, i3, i4) == 1.0f ? AnonymousClass004.A01 : C0K8.A04.A01(i, i2, i3, i4);
        }
    };

    public abstract float A00(int i, int i2, int i3, int i4);

    public abstract Integer A01(int i, int i2, int i3, int i4);

    static {
        C0K8 c0k8 = new C0K8() { // from class: X.0sR
            @Override // kotlin.C0K8
            public final float A00(int i, int i2, int i3, int i4) {
                return Math.max(i3 / i, i4 / i2);
            }

            @Override // kotlin.C0K8
            public final Integer A01(int i, int i2, int i3, int i4) {
                return AnonymousClass004.A01;
            }
        };
        A02 = c0k8;
        A05 = new C0K8() { // from class: X.0sP
            @Override // kotlin.C0K8
            public final float A00(int i, int i2, int i3, int i4) {
                return 1.0f;
            }

            @Override // kotlin.C0K8
            public final Integer A01(int i, int i2, int i3, int i4) {
                return AnonymousClass004.A01;
            }
        };
        A03 = c0k8;
        A00 = new C0IX<>(C0IX.A04, c0k8, "com.bumptech.glide.load.resource.bitmap.Downsampler.DownsampleStrategy");
    }
}
