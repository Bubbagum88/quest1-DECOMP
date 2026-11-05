package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import java.util.concurrent.atomic.AtomicLongFieldUpdater;
import java.util.concurrent.atomic.AtomicReferenceArray;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00004\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0006\n\u0002\u0010\t\n\u0000\n\u0002\u0018\u0002\n\u0002\b\n\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\b\u0016\b\u0000\u0018\u0000 /*\b\b\u0000\u0010\u0002*\u00020\u00012\u00020\u0001:\u0002/0B\u0017\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0006\u001a\u00020\u0005¢\u0006\u0004\b\u0007\u0010\bJ\u0015\u0010\n\u001a\u00020\u00032\u0006\u0010\t\u001a\u00028\u0000¢\u0006\u0004\b\n\u0010\u000bJ'\u0010\u000f\u001a\u0012\u0012\u0004\u0012\u00028\u00000\u0000j\b\u0012\u0004\u0012\u00028\u0000`\u000e2\u0006\u0010\r\u001a\u00020\fH\u0002¢\u0006\u0004\b\u000f\u0010\u0010J'\u0010\u0011\u001a\u0012\u0012\u0004\u0012\u00028\u00000\u0000j\b\u0012\u0004\u0012\u00028\u0000`\u000e2\u0006\u0010\r\u001a\u00020\fH\u0002¢\u0006\u0004\b\u0011\u0010\u0010J\r\u0010\u0012\u001a\u00020\u0005¢\u0006\u0004\b\u0012\u0010\u0013J3\u0010\u0015\u001a\u0016\u0012\u0004\u0012\u00028\u0000\u0018\u00010\u0000j\n\u0012\u0004\u0012\u00028\u0000\u0018\u0001`\u000e2\u0006\u0010\u0014\u001a\u00020\u00032\u0006\u0010\t\u001a\u00028\u0000H\u0002¢\u0006\u0004\b\u0015\u0010\u0016J\r\u0010\u0017\u001a\u00020\u0005¢\u0006\u0004\b\u0017\u0010\u0013J-\u0010\u001c\u001a\b\u0012\u0004\u0012\u00028\u00010\u001b\"\u0004\b\u0001\u0010\u00182\u0012\u0010\u001a\u001a\u000e\u0012\u0004\u0012\u00028\u0000\u0012\u0004\u0012\u00028\u00010\u0019¢\u0006\u0004\b\u001c\u0010\u001dJ\u000f\u0010\u001e\u001a\u00020\fH\u0002¢\u0006\u0004\b\u001e\u0010\u001fJ\u0013\u0010 \u001a\b\u0012\u0004\u0012\u00028\u00000\u0000¢\u0006\u0004\b \u0010!J\u000f\u0010\"\u001a\u0004\u0018\u00010\u0001¢\u0006\u0004\b\"\u0010#J3\u0010&\u001a\u0016\u0012\u0004\u0012\u00028\u0000\u0018\u00010\u0000j\n\u0012\u0004\u0012\u00028\u0000\u0018\u0001`\u000e2\u0006\u0010$\u001a\u00020\u00032\u0006\u0010%\u001a\u00020\u0003H\u0002¢\u0006\u0004\b&\u0010'R\u0014\u0010\u0004\u001a\u00020\u00038\u0002X\u0082\u0004¢\u0006\u0006\n\u0004\b\u0004\u0010(R\u0011\u0010)\u001a\u00020\u00058F¢\u0006\u0006\u001a\u0004\b)\u0010\u0013R\u0014\u0010*\u001a\u00020\u00038\u0002X\u0082\u0004¢\u0006\u0006\n\u0004\b*\u0010(R\u0014\u0010\u0006\u001a\u00020\u00058\u0002X\u0082\u0004¢\u0006\u0006\n\u0004\b\u0006\u0010+R\u0011\u0010.\u001a\u00020\u00038F¢\u0006\u0006\u001a\u0004\b,\u0010-¨\u00061"}, d2 = {"Lkotlinx/coroutines/internal/LockFreeTaskQueueCore;", "", "E", "", "capacity", "", "singleConsumer", "<init>", "(IZ)V", "element", "addLast", "(Ljava/lang/Object;)I", "", "state", "Lkotlinx/coroutines/internal/Core;", "allocateNextCopy", "(J)Lkotlinx/coroutines/internal/LockFreeTaskQueueCore;", "allocateOrGetNextCopy", "close", "()Z", "index", "fillPlaceholder", "(ILjava/lang/Object;)Lkotlinx/coroutines/internal/LockFreeTaskQueueCore;", "isClosed", "R", "Lkotlin/Function1;", "transform", "", "map", "(Lkotlin/jvm/functions/Function1;)Ljava/util/List;", "markFrozen", "()J", "next", "()Lkotlinx/coroutines/internal/LockFreeTaskQueueCore;", "removeFirstOrNull", "()Ljava/lang/Object;", "oldHead", "newHead", "removeSlowPath", "(II)Lkotlinx/coroutines/internal/LockFreeTaskQueueCore;", "I", "isEmpty", "mask", "Z", "getSize", "()I", "size", "Companion", "Placeholder", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.26w, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C099926w<E> {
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
    public static final AnonymousClass252 A04 = new AnonymousClass252("REMOVE_FROZEN");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A06 = AtomicReferenceFieldUpdater.newUpdater(C099926w.class, Object.class, "_next");
    public static final /* synthetic */ AtomicLongFieldUpdater A05 = AtomicLongFieldUpdater.newUpdater(C099926w.class, "_state");

    /* JADX WARN: Multi-variable type inference failed */
    @NotNull
    public final C099926w<E> A02() {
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
            C099926w<E> c099926w = (C099926w) this._next;
            if (c099926w != null) {
                return c099926w;
            }
            AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A06;
            C099926w c099926w2 = new C099926w(this.A00 << 1, this.A02);
            int i = (int) ((1073741823 & j) >> 0);
            int i2 = (int) ((1152921503533105152L & j) >> 30);
            while (true) {
                int i3 = this.A01;
                if ((i & i3) != (i2 & i3)) {
                    Object c29x = this.A03.get(i3 & i);
                    if (c29x == null) {
                        c29x = new C29x(i);
                    }
                    c099926w2.A03.set(c099926w2.A01 & i, c29x);
                    i++;
                }
            }
            c099926w2._state = j & (-1152921504606846977L);
            atomicReferenceFieldUpdater.compareAndSet(this, null, c099926w2);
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

    /* JADX WARN: Code restructure failed: missing block: B:18:0x004f, code lost:
    
        return 1;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A00(@org.jetbrains.annotations.NotNull E r18) {
        /*
            r17 = this;
        L0:
            r12 = r17
            long r13 = r12._state
            r1 = 3458764513820540928(0x3000000000000000, double:1.727233711018889E-77)
            long r1 = r1 & r13
            r9 = 0
            int r0 = (r1 > r9 ? 1 : (r1 == r9 ? 0 : -1))
            if (r0 == 0) goto L17
            r0 = 2305843009213693952(0x2000000000000000, double:1.4916681462400413E-154)
            long r13 = r13 & r0
            int r1 = (r13 > r9 ? 1 : (r13 == r9 ? 0 : -1))
            r0 = 1
            if (r1 == 0) goto L16
            r0 = 2
        L16:
            return r0
        L17:
            r0 = 1073741823(0x3fffffff, double:5.304989472E-315)
            long r0 = r0 & r13
            r8 = 0
            long r0 = r0 >> r8
            int r6 = (int) r0
            r0 = 1152921503533105152(0xfffffffc0000000, double:1.2882296003504729E-231)
            long r0 = r0 & r13
            r7 = 30
            long r0 = r0 >> r7
            int r4 = (int) r0
            int r3 = r12.A01
            int r1 = r4 + 2
            r1 = r1 & r3
            r0 = r6 & r3
            r2 = 1
            if (r1 == r0) goto L4f
            boolean r0 = r12.A02
            r5 = 1073741823(0x3fffffff, float:1.9999999)
            if (r0 != 0) goto L50
            java.util.concurrent.atomic.AtomicReferenceArray r1 = r12.A03
            r0 = r4 & r3
            java.lang.Object r0 = r1.get(r0)
            if (r0 == 0) goto L50
            int r1 = r12.A00
            r0 = 1024(0x400, float:1.435E-42)
            if (r1 < r0) goto L4f
            int r4 = r4 - r6
            r4 = r4 & r5
            int r0 = r1 >> 1
            if (r4 <= r0) goto L0
        L4f:
            return r2
        L50:
            int r2 = r4 + 1
            r2 = r2 & r5
            java.util.concurrent.atomic.AtomicLongFieldUpdater r11 = kotlin.C099926w.A05
            r0 = -1152921503533105153(0xf00000003fffffff, double:-3.1050369248997324E231)
            long r15 = r13 & r0
            long r0 = (long) r2
            long r0 = r0 << r7
            long r15 = r15 | r0
            boolean r0 = r11.compareAndSet(r12, r13, r15)
            if (r0 == 0) goto L0
            java.util.concurrent.atomic.AtomicReferenceArray r1 = r12.A03
            r0 = r4 & r3
            r6 = r18
            r1.set(r0, r6)
            r5 = r12
        L6f:
            long r2 = r5._state
            r0 = 1152921504606846976(0x1000000000000000, double:1.2882297539194267E-231)
            long r2 = r2 & r0
            int r0 = (r2 > r9 ? 1 : (r2 == r9 ? 0 : -1))
            if (r0 == 0) goto L93
            X.26w r5 = r5.A02()
            java.util.concurrent.atomic.AtomicReferenceArray r3 = r5.A03
            int r2 = r5.A01
            r2 = r2 & r4
            java.lang.Object r1 = r3.get(r2)
            boolean r0 = r1 instanceof kotlin.C29x
            if (r0 == 0) goto L93
            X.29x r1 = (kotlin.C29x) r1
            int r0 = r1.A00
            if (r0 != r4) goto L93
            r3.set(r2, r6)
            goto L6f
        L93:
            return r8
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C099926w.A00(java.lang.Object):int");
    }

    @Nullable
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
                if (obj instanceof C29x) {
                    return null;
                }
                AtomicLongFieldUpdater atomicLongFieldUpdater = A05;
                long j2 = ((r9 + 1) & 1073741823) << 0;
                if (atomicLongFieldUpdater.compareAndSet(this, j, (j & (-1073741824)) | j2)) {
                    atomicReferenceArray.set(i2, null);
                    return obj;
                }
                if (this.A02) {
                    C099926w<E> c099926wA02 = this;
                    while (true) {
                        long j3 = c099926wA02._state;
                        int i3 = (int) ((1073741823 & j3) >> 0);
                        if ((1152921504606846976L & j3) != 0) {
                            c099926wA02 = c099926wA02.A02();
                        } else {
                            if (atomicLongFieldUpdater.compareAndSet(c099926wA02, j3, (j3 & (-1073741824)) | j2)) {
                                c099926wA02.A03.set(c099926wA02.A01 & i3, null);
                                return obj;
                            }
                        }
                    }
                }
            }
        }
    }

    public C099926w(int i, boolean z) {
        this.A00 = i;
        this.A02 = z;
        this.A01 = i - 1;
        this.A03 = new AtomicReferenceArray(i);
        int i2 = this.A01;
        if (!(i2 <= 1073741823) || (this.A00 & i2) != 0) {
            throw AnonymousClass000.A0J("Check failed.".toString());
        }
    }
}
