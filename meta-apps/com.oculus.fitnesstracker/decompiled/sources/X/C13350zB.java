package X;

import java.util.Arrays;
import java.util.concurrent.locks.ReentrantLock;

/* renamed from: X.0zB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13350zB extends AbstractC13330z9 {
    public int A00;
    public Object[] A01;
    public final int A02;
    public final ReentrantLock A03;
    public final EnumC12390xD A04;
    public volatile /* synthetic */ int A05;

    @Override // X.AbstractC13340zA
    public final Object A01(Object obj) {
        InterfaceC13610zb A04;
        ReentrantLock reentrantLock = this.A03;
        reentrantLock.lock();
        try {
            int i = this.A05;
            C13410zH A03 = A03();
            if (A03 != null) {
                return A03;
            }
            int i2 = this.A02;
            C12940yP c12940yP = null;
            if (i < i2) {
                this.A05 = i + 1;
            } else {
                switch (this.A04) {
                    case SUSPEND:
                        c12940yP = C13560zW.A03;
                        break;
                    case DROP_OLDEST:
                        break;
                    case DROP_LATEST:
                        c12940yP = C13560zW.A04;
                        break;
                    default:
                        throw new C12780y3();
                }
            }
            if (c12940yP != null) {
                return c12940yP;
            }
            if (i == 0) {
                do {
                    A04 = A04();
                    if (A04 != null) {
                        if (A04 instanceof C13410zH) {
                            this.A05 = i;
                            return A04;
                        }
                    }
                } while (A04.A8A(obj, null) == null);
                this.A05 = i;
                reentrantLock.unlock();
                A04.A1k(obj);
                return A04.A3O();
            }
            if (i < i2) {
                Object[] objArr = this.A01;
                int length = objArr.length;
                if (i >= length) {
                    int min = Math.min(length << 1, i2);
                    Object[] objArr2 = new Object[min];
                    for (int i3 = 0; i3 < i; i3++) {
                        objArr2[i3] = objArr[(this.A00 + i3) % length];
                    }
                    Arrays.fill(objArr2, i, min, C13560zW.A00);
                    this.A01 = objArr2;
                    objArr = objArr2;
                    this.A00 = 0;
                }
                objArr[(this.A00 + i) % objArr.length] = obj;
            } else {
                Object[] objArr3 = this.A01;
                int i4 = this.A00;
                int length2 = objArr3.length;
                objArr3[i4 % length2] = null;
                objArr3[(i + i4) % length2] = obj;
                this.A00 = (i4 + 1) % length2;
            }
            return C13560zW.A04;
        } finally {
            reentrantLock.unlock();
        }
    }

    @Override // X.AbstractC13340zA
    public final Object A02(AbstractC13490zP abstractC13490zP) {
        ReentrantLock reentrantLock = this.A03;
        reentrantLock.lock();
        try {
            return super.A02(abstractC13490zP);
        } finally {
            reentrantLock.unlock();
        }
    }

    @Override // X.AbstractC13330z9
    public final void A08(boolean z) {
        ReentrantLock reentrantLock = this.A03;
        reentrantLock.lock();
        try {
            int i = this.A05;
            int i2 = 0;
            while (i2 < i) {
                i2++;
                Object[] objArr = this.A01;
                int i3 = this.A00;
                objArr[i3] = C13560zW.A00;
                this.A00 = (i3 + 1) % objArr.length;
            }
            this.A05 = 0;
            reentrantLock.unlock();
            super.A08(z);
        } catch (Throwable th) {
            reentrantLock.unlock();
            throw th;
        }
    }

    @Override // X.AbstractC13330z9
    public final boolean A0A() {
        ReentrantLock reentrantLock = this.A03;
        reentrantLock.lock();
        try {
            return super.A0A();
        } finally {
            reentrantLock.unlock();
        }
    }

    @Override // X.AbstractC13330z9
    public final boolean A0B(AbstractC13500zQ abstractC13500zQ) {
        ReentrantLock reentrantLock = this.A03;
        reentrantLock.lock();
        try {
            return super.A0B(abstractC13500zQ);
        } finally {
            reentrantLock.unlock();
        }
    }

    public C13350zB(EnumC12390xD enumC12390xD, int i) {
        this.A02 = i;
        this.A04 = enumC12390xD;
        if (i < 1) {
            throw AnonymousClass000.A0E(C000200j.A07(i, "ArrayChannel capacity must be at least 1, but ", " was specified"));
        }
        this.A03 = new ReentrantLock();
        int min = Math.min(i, 8);
        Object[] objArr = new Object[min];
        Arrays.fill(objArr, 0, min, C13560zW.A00);
        this.A01 = objArr;
        this.A05 = 0;
    }
}
