package X;

import java.util.concurrent.TimeUnit;

/* renamed from: X.14W, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C14W {
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03;
    public final int A04;
    public final long A05;

    public C14W(int i, int i2, int i3, int i4, int i5, long j) {
        this.A02 = i;
        this.A00 = i2;
        this.A04 = i3;
        this.A03 = i4;
        this.A01 = i5;
        this.A05 = j;
    }

    public C14W(int i, int i2, int i3, int i4, int i5) {
        this(i, i2, i3, i4, i5, TimeUnit.MINUTES.toMillis(5L));
    }
}
