package kotlin;

import java.util.ArrayList;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.locks.ReentrantLock;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
/* renamed from: X.1sT, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1sT {
    public C1sR A00;
    public final C0Q6 A01;
    public final C1sU A02;
    public final C09171sm A03;

    @GuardedBy("mLock")
    public final C0N6<ArrayList<String>> A04 = new C1sb();
    public final C1tC A05;
    public final C09171sm A06;
    public final C1jq A07;
    public final C1S8 A08;
    public volatile Boolean A09;

    public static long A00(int i, int i2) {
        return (i & 4294967295L) | (i2 << 32);
    }

    public static ReentrantLock A01(C1sT c1sT) {
        ReentrantLock reentrantLock = c1sT.A03.A01;
        reentrantLock.lock();
        return reentrantLock;
    }

    public C1sT(C0Q6 c0q6, @Nullable C1tC c1tC, @Nullable C1jq c1jq, C1S8 c1s8) {
        this.A05 = c1tC;
        this.A01 = c0q6;
        this.A03 = new C09171sm(c0q6);
        this.A06 = new C09171sm(c0q6);
        c1tC.A92().asBooleanObject();
        this.A07 = c1jq;
        this.A08 = c1s8;
        this.A02 = new C1sU(this.A06);
    }

    @Nullable
    public final C1sR A02(C1sV c1sV, TimeUnit timeUnit, int i, int i2, long j) {
        long jA00 = A00(i, i2);
        ReentrantLock reentrantLockA01 = A01(this);
        try {
            C1sR c1sRA02 = this.A02.A02(jA00);
            if (c1sRA02 != null) {
                timeUnit.toNanos(j);
                C09131sa c09131sa = c1sV.A04;
                if (c09131sa != null) {
                    C09131sa.A00(c1sRA02, c09131sa, 4);
                }
            }
            return c1sRA02;
        } finally {
            reentrantLockA01.unlock();
        }
    }
}
