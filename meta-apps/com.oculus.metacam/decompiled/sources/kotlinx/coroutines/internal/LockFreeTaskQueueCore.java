package kotlinx.coroutines.internal;

import java.util.concurrent.atomic.AtomicLongFieldUpdater;
import java.util.concurrent.atomic.AtomicReferenceArray;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import kotlinx.coroutines.DebugKt;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public final class LockFreeTaskQueueCore<E> {

    @NotNull
    public static final Companion Companion = new Companion();

    @JvmField
    @NotNull
    public static final Symbol REMOVE_FROZEN = new Symbol("REMOVE_FROZEN");
    public static final /* synthetic */ AtomicReferenceFieldUpdater _next$FU = AtomicReferenceFieldUpdater.newUpdater(LockFreeTaskQueueCore.class, Object.class, "_next");
    public static final /* synthetic */ AtomicLongFieldUpdater _state$FU = AtomicLongFieldUpdater.newUpdater(LockFreeTaskQueueCore.class, "_state");

    @NotNull
    public volatile /* synthetic */ Object _next = null;

    @NotNull
    public volatile /* synthetic */ long _state = 0;

    @NotNull
    public /* synthetic */ AtomicReferenceArray array;
    public final int capacity;
    public final int mask;
    public final boolean singleConsumer;

    @Metadata
    public static final class Companion {
        public final long updateHead(long j, int i) {
            return (j & (-1073741824)) | (i << 0);
        }
    }

    @Metadata
    public static final class Placeholder {

        @JvmField
        public final int index;

        public Placeholder(int i) {
            this.index = i;
        }
    }

    public LockFreeTaskQueueCore(int i, boolean z) {
        this.capacity = i;
        this.singleConsumer = z;
        this.mask = i - 1;
        this.array = new AtomicReferenceArray(i);
        int i2 = this.mask;
        if (i2 <= 1073741823) {
            if (!((this.capacity & i2) == 0)) {
                throw new IllegalStateException("Check failed.".toString());
            }
            return;
        }
        throw new IllegalStateException("Check failed.".toString());
    }

    /* JADX WARN: Code restructure failed: missing block: B:38:0x004f, code lost:
    
        return 1;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int addLast(@org.jetbrains.annotations.NotNull E r17) {
        /*
            r16 = this;
        L0:
            r11 = r16
            long r12 = r11._state
            r1 = 3458764513820540928(0x3000000000000000, double:1.727233711018889E-77)
            long r1 = r1 & r12
            r8 = 0
            int r0 = (r1 > r8 ? 1 : (r1 == r8 ? 0 : -1))
            if (r0 == 0) goto L16
            r0 = 2305843009213693952(0x2000000000000000, double:1.4916681462400413E-154)
            long r12 = r12 & r0
            int r0 = (r12 > r8 ? 1 : (r12 == r8 ? 0 : -1))
            if (r0 == 0) goto L99
            r0 = 2
            return r0
        L16:
            r0 = 1073741823(0x3fffffff, double:5.304989472E-315)
            long r0 = r0 & r12
            r7 = 0
            long r0 = r0 >> r7
            int r6 = (int) r0
            r1 = 1152921503533105152(0xfffffffc0000000, double:1.2882296003504729E-231)
            long r1 = r1 & r12
            r0 = 30
            long r1 = r1 >> r0
            int r5 = (int) r1
            int r3 = r11.mask
            int r1 = r5 + 2
            r1 = r1 & r3
            r0 = r6 & r3
            r2 = 1
            if (r1 != r0) goto L32
            return r2
        L32:
            boolean r0 = r11.singleConsumer
            r4 = 1073741823(0x3fffffff, float:1.9999999)
            if (r0 != 0) goto L50
            java.util.concurrent.atomic.AtomicReferenceArray r1 = r11.array
            r0 = r5 & r3
            java.lang.Object r0 = r1.get(r0)
            if (r0 == 0) goto L50
            int r1 = r11.capacity
            r0 = 1024(0x400, float:1.435E-42)
            if (r1 < r0) goto L4f
            int r5 = r5 - r6
            r5 = r5 & r4
            int r0 = r1 >> 1
            if (r5 <= r0) goto L0
        L4f:
            return r2
        L50:
            int r2 = r5 + 1
            r2 = r2 & r4
            java.util.concurrent.atomic.AtomicLongFieldUpdater r10 = kotlinx.coroutines.internal.LockFreeTaskQueueCore._state$FU
            r0 = -1152921503533105153(0xf00000003fffffff, double:-3.1050369248997324E231)
            long r14 = r12 & r0
            long r0 = (long) r2
            r2 = 30
            long r0 = r0 << r2
            long r14 = r14 | r0
            boolean r0 = r10.compareAndSet(r11, r12, r14)
            if (r0 == 0) goto L0
            java.util.concurrent.atomic.AtomicReferenceArray r1 = r11.array
            r0 = r5 & r3
            r6 = r17
            r1.set(r0, r6)
            r4 = r11
        L71:
            long r2 = r4._state
            r0 = 1152921504606846976(0x1000000000000000, double:1.2882297539194267E-231)
            long r2 = r2 & r0
            int r0 = (r2 > r8 ? 1 : (r2 == r8 ? 0 : -1))
            if (r0 == 0) goto L96
            kotlinx.coroutines.internal.LockFreeTaskQueueCore r4 = r4.next()
            java.util.concurrent.atomic.AtomicReferenceArray r3 = r4.array
            int r2 = r4.mask
            r2 = r2 & r5
            java.lang.Object r1 = r3.get(r2)
            boolean r0 = r1 instanceof kotlinx.coroutines.internal.LockFreeTaskQueueCore.Placeholder
            if (r0 == 0) goto L97
            kotlinx.coroutines.internal.LockFreeTaskQueueCore$Placeholder r1 = (kotlinx.coroutines.internal.LockFreeTaskQueueCore.Placeholder) r1
            int r0 = r1.index
            if (r0 != r5) goto L97
            r3.set(r2, r6)
        L94:
            if (r4 != 0) goto L71
        L96:
            return r7
        L97:
            r4 = 0
            goto L94
        L99:
            r0 = 1
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlinx.coroutines.internal.LockFreeTaskQueueCore.addLast(java.lang.Object):int");
    }

    public final boolean close() {
        long j;
        do {
            j = this._state;
            if ((j & 2305843009213693952L) != 0) {
                return true;
            }
            if ((1152921504606846976L & j) != 0) {
                return false;
            }
        } while (!_state$FU.compareAndSet(this, j, j | 2305843009213693952L));
        return true;
    }

    public final boolean isEmpty() {
        long j = this._state;
        return ((int) ((1073741823 & j) >> 0)) == ((int) ((j & 1152921503533105152L) >> 30));
    }

    /* JADX WARN: Multi-variable type inference failed */
    @NotNull
    public final LockFreeTaskQueueCore<E> next() {
        long j;
        while (true) {
            j = this._state;
            if ((j & 1152921504606846976L) != 0) {
                break;
            }
            long j2 = j | 1152921504606846976L;
            if (_state$FU.compareAndSet(this, j, j2)) {
                j = j2;
                break;
            }
        }
        while (true) {
            LockFreeTaskQueueCore<E> lockFreeTaskQueueCore = (LockFreeTaskQueueCore) this._next;
            if (lockFreeTaskQueueCore != null) {
                return lockFreeTaskQueueCore;
            }
            AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = _next$FU;
            LockFreeTaskQueueCore lockFreeTaskQueueCore2 = new LockFreeTaskQueueCore(this.capacity * 2, this.singleConsumer);
            int i = (int) ((1073741823 & j) >> 0);
            int i2 = (int) ((1152921503533105152L & j) >> 30);
            while (true) {
                int i3 = this.mask;
                if ((i & i3) != (i2 & i3)) {
                    Object obj = this.array.get(i3 & i);
                    if (obj == null) {
                        obj = new Placeholder(i);
                    }
                    lockFreeTaskQueueCore2.array.set(lockFreeTaskQueueCore2.mask & i, obj);
                    i++;
                }
            }
            lockFreeTaskQueueCore2._state = j & (-1152921504606846977L);
            atomicReferenceFieldUpdater.compareAndSet(this, null, lockFreeTaskQueueCore2);
        }
    }

    @Nullable
    public final Object removeFirstOrNull() {
        while (true) {
            long j = this._state;
            if ((1152921504606846976L & j) != 0) {
                return REMOVE_FROZEN;
            }
            Companion companion = Companion;
            int i = (int) ((1073741823 & j) >> 0);
            int i2 = this.mask;
            int i3 = i & i2;
            if ((((int) ((1152921503533105152L & j) >> 30)) & i2) == i3) {
                return null;
            }
            AtomicReferenceArray atomicReferenceArray = this.array;
            Object obj = atomicReferenceArray.get(i3);
            if (obj == null) {
                if (this.singleConsumer) {
                    return null;
                }
            } else {
                if (obj instanceof Placeholder) {
                    return null;
                }
                int i4 = (i + 1) & 1073741823;
                if (_state$FU.compareAndSet(this, j, companion.updateHead(j, i4))) {
                    atomicReferenceArray.set(i3, null);
                    return obj;
                }
                if (this.singleConsumer) {
                    LockFreeTaskQueueCore<E> lockFreeTaskQueueCore = this;
                    do {
                        lockFreeTaskQueueCore = lockFreeTaskQueueCore.removeSlowPath(i, i4);
                    } while (lockFreeTaskQueueCore != null);
                    return obj;
                }
            }
        }
    }

    private final LockFreeTaskQueueCore<E> removeSlowPath(int i, int i2) {
        long j;
        Companion companion;
        int i3;
        do {
            j = this._state;
            companion = Companion;
            i3 = (int) ((1073741823 & j) >> 0);
            if (DebugKt.ASSERTIONS_ENABLED) {
                if (!(i3 == i)) {
                    throw new AssertionError();
                }
            }
            if ((1152921504606846976L & j) != 0) {
                return next();
            }
        } while (!_state$FU.compareAndSet(this, j, companion.updateHead(j, i2)));
        this.array.set(this.mask & i3, null);
        return null;
    }
}
