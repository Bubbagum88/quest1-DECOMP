package X;

import androidx.media3.common.Timeline;

/* renamed from: X.05P, reason: invalid class name */
/* loaded from: classes.dex */
public interface C05P extends C04Q {
    static void A00(C05P c05p) {
        if (c05p.A9t() == 2) {
            c05p.stop();
        }
    }

    void A3x();

    void A4L(C0PY c0py, C0PM c0pm, C05K c05k, C0SU[] c0suArr, long j, long j2, long j3, boolean z, boolean z2);

    C0L6 A63();

    long A6n(long j, long j2);

    C05J A8G();

    long A9A();

    int A9t();

    C05K A9x();

    int AAD();

    boolean AAq();

    void AB8(C0W8 c0w8, C0VL c0vl, int i);

    boolean ABX();

    boolean ABY();

    boolean ABt();

    void ACe();

    void AJx();

    void AKX(long j, long j2);

    void AKZ(C0PM c0pm, C05K c05k, C0SU[] c0suArr, long j, long j2);

    void AKq(long j);

    void ALd();

    void AM7(float f, float f2);

    void AMY(Timeline timeline);

    String getName();

    void reset();

    void start();

    void stop();
}
