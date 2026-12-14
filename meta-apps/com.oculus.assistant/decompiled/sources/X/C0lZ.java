package X;

import java.util.concurrent.atomic.AtomicLongFieldUpdater;
import java.util.concurrent.atomic.AtomicReferenceArray;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.0lZ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0lZ {
    public final int A00;
    public final int A01;
    public final boolean A02;
    public /* synthetic */ AtomicReferenceArray A03;
    public volatile /* synthetic */ Object _next = null;
    public volatile /* synthetic */ long _state = 0;
    public static final C08400mB A04 = new C08400mB("REMOVE_FROZEN");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A06 = AtomicReferenceFieldUpdater.newUpdater(C0lZ.class, Object.class, "_next");
    public static final /* synthetic */ AtomicLongFieldUpdater A05 = AtomicLongFieldUpdater.newUpdater(C0lZ.class, "_state");

    public final C0lZ A02() {
        long j;
        while (true) {
            j = this._state;
            if ((j & 1152921504606846976L) != 0) {
                break;
            }
            long j2 = j | 1152921504606846976L;
            if (A05.compareAndSet(this, j, j2)) {
                j = j2;
                break;
            }
        }
        while (true) {
            C0lZ c0lZ = (C0lZ) this._next;
            if (c0lZ != null) {
                return c0lZ;
            }
            AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A06;
            C0lZ c0lZ2 = new C0lZ(this.A00 << 1, this.A02);
            int i = (int) ((1073741823 & j) >> 0);
            int i2 = (int) ((1152921503533105152L & j) >> 30);
            while (true) {
                int i3 = this.A01;
                if ((i & i3) != (i2 & i3)) {
                    Object obj = this.A03.get(i3 & i);
                    if (obj == null) {
                        obj = new C0o7(i);
                    }
                    c0lZ2.A03.set(c0lZ2.A01 & i, obj);
                    i++;
                }
            }
            c0lZ2._state = j & (-1152921504606846977L);
            atomicReferenceFieldUpdater.compareAndSet(this, null, c0lZ2);
        }
    }

    public final boolean A03() {
        long j;
        do {
            j = this._state;
            if ((j & 2305843009213693952L) != 0) {
                return true;
            }
            if ((1152921504606846976L & j) != 0) {
                return false;
            }
        } while (!A05.compareAndSet(this, j, j | 2305843009213693952L));
        return true;
    }

    public final int A00(Object obj) {
        C0lZ c0lZ = this;
        while (true) {
            long j = c0lZ._state;
            if ((3458764513820540928L & j) == 0) {
                int i = (int) ((1073741823 & j) >> 0);
                int i2 = (int) ((1152921503533105152L & j) >> 30);
                int i3 = c0lZ.A01;
                if (((i2 + 2) & i3) != (i & i3)) {
                    if (!c0lZ.A02 && c0lZ.A03.get(i2 & i3) != null) {
                        int i4 = c0lZ.A00;
                        if (i4 < 1024 || ((i2 - i) & 1073741823) > (i4 >> 1)) {
                            break;
                        }
                    } else if (A05.compareAndSet(c0lZ, j, (j & (-1152921503533105153L)) | (((i2 + 1) & 1073741823) << 30))) {
                        c0lZ.A03.set(i2 & i3, obj);
                        while ((c0lZ._state & 1152921504606846976L) != 0) {
                            c0lZ = c0lZ.A02();
                            AtomicReferenceArray atomicReferenceArray = c0lZ.A03;
                            int i5 = c0lZ.A01 & i2;
                            Object obj2 = atomicReferenceArray.get(i5);
                            if (!(obj2 instanceof C0o7) || ((C0o7) obj2).A00 != i2) {
                                break;
                            }
                            atomicReferenceArray.set(i5, obj);
                        }
                        return 0;
                    }
                } else {
                    break;
                }
            } else {
                return (j & 2305843009213693952L) != 0 ? 2 : 1;
            }
        }
        return 1;
    }

    public final Object A01() {
        C0lZ c0lZ = this;
        while (true) {
            long j = c0lZ._state;
            if ((1152921504606846976L & j) != 0) {
                return A04;
            }
            int i = c0lZ.A01;
            int i2 = ((int) ((1073741823 & j) >> 0)) & i;
            if ((((int) ((1152921503533105152L & j) >> 30)) & i) == i2) {
                return null;
            }
            AtomicReferenceArray atomicReferenceArray = c0lZ.A03;
            Object obj = atomicReferenceArray.get(i2);
            if (obj == null) {
                if (c0lZ.A02) {
                    return null;
                }
            } else {
                if (obj instanceof C0o7) {
                    return null;
                }
                AtomicLongFieldUpdater atomicLongFieldUpdater = A05;
                long j2 = ((r7 + 1) & 1073741823) << 0;
                if (atomicLongFieldUpdater.compareAndSet(c0lZ, j, (j & (-1073741824)) | j2)) {
                    atomicReferenceArray.set(i2, null);
                    return obj;
                }
                if (c0lZ.A02) {
                    while (true) {
                        long j3 = c0lZ._state;
                        int i3 = (int) ((1073741823 & j3) >> 0);
                        if ((1152921504606846976L & j3) != 0) {
                            c0lZ = c0lZ.A02();
                        } else if (atomicLongFieldUpdater.compareAndSet(c0lZ, j3, (j3 & (-1073741824)) | j2)) {
                            c0lZ.A03.set(c0lZ.A01 & i3, null);
                            return obj;
                        }
                    }
                }
            }
        }
    }

    public C0lZ(int i, boolean z) {
        this.A00 = i;
        this.A02 = z;
        int i2 = i - 1;
        this.A01 = i2;
        this.A03 = new AtomicReferenceArray(i);
        if (!(i2 <= 1073741823) || (i & i2) != 0) {
            throw C0S9.A0R("Check failed.");
        }
    }
}
