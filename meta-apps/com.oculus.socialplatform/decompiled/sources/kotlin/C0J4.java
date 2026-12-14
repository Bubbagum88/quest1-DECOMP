package kotlin;

import androidx.annotation.VisibleForTesting;

@VisibleForTesting
/* renamed from: X.0J4, reason: invalid class name */
/* loaded from: classes.dex */
public class C0J4 {
    public final C09N<C0u8<?>> A00 = new C0rQ(new C0PD(150), new C0LV<C0u8<?>>() { // from class: X.0uB
        @Override // kotlin.C0LV
        public final /* bridge */ /* synthetic */ C0u8<?> A29() {
            C0J4 c0j4 = C0J4.this;
            ExecutorServiceC02010Jd executorServiceC02010Jd = c0j4.A04;
            ExecutorServiceC02010Jd executorServiceC02010Jd2 = c0j4.A05;
            ExecutorServiceC02010Jd executorServiceC02010Jd3 = c0j4.A06;
            ExecutorServiceC02010Jd executorServiceC02010Jd4 = c0j4.A03;
            return new C0u8<>(c0j4.A00, c0j4.A01, c0j4.A02, executorServiceC02010Jd, executorServiceC02010Jd2, executorServiceC02010Jd3, executorServiceC02010Jd4);
        }
    }, C0LY.A00);
    public final C0u9 A01;
    public final C0u9 A02;
    public final ExecutorServiceC02010Jd A03;
    public final ExecutorServiceC02010Jd A04;
    public final ExecutorServiceC02010Jd A05;
    public final ExecutorServiceC02010Jd A06;

    public C0J4(C0u9 c0u9, C0u9 c0u92, ExecutorServiceC02010Jd executorServiceC02010Jd, ExecutorServiceC02010Jd executorServiceC02010Jd2, ExecutorServiceC02010Jd executorServiceC02010Jd3, ExecutorServiceC02010Jd executorServiceC02010Jd4) {
        this.A04 = executorServiceC02010Jd;
        this.A05 = executorServiceC02010Jd2;
        this.A06 = executorServiceC02010Jd3;
        this.A03 = executorServiceC02010Jd4;
        this.A01 = c0u9;
        this.A02 = c0u92;
    }
}
