package X;

import java.nio.IntBuffer;
import java.util.concurrent.locks.ReentrantLock;

/* renamed from: X.14g, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C227914g implements InterfaceC21240yN {
    public static final C227414b A05 = new C227414b();
    public C228014i A01;
    public C227714e A02;
    public IntBuffer A03;
    public final ReentrantLock A04 = new ReentrantLock();
    public int A00 = 1;

    public static final int A00(C227914g c227914g, int i, int i2) {
        int i3;
        C228014i c228014i = c227914g.A01;
        int i4 = -1;
        if (c228014i != null) {
            int i5 = 0;
            while (true) {
                int iA01 = ((c228014i.A00 * i5) + C228014i.A01(c228014i, i, i2, i5)) * 3;
                IntBuffer intBuffer = c228014i.A01;
                intBuffer.position(iA01);
                int i6 = intBuffer.get();
                int i7 = intBuffer.get();
                if (i != i6 || i2 != i7) {
                    i5++;
                    if (i5 >= 2) {
                        break;
                    }
                } else {
                    int i8 = intBuffer.get();
                    if (i8 != 0 && (i3 = (1879048192 & i8) >>> 28) < 5) {
                        i4 = i8 & 268435455;
                        boolean zA1I = AnonymousClass002.A1I(i8 & AbstractC48602Uo.MUTABLE_FLAG_MASK);
                        C228014i c228014i2 = c227914g.A01;
                        C12060fs.A0O(c228014i2);
                        int i9 = ((i3 + 1) << 28) | i4;
                        if (zA1I) {
                            i9 |= AbstractC48602Uo.MUTABLE_FLAG_MASK;
                        }
                        c228014i2.A03(i, i2, i9);
                    }
                }
            }
        }
        return i4;
    }

    @Override // X.C1Z5
    public final void AK9(int i, int i2) {
        ReentrantLock reentrantLock = this.A04;
        reentrantLock.lock();
        try {
            C228014i c228014i = this.A01;
            if (c228014i != null) {
                c228014i.A02(i, i2);
            }
        } finally {
            reentrantLock.unlock();
        }
    }
}
