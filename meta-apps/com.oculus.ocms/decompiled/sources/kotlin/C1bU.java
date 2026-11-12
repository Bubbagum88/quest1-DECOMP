package kotlin;

import java.util.Arrays;
import kotlin.Metadata;
import kotlinx.coroutines.flow.CancellableFlow;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* JADX WARN: Unexpected interfaces in signature: [kotlinx.coroutines.flow.internal.FusibleFlow<T>] */
@Metadata(d1 = {"\u0000\u0084\u0001\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0011\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\t\n\u0002\b\u000f\n\u0002\u0010 \n\u0002\b\t\n\u0002\u0010\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0001\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u000f\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\n\n\u0002\u0010\u000b\n\u0002\b\u0012\b\u0010\u0018\u0000*\u0004\b\u0000\u0010\u00012\b\u0012\u0004\u0012\u00020\u00030\u00022\b\u0012\u0004\u0012\u0002H\u00010\u00042\b\u0012\u0004\u0012\u0002H\u00010\u00052\b\u0012\u0004\u0012\u0002H\u00010\u0006:\u0001hB\u001d\u0012\u0006\u0010\u0007\u001a\u00020\b\u0012\u0006\u0010\t\u001a\u00020\b\u0012\u0006\u0010\n\u001a\u00020\u000b¢\u0006\u0002\u0010\fJ\u0019\u0010+\u001a\u00020,2\u0006\u0010-\u001a\u00020\u0003H\u0082@ø\u0001\u0000¢\u0006\u0002\u0010.J\u0010\u0010/\u001a\u00020,2\u0006\u00100\u001a\u000201H\u0002J\b\u00102\u001a\u00020,H\u0002J\u001f\u00103\u001a\u0002042\f\u00105\u001a\b\u0012\u0004\u0012\u00028\u000006H\u0096@ø\u0001\u0000¢\u0006\u0002\u00107J\u0010\u00108\u001a\u00020,2\u0006\u00109\u001a\u00020\u0012H\u0002J\b\u0010:\u001a\u00020\u0003H\u0014J\u001d\u0010;\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00030\u000e2\u0006\u0010<\u001a\u00020\bH\u0014¢\u0006\u0002\u0010=J\b\u0010>\u001a\u00020,H\u0002J\u0019\u0010?\u001a\u00020,2\u0006\u0010@\u001a\u00028\u0000H\u0096@ø\u0001\u0000¢\u0006\u0002\u0010AJ\u0019\u0010B\u001a\u00020,2\u0006\u0010@\u001a\u00028\u0000H\u0082@ø\u0001\u0000¢\u0006\u0002\u0010AJ\u0012\u0010C\u001a\u00020,2\b\u0010D\u001a\u0004\u0018\u00010\u000fH\u0002J1\u0010E\u001a\u0010\u0012\f\u0012\n\u0012\u0004\u0012\u00020,\u0018\u00010F0\u000e2\u0014\u0010G\u001a\u0010\u0012\f\u0012\n\u0012\u0004\u0012\u00020,\u0018\u00010F0\u000eH\u0002¢\u0006\u0002\u0010HJ&\u0010I\u001a\b\u0012\u0004\u0012\u00028\u00000J2\u0006\u0010K\u001a\u00020L2\u0006\u0010M\u001a\u00020\b2\u0006\u0010\n\u001a\u00020\u000bH\u0016J\u0012\u0010N\u001a\u0004\u0018\u00010\u000f2\u0006\u0010O\u001a\u00020\u0012H\u0002J7\u0010P\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u000f0\u000e2\u0010\u0010Q\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\u000f\u0018\u00010\u000e2\u0006\u0010R\u001a\u00020\b2\u0006\u0010S\u001a\u00020\bH\u0002¢\u0006\u0002\u0010TJ\b\u0010U\u001a\u00020,H\u0016J\u0015\u0010V\u001a\u00020W2\u0006\u0010@\u001a\u00028\u0000H\u0016¢\u0006\u0002\u0010XJ\u0015\u0010Y\u001a\u00020W2\u0006\u0010@\u001a\u00028\u0000H\u0002¢\u0006\u0002\u0010XJ\u0015\u0010Z\u001a\u00020W2\u0006\u0010@\u001a\u00028\u0000H\u0002¢\u0006\u0002\u0010XJ\u0010\u0010[\u001a\u00020\u00122\u0006\u0010-\u001a\u00020\u0003H\u0002J\u0012\u0010\\\u001a\u0004\u0018\u00010\u000f2\u0006\u0010-\u001a\u00020\u0003H\u0002J(\u0010]\u001a\u00020,2\u0006\u0010^\u001a\u00020\u00122\u0006\u0010_\u001a\u00020\u00122\u0006\u0010`\u001a\u00020\u00122\u0006\u0010a\u001a\u00020\u0012H\u0002J%\u0010b\u001a\u0010\u0012\f\u0012\n\u0012\u0004\u0012\u00020,\u0018\u00010F0\u000e2\u0006\u0010c\u001a\u00020\u0012H\u0000¢\u0006\u0004\bd\u0010eJ\r\u0010f\u001a\u00020\u0012H\u0000¢\u0006\u0002\bgR\u001a\u0010\r\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\u000f\u0018\u00010\u000eX\u0082\u000e¢\u0006\u0004\n\u0002\u0010\u0010R\u000e\u0010\t\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0011\u001a\u00020\u00128BX\u0082\u0004¢\u0006\u0006\u001a\u0004\b\u0013\u0010\u0014R\u000e\u0010\u0015\u001a\u00020\bX\u0082\u000e¢\u0006\u0002\n\u0000R\u0014\u0010\u0016\u001a\u00020\u00128BX\u0082\u0004¢\u0006\u0006\u001a\u0004\b\u0017\u0010\u0014R\u001a\u0010\u0018\u001a\u00028\u00008DX\u0084\u0004¢\u0006\f\u0012\u0004\b\u0019\u0010\u001a\u001a\u0004\b\u001b\u0010\u001cR\u000e\u0010\u001d\u001a\u00020\u0012X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u001e\u001a\u00020\u00128BX\u0082\u0004¢\u0006\u0006\u001a\u0004\b\u001f\u0010\u0014R\u000e\u0010 \u001a\u00020\bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010!\u001a\b\u0012\u0004\u0012\u00028\u00000\"8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b#\u0010$R\u000e\u0010%\u001a\u00020\u0012X\u0082\u000e¢\u0006\u0002\n\u0000R\u0014\u0010&\u001a\u00020\b8BX\u0082\u0004¢\u0006\u0006\u001a\u0004\b'\u0010(R\u0014\u0010)\u001a\u00020\b8BX\u0082\u0004¢\u0006\u0006\u001a\u0004\b*\u0010(\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006i"}, d2 = {"Lkotlinx/coroutines/flow/SharedFlowImpl;", "T", "Lkotlinx/coroutines/flow/internal/AbstractSharedFlow;", "Lkotlinx/coroutines/flow/SharedFlowSlot;", "Lkotlinx/coroutines/flow/MutableSharedFlow;", "Lkotlinx/coroutines/flow/CancellableFlow;", "Lkotlinx/coroutines/flow/internal/FusibleFlow;", "replay", "", "bufferCapacity", "onBufferOverflow", "Lkotlinx/coroutines/channels/BufferOverflow;", "(IILkotlinx/coroutines/channels/BufferOverflow;)V", "buffer", "", "", "[Ljava/lang/Object;", "bufferEndIndex", "", "getBufferEndIndex", "()J", "bufferSize", "head", "getHead", "lastReplayedLocked", "getLastReplayedLocked$annotations", "()V", "getLastReplayedLocked", "()Ljava/lang/Object;", "minCollectorIndex", "queueEndIndex", "getQueueEndIndex", "queueSize", "replayCache", "", "getReplayCache", "()Ljava/util/List;", "replayIndex", "replaySize", "getReplaySize", "()I", "totalSize", "getTotalSize", "awaitValue", "", "slot", "(Lkotlinx/coroutines/flow/SharedFlowSlot;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "cancelEmitter", "emitter", "Lkotlinx/coroutines/flow/SharedFlowImpl$Emitter;", "cleanupTailLocked", "collect", "", "collector", "Lkotlinx/coroutines/flow/FlowCollector;", "(Lkotlinx/coroutines/flow/FlowCollector;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "correctCollectorIndexesOnDropOldest", "newHead", "createSlot", "createSlotArray", "size", "(I)[Lkotlinx/coroutines/flow/SharedFlowSlot;", "dropOldestLocked", "emit", "value", "(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "emitSuspend", "enqueueLocked", "item", "findSlotsToResumeLocked", "Lkotlin/coroutines/Continuation;", "resumesIn", "([Lkotlin/coroutines/Continuation;)[Lkotlin/coroutines/Continuation;", "fuse", "Lkotlinx/coroutines/flow/Flow;", "context", "Lkotlin/coroutines/CoroutineContext;", "capacity", "getPeekedValueLockedAt", "index", "growBuffer", "curBuffer", "curSize", "newSize", "([Ljava/lang/Object;II)[Ljava/lang/Object;", "resetReplayCache", "tryEmit", "", "(Ljava/lang/Object;)Z", "tryEmitLocked", "tryEmitNoCollectorsLocked", "tryPeekLocked", "tryTakeValue", "updateBufferLocked", "newReplayIndex", "newMinCollectorIndex", "newBufferEndIndex", "newQueueEndIndex", "updateCollectorIndexLocked", "oldIndex", "updateCollectorIndexLocked$kotlinx_coroutines_core", "(J)[Lkotlin/coroutines/Continuation;", "updateNewCollectorIndexLocked", "updateNewCollectorIndexLocked$kotlinx_coroutines_core", "Emitter", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.1bU, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1bU<T> extends C1cm<C06191cl> implements InterfaceC06201cn<T>, CancellableFlow<T> {
    public int A00;
    public int A01;
    public long A02;
    public long A03;

    @Nullable
    public Object[] A04;

    @NotNull
    public final C1Rm A05;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r13v0, types: [X.0aC<X.0ae>[]] */
    /* JADX WARN: Type inference failed for: r13v1 */
    /* JADX WARN: Type inference failed for: r13v3, types: [java.lang.Object[]] */
    /* JADX WARN: Type inference failed for: r13v4 */
    /* JADX WARN: Type inference failed for: r13v5 */
    /* JADX WARN: Type inference failed for: r13v7 */
    /* JADX WARN: Type inference failed for: r13v8 */
    private final InterfaceC03180aC<C03310ae>[] A06(InterfaceC03180aC<C03310ae>[] interfaceC03180aCArr) {
        C06191cl[] c06191clArr;
        InterfaceC03180aC<? super C03310ae> interfaceC03180aC;
        int length = interfaceC03180aCArr.length;
        if (super.A00 != 0 && (c06191clArr = super.A02) != null) {
            int i = 0;
            int length2 = c06191clArr.length;
            while (i < length2) {
                C06191cl c06191cl = c06191clArr[i];
                i++;
                if (c06191cl != null && (interfaceC03180aC = c06191cl.A01) != null) {
                    long j = c06191cl.A00;
                    if (j < A00(this) + this.A00 && j >= 0) {
                        int length3 = interfaceC03180aCArr.length;
                        interfaceC03180aCArr = interfaceC03180aCArr;
                        if (length >= length3) {
                            Object[] objArrCopyOf = Arrays.copyOf((Object[]) interfaceC03180aCArr, Math.max(2, interfaceC03180aCArr.length << 1));
                            C0Z0.A03(objArrCopyOf);
                            interfaceC03180aCArr = objArrCopyOf;
                        }
                        interfaceC03180aCArr[length] = interfaceC03180aC;
                        c06191cl.A01 = null;
                        length++;
                    }
                }
            }
        }
        return (InterfaceC03180aC[]) interfaceC03180aCArr;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1dG<-TT;>;LX/0aC<*>;)Ljava/lang/Object; */
    @Override // kotlin.C1cE, kotlin.InterfaceC06131cf
    @Nullable
    public final Object A1g(@NotNull InterfaceC03180aC interfaceC03180aC, @NotNull C1dG c1dG) {
        return A01(interfaceC03180aC, c1dG, this);
    }

    @Override // kotlin.C1dG
    @Nullable
    public final Object A25(T t, @NotNull InterfaceC03180aC<? super C03310ae> interfaceC03180aC) {
        C1bX c1bX;
        if (!A6n(t)) {
            C1az c1az = new C1az(C03150a2.A01(interfaceC03180aC), 1);
            c1az.A0C();
            InterfaceC03180aC<C03310ae>[] interfaceC03180aCArrA06 = C1f0.A00;
            synchronized (this) {
                if (A05(t)) {
                    c1az.A5u(C03310ae.A00);
                    interfaceC03180aCArrA06 = A06(interfaceC03180aCArrA06);
                    c1bX = null;
                } else {
                    c1bX = new C1bX(t, c1az, this, this.A00 + this.A01 + A00(this));
                    A03(c1bX);
                    this.A01++;
                }
            }
            if (c1bX != null) {
                c1az.A40(new C1cN(c1bX));
            }
            int i = 0;
            int length = interfaceC03180aCArrA06.length;
            while (i < length) {
                InterfaceC03180aC<C03310ae> interfaceC03180aC2 = interfaceC03180aCArrA06[i];
                i++;
                if (interfaceC03180aC2 != null) {
                    interfaceC03180aC2.A5u(C03310ae.A00);
                }
            }
            Object objA0A = c1az.A0A();
            EnumC03160a3 enumC03160a3 = EnumC03160a3.COROUTINE_SUSPENDED;
            if (objA0A != enumC03160a3) {
                objA0A = C03310ae.A00;
            }
            if (objA0A == enumC03160a3) {
                return objA0A;
            }
        }
        return C03310ae.A00;
    }

    public static long A00(C1bU c1bU) {
        return Math.min(c1bU.A02, c1bU.A03);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:100:0x0187  */
    /* JADX WARN: Removed duplicated region for block: B:105:0x00ad A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static /* synthetic */ java.lang.Object A01(kotlin.InterfaceC03180aC r15, kotlin.C1dG r16, kotlin.C1bU r17) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 402
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1bU.A01(X.0aC, X.1dG, X.1bU):java.lang.Object");
    }

    private final void A02(long j, long j2, long j3, long j4) {
        long jMin = Math.min(j2, j);
        long jA00 = A00(this);
        while (true) {
            long j5 = jA00;
            if (jA00 >= jMin) {
                this.A03 = j;
                this.A02 = j2;
                this.A00 = (int) (j3 - jMin);
                this.A01 = (int) (j4 - j3);
                return;
            }
            jA00++;
            Object[] objArr = this.A04;
            C0Z0.A05(objArr);
            objArr[(objArr.length - 1) & ((int) j5)] = null;
        }
    }

    private final void A03(Object obj) {
        Object[] objArrA1S;
        int i = this.A00 + this.A01;
        Object[] objArr = this.A04;
        if (objArr != null) {
            int length = objArr.length;
            if (i >= length) {
                int i2 = length << 1;
                if (i2 <= 0) {
                    throw C04780kz.A0j("Buffer size overflow");
                }
                objArrA1S = new Object[i2];
                this.A04 = objArrA1S;
                long jA00 = A00(this);
                for (int i3 = 0; i3 < i; i3++) {
                    int i4 = (int) (i3 + jA00);
                    objArrA1S[(i2 - 1) & i4] = objArr[(objArr.length - 1) & i4];
                }
            }
            objArr[(objArr.length - 1) & ((int) (A00(this) + i))] = obj;
        }
        objArrA1S = C04790l0.A1S();
        this.A04 = objArrA1S;
        objArr = objArrA1S;
        objArr[(objArr.length - 1) & ((int) (A00(this) + i))] = obj;
    }

    public static final void A04(C1bU c1bU) {
        Object[] objArr = c1bU.A04;
        C0Z0.A05(objArr);
        while (true) {
            int i = c1bU.A01;
            if (i <= 0) {
                return;
            }
            long jA00 = A00(c1bU);
            int i2 = c1bU.A00;
            int i3 = (int) ((jA00 + (i2 + i)) - 1);
            int length = objArr.length - 1;
            if (objArr[length & i3] != C06121ce.A00) {
                return;
            }
            c1bU.A01 = i - 1;
            objArr[length & ((int) (jA00 + i2 + r0))] = null;
        }
    }

    private final boolean A05(T t) {
        C06191cl[] c06191clArr;
        if (super.A00 == 0) {
            return true;
        }
        if (this.A00 >= 20 && this.A02 <= this.A03) {
            switch (this.A05) {
                case SUSPEND:
                    return false;
                case DROP_LATEST:
                    return true;
            }
        }
        A03(t);
        int i = this.A00 + 1;
        this.A00 = i;
        if (i > 20) {
            Object[] objArr = this.A04;
            C0Z0.A05(objArr);
            long j = this.A02;
            long j2 = this.A03;
            long jMin = Math.min(j, j2);
            objArr[(objArr.length - 1) & ((int) jMin)] = null;
            i = this.A00 - 1;
            this.A00 = i;
            long j3 = jMin + 1;
            if (j2 < j3) {
                this.A03 = j3;
            }
            if (j < j3) {
                if (super.A00 != 0 && (c06191clArr = super.A02) != null) {
                    int i2 = 0;
                    int length = c06191clArr.length;
                    while (i2 < length) {
                        C06191cl c06191cl = c06191clArr[i2];
                        i2++;
                        if (c06191cl != null && c06191cl.A00 >= 0 && c06191cl.A00 < j3) {
                            c06191cl.A00 = j3;
                        }
                    }
                }
                this.A02 = j3;
            }
        }
        long j4 = this.A02;
        long j5 = this.A03;
        long jMin2 = Math.min(j4, j5) + i;
        if (((int) (jMin2 - j5)) <= 0) {
            return true;
        }
        A02(j5 + 1, j4, jMin2, jMin2 + this.A01);
        return true;
    }

    @NotNull
    private final InterfaceC03180aC<C03310ae>[] A07(long j) {
        int iMin;
        int i;
        long j2;
        C06191cl[] c06191clArr;
        long j3 = this.A02;
        if (j <= j3) {
            long jMin = Math.min(j3, this.A03);
            long j4 = this.A00 + jMin;
            long j5 = j4;
            int i2 = super.A00;
            if (i2 != 0 && (c06191clArr = super.A02) != null) {
                int length = c06191clArr.length;
                int i3 = 0;
                while (i3 < length) {
                    C06191cl c06191cl = c06191clArr[i3];
                    i3++;
                    if (c06191cl != null && c06191cl.A00 >= 0 && c06191cl.A00 < j4) {
                        j4 = c06191cl.A00;
                    }
                }
            }
            if (j4 > j3) {
                if (i2 > 0) {
                    i = this.A01;
                    iMin = Math.min(i, 20 - ((int) (j5 - j4)));
                } else {
                    iMin = this.A01;
                    i = iMin;
                }
                InterfaceC03180aC<C03310ae>[] interfaceC03180aCArr = C1f0.A00;
                long j6 = i + j5;
                if (iMin > 0) {
                    interfaceC03180aCArr = new InterfaceC03180aC[iMin];
                    Object[] objArr = this.A04;
                    C0Z0.A05(objArr);
                    j2 = j5;
                    int i4 = 0;
                    while (j5 < j6) {
                        long j7 = j5 + 1;
                        int length2 = objArr.length - 1;
                        int i5 = length2 & ((int) j5);
                        Object obj = objArr[i5];
                        C1RP c1rp = C06121ce.A00;
                        if (obj != c1rp) {
                            if (obj == null) {
                                throw AnonymousClass000.A0I("null cannot be cast to non-null type kotlinx.coroutines.flow.SharedFlowImpl.Emitter");
                            }
                            C1bX c1bX = (C1bX) obj;
                            int i6 = i4 + 1;
                            interfaceC03180aCArr[i4] = c1bX.A02;
                            objArr[i5] = c1rp;
                            objArr[length2 & ((int) j2)] = c1bX.A01;
                            j2++;
                            if (i6 >= iMin) {
                                break;
                            }
                            i4 = i6;
                        }
                        j5 = j7;
                    }
                } else {
                    j2 = j5;
                }
                int i7 = (int) (j2 - jMin);
                if (super.A00 == 0) {
                    j4 = j2;
                }
                A02(Math.max(this.A03, j2 - Math.min(0, i7)), j4, j2, j6);
                A04(this);
                return interfaceC03180aCArr.length != 0 ? A06(interfaceC03180aCArr) : interfaceC03180aCArr;
            }
        }
        return C1f0.A00;
    }

    @Override // kotlin.InterfaceC06201cn
    public final boolean A6n(T t) {
        int i;
        boolean z;
        InterfaceC03180aC<C03310ae>[] interfaceC03180aCArrA06 = C1f0.A00;
        synchronized (this) {
            i = 0;
            if (A05(t)) {
                interfaceC03180aCArrA06 = A06(interfaceC03180aCArrA06);
                z = true;
            } else {
                z = false;
            }
        }
        int length = interfaceC03180aCArrA06.length;
        while (i < length) {
            InterfaceC03180aC<C03310ae> interfaceC03180aC = interfaceC03180aCArrA06[i];
            i++;
            if (interfaceC03180aC != null) {
                interfaceC03180aC.A5u(C03310ae.A00);
            }
        }
        return z;
    }

    public C1bU(C1Rm c1Rm) {
        this.A05 = c1Rm;
    }
}
