package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import java.util.Arrays;
import kotlin.Metadata;
import kotlinx.coroutines.InternalCoroutinesApi;
import kotlinx.coroutines.flow.MutableSharedFlow;
import kotlinx.coroutines.flow.internal.FusibleFlow;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@InternalCoroutinesApi
@Metadata(d1 = {"\u0000\u0084\u0001\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0011\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\t\n\u0002\b\u000f\n\u0002\u0010 \n\u0002\b\t\n\u0002\u0010\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0001\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u000f\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\n\n\u0002\u0010\u000b\n\u0002\b\u0012\b\u0010\u0018\u0000*\u0004\b\u0000\u0010\u00012\b\u0012\u0004\u0012\u00020\u00030\u00022\b\u0012\u0004\u0012\u0002H\u00010\u00042\b\u0012\u0004\u0012\u0002H\u00010\u00052\b\u0012\u0004\u0012\u0002H\u00010\u0006:\u0001hB\u001d\u0012\u0006\u0010\u0007\u001a\u00020\b\u0012\u0006\u0010\t\u001a\u00020\b\u0012\u0006\u0010\n\u001a\u00020\u000b¢\u0006\u0002\u0010\fJ\u0019\u0010+\u001a\u00020,2\u0006\u0010-\u001a\u00020\u0003H\u0082@ø\u0001\u0000¢\u0006\u0002\u0010.J\u0010\u0010/\u001a\u00020,2\u0006\u00100\u001a\u000201H\u0002J\b\u00102\u001a\u00020,H\u0002J\u001f\u00103\u001a\u0002042\f\u00105\u001a\b\u0012\u0004\u0012\u00028\u000006H\u0096@ø\u0001\u0000¢\u0006\u0002\u00107J\u0010\u00108\u001a\u00020,2\u0006\u00109\u001a\u00020\u0012H\u0002J\b\u0010:\u001a\u00020\u0003H\u0014J\u001d\u0010;\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00030\u000e2\u0006\u0010<\u001a\u00020\bH\u0014¢\u0006\u0002\u0010=J\b\u0010>\u001a\u00020,H\u0002J\u0019\u0010?\u001a\u00020,2\u0006\u0010@\u001a\u00028\u0000H\u0096@ø\u0001\u0000¢\u0006\u0002\u0010AJ\u0019\u0010B\u001a\u00020,2\u0006\u0010@\u001a\u00028\u0000H\u0082@ø\u0001\u0000¢\u0006\u0002\u0010AJ\u0012\u0010C\u001a\u00020,2\b\u0010D\u001a\u0004\u0018\u00010\u000fH\u0002J1\u0010E\u001a\u0010\u0012\f\u0012\n\u0012\u0004\u0012\u00020,\u0018\u00010F0\u000e2\u0014\u0010G\u001a\u0010\u0012\f\u0012\n\u0012\u0004\u0012\u00020,\u0018\u00010F0\u000eH\u0002¢\u0006\u0002\u0010HJ&\u0010I\u001a\b\u0012\u0004\u0012\u00028\u00000J2\u0006\u0010K\u001a\u00020L2\u0006\u0010M\u001a\u00020\b2\u0006\u0010\n\u001a\u00020\u000bH\u0016J\u0012\u0010N\u001a\u0004\u0018\u00010\u000f2\u0006\u0010O\u001a\u00020\u0012H\u0002J7\u0010P\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u000f0\u000e2\u0010\u0010Q\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\u000f\u0018\u00010\u000e2\u0006\u0010R\u001a\u00020\b2\u0006\u0010S\u001a\u00020\bH\u0002¢\u0006\u0002\u0010TJ\b\u0010U\u001a\u00020,H\u0016J\u0015\u0010V\u001a\u00020W2\u0006\u0010@\u001a\u00028\u0000H\u0016¢\u0006\u0002\u0010XJ\u0015\u0010Y\u001a\u00020W2\u0006\u0010@\u001a\u00028\u0000H\u0002¢\u0006\u0002\u0010XJ\u0015\u0010Z\u001a\u00020W2\u0006\u0010@\u001a\u00028\u0000H\u0002¢\u0006\u0002\u0010XJ\u0010\u0010[\u001a\u00020\u00122\u0006\u0010-\u001a\u00020\u0003H\u0002J\u0012\u0010\\\u001a\u0004\u0018\u00010\u000f2\u0006\u0010-\u001a\u00020\u0003H\u0002J(\u0010]\u001a\u00020,2\u0006\u0010^\u001a\u00020\u00122\u0006\u0010_\u001a\u00020\u00122\u0006\u0010`\u001a\u00020\u00122\u0006\u0010a\u001a\u00020\u0012H\u0002J%\u0010b\u001a\u0010\u0012\f\u0012\n\u0012\u0004\u0012\u00020,\u0018\u00010F0\u000e2\u0006\u0010c\u001a\u00020\u0012H\u0000¢\u0006\u0004\bd\u0010eJ\r\u0010f\u001a\u00020\u0012H\u0000¢\u0006\u0002\bgR\u001a\u0010\r\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\u000f\u0018\u00010\u000eX\u0082\u000e¢\u0006\u0004\n\u0002\u0010\u0010R\u000e\u0010\t\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0011\u001a\u00020\u00128BX\u0082\u0004¢\u0006\u0006\u001a\u0004\b\u0013\u0010\u0014R\u000e\u0010\u0015\u001a\u00020\bX\u0082\u000e¢\u0006\u0002\n\u0000R\u0014\u0010\u0016\u001a\u00020\u00128BX\u0082\u0004¢\u0006\u0006\u001a\u0004\b\u0017\u0010\u0014R\u001a\u0010\u0018\u001a\u00028\u00008DX\u0084\u0004¢\u0006\f\u0012\u0004\b\u0019\u0010\u001a\u001a\u0004\b\u001b\u0010\u001cR\u000e\u0010\u001d\u001a\u00020\u0012X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u001e\u001a\u00020\u00128BX\u0082\u0004¢\u0006\u0006\u001a\u0004\b\u001f\u0010\u0014R\u000e\u0010 \u001a\u00020\bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010!\u001a\b\u0012\u0004\u0012\u00028\u00000\"8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b#\u0010$R\u000e\u0010%\u001a\u00020\u0012X\u0082\u000e¢\u0006\u0002\n\u0000R\u0014\u0010&\u001a\u00020\b8BX\u0082\u0004¢\u0006\u0006\u001a\u0004\b'\u0010(R\u0014\u0010)\u001a\u00020\b8BX\u0082\u0004¢\u0006\u0006\u001a\u0004\b*\u0010(\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006i"}, d2 = {"Lkotlinx/coroutines/flow/SharedFlowImpl;", "T", "Lkotlinx/coroutines/flow/internal/AbstractSharedFlow;", "Lkotlinx/coroutines/flow/SharedFlowSlot;", "Lkotlinx/coroutines/flow/MutableSharedFlow;", "Lkotlinx/coroutines/flow/CancellableFlow;", "Lkotlinx/coroutines/flow/internal/FusibleFlow;", "replay", "", "bufferCapacity", "onBufferOverflow", "Lkotlinx/coroutines/channels/BufferOverflow;", "(IILkotlinx/coroutines/channels/BufferOverflow;)V", "buffer", "", "", "[Ljava/lang/Object;", "bufferEndIndex", "", "getBufferEndIndex", "()J", "bufferSize", "head", "getHead", "lastReplayedLocked", "getLastReplayedLocked$annotations", "()V", "getLastReplayedLocked", "()Ljava/lang/Object;", "minCollectorIndex", "queueEndIndex", "getQueueEndIndex", "queueSize", "replayCache", "", "getReplayCache", "()Ljava/util/List;", "replayIndex", "replaySize", "getReplaySize", "()I", "totalSize", "getTotalSize", "awaitValue", "", "slot", "(Lkotlinx/coroutines/flow/SharedFlowSlot;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "cancelEmitter", "emitter", "Lkotlinx/coroutines/flow/SharedFlowImpl$Emitter;", "cleanupTailLocked", "collect", "", "collector", "Lkotlinx/coroutines/flow/FlowCollector;", "(Lkotlinx/coroutines/flow/FlowCollector;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "correctCollectorIndexesOnDropOldest", "newHead", "createSlot", "createSlotArray", "size", "(I)[Lkotlinx/coroutines/flow/SharedFlowSlot;", "dropOldestLocked", "emit", "value", "(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "emitSuspend", "enqueueLocked", "item", "findSlotsToResumeLocked", "Lkotlin/coroutines/Continuation;", "resumesIn", "([Lkotlin/coroutines/Continuation;)[Lkotlin/coroutines/Continuation;", "fuse", "Lkotlinx/coroutines/flow/Flow;", "context", "Lkotlin/coroutines/CoroutineContext;", "capacity", "getPeekedValueLockedAt", "index", "growBuffer", "curBuffer", "curSize", "newSize", "([Ljava/lang/Object;II)[Ljava/lang/Object;", "resetReplayCache", "tryEmit", "", "(Ljava/lang/Object;)Z", "tryEmitLocked", "tryEmitNoCollectorsLocked", "tryPeekLocked", "tryTakeValue", "updateBufferLocked", "newReplayIndex", "newMinCollectorIndex", "newBufferEndIndex", "newQueueEndIndex", "updateCollectorIndexLocked", "oldIndex", "updateCollectorIndexLocked$kotlinx_coroutines_core", "(J)[Lkotlin/coroutines/Continuation;", "updateNewCollectorIndexLocked", "updateNewCollectorIndexLocked$kotlinx_coroutines_core", "Emitter", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, QPLConfigConstants.DUMMY_INSTANCE_KEY}, xi = 48)
/* loaded from: classes2.dex */
public final class Q4<T> extends QB<QA> implements MutableSharedFlow<T>, Cf<T>, FusibleFlow<T> {
    public int A00;
    public int A01;
    public long A02;
    public long A03;

    @Nullable
    public Object[] A04;

    @NotNull
    public final PN A05;

    private final void A03(long j, long j2, long j3, long j4) {
        long min = Math.min(j2, j);
        long A00 = A00(this);
        while (true) {
            long j5 = A00;
            if (A00 >= min) {
                this.A03 = j;
                this.A02 = j2;
                this.A00 = (int) (j3 - min);
                this.A01 = (int) (j4 - j3);
                return;
            }
            A00++;
            Object[] objArr = this.A04;
            DA.A03(objArr);
            objArr[(objArr.length - 1) & ((int) j5)] = null;
        }
    }

    private final boolean A06(T t) {
        if (super.A00 == 0) {
            A04(t);
            int i = this.A00 + 1;
            this.A00 = i;
            if (i > 1) {
                A02();
            }
            this.A02 = A00(this) + this.A00;
            return true;
        }
        if (this.A00 >= 1 && this.A02 <= this.A03) {
            switch (this.A05.ordinal()) {
                case QPLConfigConstants.DUMMY_INSTANCE_KEY /* 0 */:
                    return false;
                case 2:
                    return true;
            }
        }
        A04(t);
        int i2 = this.A00 + 1;
        this.A00 = i2;
        if (i2 > 1) {
            A02();
        }
        long j = this.A02;
        long j2 = this.A03;
        long min = Math.min(j, j2) + this.A00;
        if (((int) (min - j2)) <= 1) {
            return true;
        }
        A03(j2 + 1, j, min, min + this.A01);
        return true;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r13v0, types: [X.ET<X.Es>[]] */
    /* JADX WARN: Type inference failed for: r13v1 */
    /* JADX WARN: Type inference failed for: r13v3, types: [java.lang.Object[]] */
    /* JADX WARN: Type inference failed for: r13v4 */
    /* JADX WARN: Type inference failed for: r13v5 */
    /* JADX WARN: Type inference failed for: r13v7 */
    /* JADX WARN: Type inference failed for: r13v8 */
    private final ET<Es>[] A07(ET<Es>[] etArr) {
        QA[] qaArr;
        ET<? super Es> et;
        int length = etArr.length;
        if (super.A00 != 0 && (qaArr = super.A02) != null) {
            int i = 0;
            int length2 = qaArr.length;
            while (i < length2) {
                QA qa = qaArr[i];
                i++;
                if (qa != null && (et = qa.A01) != null) {
                    long j = qa.A00;
                    if (j < A00(this) + this.A00 && j >= 0) {
                        int length3 = etArr.length;
                        etArr = etArr;
                        if (length >= length3) {
                            Object[] copyOf = Arrays.copyOf((Object[]) etArr, Math.max(2, etArr.length << 1));
                            DA.A02(copyOf);
                            etArr = copyOf;
                        }
                        etArr[length] = et;
                        qa.A01 = null;
                        length++;
                    }
                }
            }
        }
        return (ET[]) etArr;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/QE<-TT;>;LX/ET<*>;)Ljava/lang/Object; */
    @Override // kotlin.QC
    @Nullable
    public final Object A0a(@NotNull ET et, @NotNull QE qe) {
        return A01(et, qe, this);
    }

    public static long A00(Q4 q4) {
        return Math.min(q4.A02, q4.A03);
    }

    private final void A02() {
        QA[] qaArr;
        Object[] objArr = this.A04;
        DA.A03(objArr);
        long j = this.A02;
        long j2 = this.A03;
        long min = Math.min(j, j2);
        objArr[(objArr.length - 1) & ((int) min)] = null;
        this.A00--;
        long j3 = min + 1;
        if (j2 < j3) {
            this.A03 = j3;
        }
        if (j < j3) {
            if (super.A00 != 0 && (qaArr = super.A02) != null) {
                int i = 0;
                int length = qaArr.length;
                while (i < length) {
                    QA qa = qaArr[i];
                    i++;
                    if (qa != null && qa.A00 >= 0 && qa.A00 < j3) {
                        qa.A00 = j3;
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
                    throw AnonymousClass00.A05("Buffer size overflow");
                }
                objArr = new Object[i2];
                this.A04 = objArr;
                long A00 = A00(this);
                for (int i3 = 0; i3 < i; i3++) {
                    int i4 = (int) (i3 + A00);
                    objArr[(i2 - 1) & i4] = objArr2[(objArr2.length - 1) & i4];
                }
            }
            objArr2[(objArr2.length - 1) & ((int) (A00(this) + i))] = obj;
        }
        objArr = new Object[2];
        this.A04 = objArr;
        objArr2 = objArr;
        objArr2[(objArr2.length - 1) & ((int) (A00(this) + i))] = obj;
    }

    public static final void A05(Q4 q4) {
        Object[] objArr = q4.A04;
        DA.A03(objArr);
        while (true) {
            int i = q4.A01;
            if (i <= 0) {
                return;
            }
            long A00 = A00(q4);
            int i2 = q4.A00;
            int i3 = (int) ((A00 + (i2 + i)) - 1);
            int length = objArr.length - 1;
            if (objArr[length & i3] != Q9.A00) {
                return;
            }
            q4.A01 = i - 1;
            objArr[length & ((int) (A00 + i2 + r0))] = null;
        }
    }

    @NotNull
    private final ET<Es>[] A08(long j) {
        int i;
        int i2;
        long j2;
        QA[] qaArr;
        long j3 = this.A02;
        if (j <= j3) {
            long min = Math.min(j3, this.A03);
            long j4 = this.A00 + min;
            long j5 = j4;
            int i3 = super.A00;
            if (i3 != 0 && (qaArr = super.A02) != null) {
                int length = qaArr.length;
                int i4 = 0;
                while (i4 < length) {
                    QA qa = qaArr[i4];
                    i4++;
                    if (qa != null && qa.A00 >= 0 && qa.A00 < j4) {
                        j4 = qa.A00;
                    }
                }
            }
            if (j4 > j3) {
                if (i3 > 0) {
                    i2 = this.A01;
                    i = Math.min(i2, 1 - ((int) (j5 - j4)));
                } else {
                    i = this.A01;
                    i2 = i;
                }
                ET<Es>[] etArr = QF.A00;
                long j6 = i2 + j5;
                if (i > 0) {
                    etArr = new ET[i];
                    Object[] objArr = this.A04;
                    DA.A03(objArr);
                    j2 = j5;
                    int i5 = 0;
                    while (j5 < j6) {
                        long j7 = j5 + 1;
                        int length2 = objArr.length - 1;
                        int i6 = length2 & ((int) j5);
                        Object obj = objArr[i6];
                        C0197Pr c0197Pr = Q9.A00;
                        if (obj != c0197Pr) {
                            if (obj == null) {
                                throw C0143Md.A02("null cannot be cast to non-null type kotlinx.coroutines.flow.SharedFlowImpl.Emitter");
                            }
                            Q6 q6 = (Q6) obj;
                            int i7 = i5 + 1;
                            etArr[i5] = q6.A02;
                            objArr[i6] = c0197Pr;
                            objArr[length2 & ((int) j2)] = q6.A01;
                            j2++;
                            if (i7 >= i) {
                                break;
                            }
                            i5 = i7;
                        }
                        j5 = j7;
                    }
                } else {
                    j2 = j5;
                }
                int i8 = (int) (j2 - min);
                if (super.A00 == 0) {
                    j4 = j2;
                }
                A03(Math.max(this.A03, j2 - Math.min(1, i8)), j4, j2, j6);
                A05(this);
                return etArr.length != 0 ? A07(etArr) : etArr;
            }
        }
        return QF.A00;
    }

    /* JADX WARN: Code restructure failed: missing block: B:52:0x00df, code lost:
    
        r10.A1E(r14);
     */
    /* JADX WARN: Code restructure failed: missing block: B:54:0x00e3, code lost:
    
        r5 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:55:0x00e4, code lost:
    
        kotlin.C0161Nn.A00(new kotlin.C0164Nr(kotlin.DA.A00("Exception in invokeOnCancellation handler for ", r4), r5), r4.A02);
     */
    /* JADX WARN: Code restructure failed: missing block: B:57:0x0102, code lost:
    
        r1 = kotlin.AnonymousClass00.A0C("It's prohibited to register multiple handlers, tried to register ");
        r1.append(r10);
        r1.append(", already has ");
        r1.append(r6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:58:0x011b, code lost:
    
        throw kotlin.AnonymousClass00.A05(r1.toString());
     */
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A0k(T r15, @org.jetbrains.annotations.NotNull kotlin.ET<? super kotlin.Es> r16) {
        /*
            Method dump skipped, instructions count: 290
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.Q4.A0k(java.lang.Object, X.ET):java.lang.Object");
    }

    public Q4(PN pn) {
        this.A05 = pn;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:20:0x00b1 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:90:0x004a  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x0021  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static /* synthetic */ java.lang.Object A01(kotlin.ET r15, kotlin.QE r16, kotlin.Q4 r17) {
        /*
            Method dump skipped, instructions count: 423
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.Q4.A01(X.ET, X.QE, X.Q4):java.lang.Object");
    }
}
