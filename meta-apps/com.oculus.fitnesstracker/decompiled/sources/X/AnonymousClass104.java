package X;

import java.util.concurrent.atomic.AtomicLongFieldUpdater;
import java.util.concurrent.atomic.AtomicReferenceArray;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.104, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass104 {
    public final int A00;
    public final int A01;
    public final boolean A02;
    public /* synthetic */ AtomicReferenceArray A03;
    public volatile /* synthetic */ Object _next = null;
    public volatile /* synthetic */ long _state = 0;
    public static final C12940yP A04 = new C12940yP("REMOVE_FROZEN");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A06 = AtomicReferenceFieldUpdater.newUpdater(AnonymousClass104.class, Object.class, "_next");
    public static final /* synthetic */ AtomicLongFieldUpdater A05 = AtomicLongFieldUpdater.newUpdater(AnonymousClass104.class, "_state");

    public final AnonymousClass104 A02() {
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
            AnonymousClass104 anonymousClass104 = (AnonymousClass104) this._next;
            if (anonymousClass104 != null) {
                return anonymousClass104;
            }
            AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A06;
            AnonymousClass104 anonymousClass1042 = new AnonymousClass104(this.A00 << 1, this.A02);
            int i = (int) ((1073741823 & j) >> 0);
            int i2 = (int) ((1152921503533105152L & j) >> 30);
            while (true) {
                int i3 = this.A01;
                if ((i & i3) != (i2 & i3)) {
                    Object obj = this.A03.get(i3 & i);
                    if (obj == null) {
                        obj = new C10H(i);
                    }
                    anonymousClass1042.A03.set(anonymousClass1042.A01 & i, obj);
                    i++;
                }
            }
            anonymousClass1042._state = j & (-1152921504606846977L);
            atomicReferenceFieldUpdater.compareAndSet(this, null, anonymousClass1042);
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
                        AnonymousClass104 anonymousClass104 = this;
                        while ((anonymousClass104._state & 1152921504606846976L) != 0) {
                            anonymousClass104 = anonymousClass104.A02();
                            AtomicReferenceArray atomicReferenceArray = anonymousClass104.A03;
                            int i5 = anonymousClass104.A01 & i2;
                            Object obj2 = atomicReferenceArray.get(i5);
                            if (!(obj2 instanceof C10H) || ((C10H) obj2).A00 != i2) {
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
                if (obj instanceof C10H) {
                    return null;
                }
                AtomicLongFieldUpdater atomicLongFieldUpdater = A05;
                long j2 = ((r9 + 1) & 1073741823) << 0;
                if (atomicLongFieldUpdater.compareAndSet(this, j, (j & (-1073741824)) | j2)) {
                    atomicReferenceArray.set(i2, null);
                    return obj;
                }
                if (this.A02) {
                    AnonymousClass104 anonymousClass104 = this;
                    while (true) {
                        long j3 = anonymousClass104._state;
                        int i3 = (int) ((1073741823 & j3) >> 0);
                        if ((1152921504606846976L & j3) != 0) {
                            anonymousClass104 = anonymousClass104.A02();
                        } else {
                            if (atomicLongFieldUpdater.compareAndSet(anonymousClass104, j3, (j3 & (-1073741824)) | j2)) {
                                anonymousClass104.A03.set(anonymousClass104.A01 & i3, null);
                                return obj;
                            }
                        }
                    }
                }
            }
        }
    }

    public AnonymousClass104(int i, boolean z) {
        this.A00 = i;
        this.A02 = z;
        int i2 = i - 1;
        this.A01 = i2;
        this.A03 = new AtomicReferenceArray(i);
        if (!C06910gm.A1W(i2, 1073741823) || (i & i2) != 0) {
            throw AnonymousClass000.A0G("Check failed.");
        }
    }
}
