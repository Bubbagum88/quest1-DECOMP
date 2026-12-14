package X;

import java.util.concurrent.atomic.AtomicLongFieldUpdater;
import java.util.concurrent.atomic.AtomicReferenceArray;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.19x, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C025319x {
    public final int A00;
    public final int A01;
    public final boolean A02;
    public /* synthetic */ AtomicReferenceArray A03;
    public volatile /* synthetic */ Object _next = null;
    public volatile /* synthetic */ long _state = 0;
    public static final C17Q A04 = new C17Q("REMOVE_FROZEN");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A06 = AtomicReferenceFieldUpdater.newUpdater(C025319x.class, Object.class, "_next");
    public static final /* synthetic */ AtomicLongFieldUpdater A05 = AtomicLongFieldUpdater.newUpdater(C025319x.class, "_state");

    public final C025319x A02() {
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
            C025319x c025319x = (C025319x) this._next;
            if (c025319x != null) {
                return c025319x;
            }
            AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A06;
            C025319x c025319x2 = new C025319x(this.A00 << 1, this.A02);
            int i = (int) ((1073741823 & j) >> 0);
            int i2 = (int) ((1152921503533105152L & j) >> 30);
            while (true) {
                int i3 = this.A01;
                if ((i & i3) != (i2 & i3)) {
                    Object obj = this.A03.get(i3 & i);
                    if (obj == null) {
                        obj = new C1AX(i);
                    }
                    c025319x2.A03.set(c025319x2.A01 & i, obj);
                    i++;
                }
            }
            c025319x2._state = j & (-1152921504606846977L);
            atomicReferenceFieldUpdater.compareAndSet(this, null, c025319x2);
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
        while (true) {
            long j = this._state;
            if ((3458764513820540928L & j) == 0) {
                int i = (int) ((1073741823 & j) >> 0);
                int i2 = (int) ((1152921503533105152L & j) >> 30);
                int i3 = this.A01;
                if (((i2 + 2) & i3) != (i & i3)) {
                    if (!this.A02 && this.A03.get(i2 & i3) != null) {
                        int i4 = this.A00;
                        if (i4 < 1024 || ((i2 - i) & 1073741823) > (i4 >> 1)) {
                            break;
                        }
                    } else if (A05.compareAndSet(this, j, (j & (-1152921503533105153L)) | (((i2 + 1) & 1073741823) << 30))) {
                        this.A03.set(i2 & i3, obj);
                        C025319x c025319x = this;
                        while ((c025319x._state & 1152921504606846976L) != 0) {
                            c025319x = c025319x.A02();
                            AtomicReferenceArray atomicReferenceArray = c025319x.A03;
                            int i5 = c025319x.A01 & i2;
                            Object obj2 = atomicReferenceArray.get(i5);
                            if (!(obj2 instanceof C1AX) || ((C1AX) obj2).A00 != i2) {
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
        while (true) {
            long j = this._state;
            if ((1152921504606846976L & j) != 0) {
                return A04;
            }
            int i = this.A01;
            int i2 = ((int) ((1073741823 & j) >> 0)) & i;
            if ((((int) ((1152921503533105152L & j) >> 30)) & i) == i2) {
                return null;
            }
            AtomicReferenceArray atomicReferenceArray = this.A03;
            Object obj = atomicReferenceArray.get(i2);
            if (obj == null) {
                if (this.A02) {
                    return null;
                }
            } else {
                if (obj instanceof C1AX) {
                    return null;
                }
                AtomicLongFieldUpdater atomicLongFieldUpdater = A05;
                long j2 = ((r9 + 1) & 1073741823) << 0;
                if (atomicLongFieldUpdater.compareAndSet(this, j, (j & (-1073741824)) | j2)) {
                    atomicReferenceArray.set(i2, null);
                    return obj;
                }
                if (this.A02) {
                    C025319x c025319x = this;
                    while (true) {
                        long j3 = c025319x._state;
                        int i3 = (int) ((1073741823 & j3) >> 0);
                        if ((1152921504606846976L & j3) != 0) {
                            c025319x = c025319x.A02();
                        } else {
                            if (atomicLongFieldUpdater.compareAndSet(c025319x, j3, (j3 & (-1073741824)) | j2)) {
                                c025319x.A03.set(c025319x.A01 & i3, null);
                                return obj;
                            }
                        }
                    }
                }
            }
        }
    }

    public C025319x(int i, boolean z) {
        this.A00 = i;
        this.A02 = z;
        this.A01 = i - 1;
        this.A03 = new AtomicReferenceArray(i);
        int i2 = this.A01;
        if (!(i2 <= 1073741823) || (this.A00 & i2) != 0) {
            throw AnonymousClass000.A0Z("Check failed.");
        }
    }
}
