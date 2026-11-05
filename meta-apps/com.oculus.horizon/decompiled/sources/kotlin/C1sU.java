package kotlin;

import com.facebook.infer.annotation.FalseOnNull;
import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.locks.ReentrantLock;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1sU, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1sU {
    public final C09171sm A00;

    @GuardedBy("mOpenTracesLock")
    public final C1sh<C1sR> A01 = new C1si();

    @FalseOnNull
    public static boolean A00(@Nullable C1sV c1sV, C1sR c1sR) {
        if (c1sR != null) {
            return c1sR.A0I || c1sV.A03(c1sR.getMarkerId(), c1sR.A00);
        }
        return false;
    }

    @Nullable
    public final C1sR A01(long j) {
        ReentrantLock reentrantLock = this.A00.A01;
        reentrantLock.lock();
        try {
            return this.A01.get(j);
        } finally {
            reentrantLock.unlock();
        }
    }

    @Nullable
    public final C1sR A02(long j) {
        ReentrantLock reentrantLock = this.A00.A01;
        reentrantLock.lock();
        try {
            C1sh<C1sR> c1sh = this.A01;
            C1sR c1sR = c1sh.get(j);
            if (c1sR != null) {
                c1sh.remove(j);
            }
            return c1sR;
        } finally {
            reentrantLock.unlock();
        }
    }

    public final void A03(C1sR c1sR, long j) {
        ReentrantLock reentrantLock = this.A00.A01;
        reentrantLock.lock();
        try {
            this.A01.put(j, c1sR);
        } finally {
            reentrantLock.unlock();
        }
    }

    public final boolean A04(C1sV c1sV, long j) {
        ReentrantLock reentrantLock = this.A00.A01;
        reentrantLock.lock();
        try {
            return A00(c1sV, this.A01.get(j));
        } finally {
            reentrantLock.unlock();
        }
    }

    public C1sU(C09171sm c09171sm) {
        this.A00 = c09171sm;
    }
}
