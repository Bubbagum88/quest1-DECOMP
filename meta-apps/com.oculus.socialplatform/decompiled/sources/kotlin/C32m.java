package kotlin;

import java.util.Arrays;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u0084\u0001\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0011\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\t\n\u0002\b\u000f\n\u0002\u0010 \n\u0002\b\t\n\u0002\u0010\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0001\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u000f\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\n\n\u0002\u0010\u000b\n\u0002\b\u0012\b\u0010\u0018\u0000*\u0004\b\u0000\u0010\u00012\b\u0012\u0004\u0012\u00020\u00030\u00022\b\u0012\u0004\u0012\u0002H\u00010\u00042\b\u0012\u0004\u0012\u0002H\u00010\u00052\b\u0012\u0004\u0012\u0002H\u00010\u0006:\u0001hB\u001d\u0012\u0006\u0010\u0007\u001a\u00020\b\u0012\u0006\u0010\t\u001a\u00020\b\u0012\u0006\u0010\n\u001a\u00020\u000b¢\u0006\u0002\u0010\fJ\u0019\u0010+\u001a\u00020,2\u0006\u0010-\u001a\u00020\u0003H\u0082@ø\u0001\u0000¢\u0006\u0002\u0010.J\u0010\u0010/\u001a\u00020,2\u0006\u00100\u001a\u000201H\u0002J\b\u00102\u001a\u00020,H\u0002J\u001f\u00103\u001a\u0002042\f\u00105\u001a\b\u0012\u0004\u0012\u00028\u000006H\u0096@ø\u0001\u0000¢\u0006\u0002\u00107J\u0010\u00108\u001a\u00020,2\u0006\u00109\u001a\u00020\u0012H\u0002J\b\u0010:\u001a\u00020\u0003H\u0014J\u001d\u0010;\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00030\u000e2\u0006\u0010<\u001a\u00020\bH\u0014¢\u0006\u0002\u0010=J\b\u0010>\u001a\u00020,H\u0002J\u0019\u0010?\u001a\u00020,2\u0006\u0010@\u001a\u00028\u0000H\u0096@ø\u0001\u0000¢\u0006\u0002\u0010AJ\u0019\u0010B\u001a\u00020,2\u0006\u0010@\u001a\u00028\u0000H\u0082@ø\u0001\u0000¢\u0006\u0002\u0010AJ\u0012\u0010C\u001a\u00020,2\b\u0010D\u001a\u0004\u0018\u00010\u000fH\u0002J1\u0010E\u001a\u0010\u0012\f\u0012\n\u0012\u0004\u0012\u00020,\u0018\u00010F0\u000e2\u0014\u0010G\u001a\u0010\u0012\f\u0012\n\u0012\u0004\u0012\u00020,\u0018\u00010F0\u000eH\u0002¢\u0006\u0002\u0010HJ&\u0010I\u001a\b\u0012\u0004\u0012\u00028\u00000J2\u0006\u0010K\u001a\u00020L2\u0006\u0010M\u001a\u00020\b2\u0006\u0010\n\u001a\u00020\u000bH\u0016J\u0012\u0010N\u001a\u0004\u0018\u00010\u000f2\u0006\u0010O\u001a\u00020\u0012H\u0002J7\u0010P\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u000f0\u000e2\u0010\u0010Q\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\u000f\u0018\u00010\u000e2\u0006\u0010R\u001a\u00020\b2\u0006\u0010S\u001a\u00020\bH\u0002¢\u0006\u0002\u0010TJ\b\u0010U\u001a\u00020,H\u0016J\u0015\u0010V\u001a\u00020W2\u0006\u0010@\u001a\u00028\u0000H\u0016¢\u0006\u0002\u0010XJ\u0015\u0010Y\u001a\u00020W2\u0006\u0010@\u001a\u00028\u0000H\u0002¢\u0006\u0002\u0010XJ\u0015\u0010Z\u001a\u00020W2\u0006\u0010@\u001a\u00028\u0000H\u0002¢\u0006\u0002\u0010XJ\u0010\u0010[\u001a\u00020\u00122\u0006\u0010-\u001a\u00020\u0003H\u0002J\u0012\u0010\\\u001a\u0004\u0018\u00010\u000f2\u0006\u0010-\u001a\u00020\u0003H\u0002J(\u0010]\u001a\u00020,2\u0006\u0010^\u001a\u00020\u00122\u0006\u0010_\u001a\u00020\u00122\u0006\u0010`\u001a\u00020\u00122\u0006\u0010a\u001a\u00020\u0012H\u0002J%\u0010b\u001a\u0010\u0012\f\u0012\n\u0012\u0004\u0012\u00020,\u0018\u00010F0\u000e2\u0006\u0010c\u001a\u00020\u0012H\u0000¢\u0006\u0004\bd\u0010eJ\r\u0010f\u001a\u00020\u0012H\u0000¢\u0006\u0002\bgR\u001a\u0010\r\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\u000f\u0018\u00010\u000eX\u0082\u000e¢\u0006\u0004\n\u0002\u0010\u0010R\u000e\u0010\t\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0011\u001a\u00020\u00128BX\u0082\u0004¢\u0006\u0006\u001a\u0004\b\u0013\u0010\u0014R\u000e\u0010\u0015\u001a\u00020\bX\u0082\u000e¢\u0006\u0002\n\u0000R\u0014\u0010\u0016\u001a\u00020\u00128BX\u0082\u0004¢\u0006\u0006\u001a\u0004\b\u0017\u0010\u0014R\u001a\u0010\u0018\u001a\u00028\u00008DX\u0084\u0004¢\u0006\f\u0012\u0004\b\u0019\u0010\u001a\u001a\u0004\b\u001b\u0010\u001cR\u000e\u0010\u001d\u001a\u00020\u0012X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u001e\u001a\u00020\u00128BX\u0082\u0004¢\u0006\u0006\u001a\u0004\b\u001f\u0010\u0014R\u000e\u0010 \u001a\u00020\bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010!\u001a\b\u0012\u0004\u0012\u00028\u00000\"8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b#\u0010$R\u000e\u0010%\u001a\u00020\u0012X\u0082\u000e¢\u0006\u0002\n\u0000R\u0014\u0010&\u001a\u00020\b8BX\u0082\u0004¢\u0006\u0006\u001a\u0004\b'\u0010(R\u0014\u0010)\u001a\u00020\b8BX\u0082\u0004¢\u0006\u0006\u001a\u0004\b*\u0010(\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006i"}, d2 = {"Lkotlinx/coroutines/flow/SharedFlowImpl;", "T", "Lkotlinx/coroutines/flow/internal/AbstractSharedFlow;", "Lkotlinx/coroutines/flow/SharedFlowSlot;", "Lkotlinx/coroutines/flow/MutableSharedFlow;", "Lkotlinx/coroutines/flow/CancellableFlow;", "Lkotlinx/coroutines/flow/internal/FusibleFlow;", "replay", "", "bufferCapacity", "onBufferOverflow", "Lkotlinx/coroutines/channels/BufferOverflow;", "(IILkotlinx/coroutines/channels/BufferOverflow;)V", "buffer", "", "", "[Ljava/lang/Object;", "bufferEndIndex", "", "getBufferEndIndex", "()J", "bufferSize", "head", "getHead", "lastReplayedLocked", "getLastReplayedLocked$annotations", "()V", "getLastReplayedLocked", "()Ljava/lang/Object;", "minCollectorIndex", "queueEndIndex", "getQueueEndIndex", "queueSize", "replayCache", "", "getReplayCache", "()Ljava/util/List;", "replayIndex", "replaySize", "getReplaySize", "()I", "totalSize", "getTotalSize", "awaitValue", "", "slot", "(Lkotlinx/coroutines/flow/SharedFlowSlot;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "cancelEmitter", "emitter", "Lkotlinx/coroutines/flow/SharedFlowImpl$Emitter;", "cleanupTailLocked", "collect", "", "collector", "Lkotlinx/coroutines/flow/FlowCollector;", "(Lkotlinx/coroutines/flow/FlowCollector;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "correctCollectorIndexesOnDropOldest", "newHead", "createSlot", "createSlotArray", "size", "(I)[Lkotlinx/coroutines/flow/SharedFlowSlot;", "dropOldestLocked", "emit", "value", "(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "emitSuspend", "enqueueLocked", "item", "findSlotsToResumeLocked", "Lkotlin/coroutines/Continuation;", "resumesIn", "([Lkotlin/coroutines/Continuation;)[Lkotlin/coroutines/Continuation;", "fuse", "Lkotlinx/coroutines/flow/Flow;", "context", "Lkotlin/coroutines/CoroutineContext;", "capacity", "getPeekedValueLockedAt", "index", "growBuffer", "curBuffer", "curSize", "newSize", "([Ljava/lang/Object;II)[Ljava/lang/Object;", "resetReplayCache", "tryEmit", "", "(Ljava/lang/Object;)Z", "tryEmitLocked", "tryEmitNoCollectorsLocked", "tryPeekLocked", "tryTakeValue", "updateBufferLocked", "newReplayIndex", "newMinCollectorIndex", "newBufferEndIndex", "newQueueEndIndex", "updateCollectorIndexLocked", "oldIndex", "updateCollectorIndexLocked$kotlinx_coroutines_core", "(J)[Lkotlin/coroutines/Continuation;", "updateNewCollectorIndexLocked", "updateNewCollectorIndexLocked$kotlinx_coroutines_core", "Emitter", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.32m, reason: invalid class name */
/* loaded from: classes2.dex */
public class C32m<T> extends AbstractC162832r<C32y> implements C32k<T>, C10X<T>, InterfaceC160831q<T> {
    public int A00;
    public int A01;
    public long A02;
    public long A03;

    @Nullable
    public Object[] A04;
    public final int A05;
    public final int A06;

    @NotNull
    public final C32L A07;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0080 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:74:0x004f  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x0020  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static /* synthetic */ java.lang.Object A01(kotlin.InterfaceC14442xk r14, kotlin.InterfaceC14932yl r15, kotlin.C32m r16) {
        /*
            Method dump skipped, instructions count: 276
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C32m.A01(X.2xk, X.2yl, X.32m):java.lang.Object");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r13v0, types: [X.2xk<X.2TX>[]] */
    /* JADX WARN: Type inference failed for: r13v1 */
    /* JADX WARN: Type inference failed for: r13v3, types: [java.lang.Object[]] */
    /* JADX WARN: Type inference failed for: r13v4 */
    /* JADX WARN: Type inference failed for: r13v5 */
    /* JADX WARN: Type inference failed for: r13v7 */
    /* JADX WARN: Type inference failed for: r13v8 */
    private final InterfaceC14442xk<C2TX>[] A07(InterfaceC14442xk<C2TX>[] interfaceC14442xkArr) {
        Object[] objArr;
        C32y c32y;
        InterfaceC14442xk<? super C2TX> interfaceC14442xk;
        int length = interfaceC14442xkArr.length;
        if (super.A00 != 0 && (objArr = super.A02) != null) {
            int i = 0;
            int length2 = objArr.length;
            while (i < length2) {
                Object obj = objArr[i];
                i++;
                if (obj != null && (interfaceC14442xk = (c32y = (C32y) obj).A01) != null && A00(c32y) >= 0) {
                    int length3 = interfaceC14442xkArr.length;
                    interfaceC14442xkArr = interfaceC14442xkArr;
                    if (length >= length3) {
                        Object[] copyOf = Arrays.copyOf((Object[]) interfaceC14442xkArr, Math.max(2, interfaceC14442xkArr.length << 1));
                        C2PO.A0E(copyOf);
                        interfaceC14442xkArr = copyOf;
                    }
                    interfaceC14442xkArr[length] = interfaceC14442xk;
                    c32y.A01 = null;
                    length++;
                }
            }
        }
        return (InterfaceC14442xk[]) interfaceC14442xkArr;
    }

    @Override // kotlin.C32k
    public final void A88() {
        synchronized (this) {
            long j = this.A02;
            long min = Math.min(j, this.A03) + this.A00;
            A03(min, j, min, min + this.A01);
        }
    }

    @Override // kotlin.AnonymousClass331, kotlin.InterfaceC160931r
    @Nullable
    public final Object collect(@NotNull InterfaceC14932yl<? super T> interfaceC14932yl, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        return A01(interfaceC14442xk, interfaceC14932yl, this);
    }

    @Override // kotlin.C32k, kotlin.InterfaceC14932yl
    @Nullable
    public final Object emit(T t, @NotNull InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        C162932s c162932s;
        if (!A9c(t)) {
            AnonymousClass300 A02 = C2y9.A02(interfaceC14442xk);
            InterfaceC14442xk<C2TX>[] interfaceC14442xkArr = C33B.A00;
            synchronized (this) {
                if (A06(t)) {
                    A02.resumeWith(C2TX.A00);
                    interfaceC14442xkArr = A07(interfaceC14442xkArr);
                    c162932s = null;
                } else {
                    c162932s = new C162932s(t, A02, this, this.A00 + this.A01 + Math.min(this.A02, this.A03));
                    A04(c162932s);
                    this.A01++;
                    if (this.A05 == 0) {
                        interfaceC14442xkArr = A07(interfaceC14442xkArr);
                    }
                }
            }
            if (c162932s != null) {
                A02.A58(new C15632zw(c162932s));
            }
            int i = 0;
            int length = interfaceC14442xkArr.length;
            while (i < length) {
                InterfaceC14442xk<C2TX> interfaceC14442xk2 = interfaceC14442xkArr[i];
                i++;
                if (interfaceC14442xk2 != null) {
                    interfaceC14442xk2.resumeWith(C2TX.A00);
                }
            }
            Object A0B = A02.A0B();
            C2X1 c2x1 = C2X1.COROUTINE_SUSPENDED;
            if (A0B != c2x1) {
                A0B = C2TX.A00;
            }
            if (A0B == c2x1) {
                return A0B;
            }
        }
        return C2TX.A00;
    }

    private final long A00(C32y c32y) {
        long j = c32y.A00;
        long min = Math.min(this.A02, this.A03);
        if (j < min + this.A00 || (this.A05 <= 0 && j <= min && this.A01 != 0)) {
            return j;
        }
        return -1L;
    }

    private final void A02() {
        Object[] objArr;
        Object[] objArr2 = this.A04;
        C2PO.A0J(objArr2);
        long j = this.A02;
        long j2 = this.A03;
        long min = Math.min(j, j2);
        objArr2[(objArr2.length - 1) & ((int) min)] = null;
        this.A00--;
        long j3 = min + 1;
        if (j2 < j3) {
            this.A03 = j3;
        }
        if (j < j3) {
            if (super.A00 != 0 && (objArr = super.A02) != null) {
                int i = 0;
                int length = objArr.length;
                while (i < length) {
                    Object obj = objArr[i];
                    i++;
                    if (obj != null) {
                        C32y c32y = (C32y) obj;
                        if (c32y.A00 >= 0 && c32y.A00 < j3) {
                            c32y.A00 = j3;
                        }
                    }
                }
            }
            this.A02 = j3;
        }
    }

    private final void A04(Object obj) {
        Object[] objArr;
        int i = this.A00 + this.A01;
        Object[] objArr2 = this.A04;
        if (objArr2 != null) {
            int length = objArr2.length;
            if (i >= length) {
                int i2 = length << 1;
                if (i2 <= 0) {
                    throw C1Gc.A0l("Buffer size overflow");
                }
                objArr = new Object[i2];
                this.A04 = objArr;
                long min = Math.min(this.A02, this.A03);
                for (int i3 = 0; i3 < i; i3++) {
                    int i4 = (int) (i3 + min);
                    objArr[(i2 - 1) & i4] = objArr2[(objArr2.length - 1) & i4];
                }
            }
            objArr2[(objArr2.length - 1) & ((int) (Math.min(this.A02, this.A03) + i))] = obj;
        }
        objArr = new Object[2];
        this.A04 = objArr;
        objArr2 = objArr;
        objArr2[(objArr2.length - 1) & ((int) (Math.min(this.A02, this.A03) + i))] = obj;
    }

    public static final void A05(C32m c32m) {
        if (c32m.A05 == 0 && c32m.A01 <= 1) {
            return;
        }
        Object[] objArr = c32m.A04;
        C2PO.A0J(objArr);
        while (true) {
            int i = c32m.A01;
            if (i <= 0) {
                return;
            }
            long min = Math.min(c32m.A02, c32m.A03);
            int i2 = c32m.A00;
            int i3 = (int) ((min + (i2 + i)) - 1);
            int length = objArr.length - 1;
            if (objArr[length & i3] != C32j.A00) {
                return;
            }
            c32m.A01 = i - 1;
            objArr[length & ((int) (min + i2 + r0))] = null;
        }
    }

    private final boolean A06(T t) {
        if (super.A00 == 0) {
            int i = this.A06;
            if (i != 0) {
                A04(t);
                int i2 = this.A00 + 1;
                this.A00 = i2;
                if (i2 > i) {
                    A02();
                }
                this.A02 = Math.min(this.A02, this.A03) + this.A00;
            }
            return true;
        }
        int i3 = this.A00;
        int i4 = this.A05;
        if (i3 >= i4 && this.A02 <= this.A03) {
            switch (this.A07) {
                case SUSPEND:
                    return false;
                case DROP_LATEST:
                    return true;
            }
        }
        A04(t);
        int i5 = this.A00 + 1;
        this.A00 = i5;
        if (i5 > i4) {
            A02();
        }
        long j = this.A02;
        long j2 = this.A03;
        long min = Math.min(j, j2) + this.A00;
        if (((int) (min - j2)) <= this.A06) {
            return true;
        }
        A03(j2 + 1, j, min, min + this.A01);
        return true;
    }

    @NotNull
    public final InterfaceC14442xk<C2TX>[] A0A(long j) {
        int i;
        int i2;
        Object[] objArr;
        long j2 = this.A02;
        if (j <= j2) {
            long min = Math.min(j2, this.A03);
            long j3 = this.A00 + min;
            long j4 = j3;
            int i3 = this.A05;
            if (i3 == 0 && this.A01 > 0) {
                j3++;
            }
            int i4 = super.A00;
            if (i4 != 0 && (objArr = super.A02) != null) {
                int length = objArr.length;
                int i5 = 0;
                while (i5 < length) {
                    Object obj = objArr[i5];
                    i5++;
                    if (obj != null) {
                        C32y c32y = (C32y) obj;
                        if (c32y.A00 >= 0 && c32y.A00 < j3) {
                            j3 = c32y.A00;
                        }
                    }
                }
            }
            if (j3 > j2) {
                long j5 = j4;
                if (i4 > 0) {
                    i2 = this.A01;
                    i = Math.min(i2, i3 - ((int) (j4 - j3)));
                } else {
                    i = this.A01;
                    i2 = i;
                }
                InterfaceC14442xk<C2TX>[] interfaceC14442xkArr = C33B.A00;
                long j6 = i2 + j4;
                if (i > 0) {
                    interfaceC14442xkArr = new InterfaceC14442xk[i];
                    Object[] objArr2 = this.A04;
                    C2PO.A0J(objArr2);
                    int i6 = 0;
                    while (j5 < j6) {
                        long j7 = j5 + 1;
                        int length2 = objArr2.length - 1;
                        int i7 = length2 & ((int) j5);
                        Object obj2 = objArr2[i7];
                        C15352zT c15352zT = C32j.A00;
                        if (obj2 != c15352zT) {
                            if (obj2 == null) {
                                throw AnonymousClass001.A0O("null cannot be cast to non-null type kotlinx.coroutines.flow.SharedFlowImpl.Emitter");
                            }
                            C162932s c162932s = (C162932s) obj2;
                            int i8 = i6 + 1;
                            interfaceC14442xkArr[i6] = c162932s.A02;
                            objArr2[i7] = c15352zT;
                            objArr2[length2 & ((int) j4)] = c162932s.A01;
                            j4++;
                            if (i8 >= i) {
                                break;
                            }
                            i6 = i8;
                        }
                        j5 = j7;
                    }
                    j5 = j4;
                }
                int i9 = (int) (j4 - min);
                if (super.A00 == 0) {
                    j3 = j4;
                }
                long max = Math.max(this.A03, j4 - Math.min(this.A06, i9));
                if (i3 == 0 && max < j6) {
                    Object[] objArr3 = this.A04;
                    C2PO.A0J(objArr3);
                    if (C2PO.A0Y(objArr3[(objArr3.length - 1) & ((int) max)], C32j.A00)) {
                        j5 = j4 + 1;
                        max++;
                    }
                }
                A03(max, j3, j5, j6);
                A05(this);
                return interfaceC14442xkArr.length != 0 ? A07(interfaceC14442xkArr) : interfaceC14442xkArr;
            }
        }
        return C33B.A00;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2yT;ILX/32L;)LX/31r<TT;>; */
    @Override // kotlin.InterfaceC160831q
    @NotNull
    public final InterfaceC160931r A2i(@NotNull InterfaceC14752yT interfaceC14752yT, C32L c32l, @NotNull int i) {
        return ((i == 0 || i == -3) && c32l == C32L.SUSPEND) ? this : new C31Y(interfaceC14752yT, c32l, this, i);
    }

    @Override // kotlin.C32k
    public final boolean A9c(T t) {
        int i;
        boolean z;
        InterfaceC14442xk<C2TX>[] interfaceC14442xkArr = C33B.A00;
        synchronized (this) {
            i = 0;
            if (A06(t)) {
                interfaceC14442xkArr = A07(interfaceC14442xkArr);
                z = true;
            } else {
                z = false;
            }
        }
        int length = interfaceC14442xkArr.length;
        while (i < length) {
            InterfaceC14442xk<C2TX> interfaceC14442xk = interfaceC14442xkArr[i];
            i++;
            if (interfaceC14442xk != null) {
                interfaceC14442xk.resumeWith(C2TX.A00);
            }
        }
        return z;
    }

    public C32m(C32L c32l, int i, @NotNull int i2) {
        this.A06 = i;
        this.A05 = i2;
        this.A07 = c32l;
    }

    private final void A03(long j, long j2, long j3, long j4) {
        long min = Math.min(j2, j);
        long min2 = Math.min(this.A02, this.A03);
        while (true) {
            long j5 = min2;
            if (min2 >= min) {
                this.A03 = j;
                this.A02 = j2;
                this.A00 = (int) (j3 - min);
                this.A01 = (int) (j4 - j3);
                return;
            }
            min2++;
            Object[] objArr = this.A04;
            C2PO.A0J(objArr);
            objArr[(objArr.length - 1) & ((int) j5)] = null;
        }
    }
}
