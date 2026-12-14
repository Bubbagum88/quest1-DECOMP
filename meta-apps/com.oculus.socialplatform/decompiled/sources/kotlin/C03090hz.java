package kotlin;

import java.util.concurrent.ThreadFactory;

/* renamed from: X.0hz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03090hz {
    public long A00;
    public final int A01;
    public final C003104k[] A02;

    public final C003104k A00() {
        int i = this.A01;
        if (i == 0) {
            return C03080hy.A02;
        }
        C003104k[] c003104kArr = this.A02;
        long j = this.A00;
        this.A00 = 1 + j;
        return c003104kArr[(int) (j % i)];
    }

    public C03090hz(int i, ThreadFactory threadFactory) {
        this.A01 = i;
        this.A02 = new C003104k[i];
        for (int i2 = 0; i2 < i; i2++) {
            this.A02[i2] = new C003104k(threadFactory);
        }
    }
}
