package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import java.util.concurrent.atomic.AtomicLongFieldUpdater;
import java.util.concurrent.atomic.AtomicReferenceArray;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00004\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0006\n\u0002\u0010\t\n\u0000\n\u0002\u0018\u0002\n\u0002\b\n\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\b\u0016\b\u0000\u0018\u0000 /*\b\b\u0000\u0010\u0002*\u00020\u00012\u00020\u0001:\u0002/0B\u0017\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0006\u001a\u00020\u0005¢\u0006\u0004\b\u0007\u0010\bJ\u0015\u0010\n\u001a\u00020\u00032\u0006\u0010\t\u001a\u00028\u0000¢\u0006\u0004\b\n\u0010\u000bJ'\u0010\u000f\u001a\u0012\u0012\u0004\u0012\u00028\u00000\u0000j\b\u0012\u0004\u0012\u00028\u0000`\u000e2\u0006\u0010\r\u001a\u00020\fH\u0002¢\u0006\u0004\b\u000f\u0010\u0010J'\u0010\u0011\u001a\u0012\u0012\u0004\u0012\u00028\u00000\u0000j\b\u0012\u0004\u0012\u00028\u0000`\u000e2\u0006\u0010\r\u001a\u00020\fH\u0002¢\u0006\u0004\b\u0011\u0010\u0010J\r\u0010\u0012\u001a\u00020\u0005¢\u0006\u0004\b\u0012\u0010\u0013J3\u0010\u0015\u001a\u0016\u0012\u0004\u0012\u00028\u0000\u0018\u00010\u0000j\n\u0012\u0004\u0012\u00028\u0000\u0018\u0001`\u000e2\u0006\u0010\u0014\u001a\u00020\u00032\u0006\u0010\t\u001a\u00028\u0000H\u0002¢\u0006\u0004\b\u0015\u0010\u0016J\r\u0010\u0017\u001a\u00020\u0005¢\u0006\u0004\b\u0017\u0010\u0013J-\u0010\u001c\u001a\b\u0012\u0004\u0012\u00028\u00010\u001b\"\u0004\b\u0001\u0010\u00182\u0012\u0010\u001a\u001a\u000e\u0012\u0004\u0012\u00028\u0000\u0012\u0004\u0012\u00028\u00010\u0019¢\u0006\u0004\b\u001c\u0010\u001dJ\u000f\u0010\u001e\u001a\u00020\fH\u0002¢\u0006\u0004\b\u001e\u0010\u001fJ\u0013\u0010 \u001a\b\u0012\u0004\u0012\u00028\u00000\u0000¢\u0006\u0004\b \u0010!J\u000f\u0010\"\u001a\u0004\u0018\u00010\u0001¢\u0006\u0004\b\"\u0010#J3\u0010&\u001a\u0016\u0012\u0004\u0012\u00028\u0000\u0018\u00010\u0000j\n\u0012\u0004\u0012\u00028\u0000\u0018\u0001`\u000e2\u0006\u0010$\u001a\u00020\u00032\u0006\u0010%\u001a\u00020\u0003H\u0002¢\u0006\u0004\b&\u0010'R\u0014\u0010\u0004\u001a\u00020\u00038\u0002X\u0082\u0004¢\u0006\u0006\n\u0004\b\u0004\u0010(R\u0011\u0010)\u001a\u00020\u00058F¢\u0006\u0006\u001a\u0004\b)\u0010\u0013R\u0014\u0010*\u001a\u00020\u00038\u0002X\u0082\u0004¢\u0006\u0006\n\u0004\b*\u0010(R\u0014\u0010\u0006\u001a\u00020\u00058\u0002X\u0082\u0004¢\u0006\u0006\n\u0004\b\u0006\u0010+R\u0011\u0010.\u001a\u00020\u00038F¢\u0006\u0006\u001a\u0004\b,\u0010-¨\u00061"}, d2 = {"Lkotlinx/coroutines/internal/LockFreeTaskQueueCore;", "", "E", "", "capacity", "", "singleConsumer", "<init>", "(IZ)V", "element", "addLast", "(Ljava/lang/Object;)I", "", "state", "Lkotlinx/coroutines/internal/Core;", "allocateNextCopy", "(J)Lkotlinx/coroutines/internal/LockFreeTaskQueueCore;", "allocateOrGetNextCopy", "close", "()Z", "index", "fillPlaceholder", "(ILjava/lang/Object;)Lkotlinx/coroutines/internal/LockFreeTaskQueueCore;", "isClosed", "R", "Lkotlin/Function1;", "transform", "", "map", "(Lkotlin/jvm/functions/Function1;)Ljava/util/List;", "markFrozen", "()J", "next", "()Lkotlinx/coroutines/internal/LockFreeTaskQueueCore;", "removeFirstOrNull", "()Ljava/lang/Object;", "oldHead", "newHead", "removeSlowPath", "(II)Lkotlinx/coroutines/internal/LockFreeTaskQueueCore;", "I", "isEmpty", "mask", "Z", "getSize", "()I", "size", "Companion", "Placeholder", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, QPLConfigConstants.DUMMY_INSTANCE_KEY}, xi = 48)
/* loaded from: classes2.dex */
public final class QX<E> {
    public final int A00;
    public final int A01;
    public final boolean A02;

    @NotNull
    public /* synthetic */ AtomicReferenceArray A03;

    @NotNull
    public volatile /* synthetic */ Object _next = null;

    @NotNull
    public volatile /* synthetic */ long _state = 0;

    @JvmField
    @NotNull
    public static final C0197Pr A04 = new C0197Pr("REMOVE_FROZEN");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A06 = AtomicReferenceFieldUpdater.newUpdater(QX.class, Object.class, "_next");
    public static final /* synthetic */ AtomicLongFieldUpdater A05 = AtomicLongFieldUpdater.newUpdater(QX.class, "_state");

    /* JADX WARN: Multi-variable type inference failed */
    @NotNull
    public final QX<E> A02() {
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
            QX<E> qx = (QX) this._next;
            if (qx != null) {
                return qx;
            }
            AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A06;
            QX qx2 = new QX(this.A00 << 1, this.A02);
            int i = (int) ((1073741823 & j) >> 0);
            int i2 = (int) ((1152921503533105152L & j) >> 30);
            while (true) {
                int i3 = this.A01;
                if ((i & i3) != (i2 & i3)) {
                    Object obj = this.A03.get(i3 & i);
                    if (obj == null) {
                        obj = new R6(i);
                    }
                    qx2.A03.set(qx2.A01 & i, obj);
                    i++;
                }
            }
            qx2._state = j & (-1152921504606846977L);
            atomicReferenceFieldUpdater.compareAndSet(this, null, qx2);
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

    public final int A00(@NotNull E e) {
        QX<E> qx = this;
        while (true) {
            long j = qx._state;
            if ((3458764513820540928L & j) == 0) {
                int i = (int) ((1073741823 & j) >> 0);
                int i2 = (int) ((1152921503533105152L & j) >> 30);
                int i3 = qx.A01;
                if (((i2 + 2) & i3) != (i & i3)) {
                    if (!qx.A02 && qx.A03.get(i2 & i3) != null) {
                        int i4 = qx.A00;
                        if (i4 < 1024 || ((i2 - i) & 1073741823) > (i4 >> 1)) {
                            break;
                        }
                    } else if (A05.compareAndSet(qx, j, (j & (-1152921503533105153L)) | (((i2 + 1) & 1073741823) << 30))) {
                        qx.A03.set(i2 & i3, e);
                        while ((qx._state & 1152921504606846976L) != 0) {
                            qx = qx.A02();
                            AtomicReferenceArray atomicReferenceArray = qx.A03;
                            int i5 = qx.A01 & i2;
                            Object obj = atomicReferenceArray.get(i5);
                            if (!(obj instanceof R6) || ((R6) obj).A00 != i2) {
                                break;
                            }
                            atomicReferenceArray.set(i5, e);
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

    @Nullable
    public final Object A01() {
        QX<E> qx = this;
        while (true) {
            long j = qx._state;
            if ((1152921504606846976L & j) != 0) {
                return A04;
            }
            int i = qx.A01;
            int i2 = ((int) ((1073741823 & j) >> 0)) & i;
            if ((((int) ((1152921503533105152L & j) >> 30)) & i) == i2) {
                return null;
            }
            AtomicReferenceArray atomicReferenceArray = qx.A03;
            Object obj = atomicReferenceArray.get(i2);
            if (obj == null) {
                if (qx.A02) {
                    return null;
                }
            } else {
                if (obj instanceof R6) {
                    return null;
                }
                AtomicLongFieldUpdater atomicLongFieldUpdater = A05;
                long j2 = ((r7 + 1) & 1073741823) << 0;
                if (atomicLongFieldUpdater.compareAndSet(qx, j, (j & (-1073741824)) | j2)) {
                    atomicReferenceArray.set(i2, null);
                    return obj;
                }
                if (qx.A02) {
                    while (true) {
                        long j3 = qx._state;
                        int i3 = (int) ((1073741823 & j3) >> 0);
                        if ((1152921504606846976L & j3) != 0) {
                            qx = qx.A02();
                        } else if (atomicLongFieldUpdater.compareAndSet(qx, j3, (j3 & (-1073741824)) | j2)) {
                            qx.A03.set(qx.A01 & i3, null);
                            return obj;
                        }
                    }
                }
            }
        }
    }

    public QX(int i, boolean z) {
        this.A00 = i;
        this.A02 = z;
        this.A01 = i - 1;
        this.A03 = new AtomicReferenceArray(i);
        int i2 = this.A01;
        if (!(i2 <= 1073741823) || (this.A00 & i2) != 0) {
            throw AnonymousClass00.A05("Check failed.");
        }
    }
}
