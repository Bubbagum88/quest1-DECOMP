package kotlin;

import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000p\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0000\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0001\n\u0002\b\u0004\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0011\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0010 \n\u0002\b\n\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\b\u0002\u0018\u0000*\u0004\b\u0000\u0010\u00012\b\u0012\u0004\u0012\u00020\u0010062\b\u0012\u0004\u0012\u00028\u0000072\b\u0012\u0004\u0012\u00028\u0000082\b\u0012\u0004\u0012\u00028\u000009B\u000f\u0012\u0006\u0010\u0003\u001a\u00020\u0002¢\u0006\u0004\b\u0004\u0010\u0005J!\u0010\t\u001a\u00020\b2\f\u0010\u0007\u001a\b\u0012\u0004\u0012\u00028\u00000\u0006H\u0096@ø\u0001\u0000¢\u0006\u0004\b\t\u0010\nJ\u001f\u0010\u000e\u001a\u00020\r2\u0006\u0010\u000b\u001a\u00028\u00002\u0006\u0010\f\u001a\u00028\u0000H\u0016¢\u0006\u0004\b\u000e\u0010\u000fJ\u000f\u0010\u0011\u001a\u00020\u0010H\u0014¢\u0006\u0004\b\u0011\u0010\u0012J\u001f\u0010\u0016\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00100\u00152\u0006\u0010\u0014\u001a\u00020\u0013H\u0014¢\u0006\u0004\b\u0016\u0010\u0017J\u001b\u0010\u001a\u001a\u00020\u00192\u0006\u0010\u0018\u001a\u00028\u0000H\u0096@ø\u0001\u0000¢\u0006\u0004\b\u001a\u0010\u001bJ-\u0010\"\u001a\b\u0012\u0004\u0012\u00028\u00000!2\u0006\u0010\u001d\u001a\u00020\u001c2\u0006\u0010\u001e\u001a\u00020\u00132\u0006\u0010 \u001a\u00020\u001fH\u0016¢\u0006\u0004\b\"\u0010#J\u000f\u0010$\u001a\u00020\u0019H\u0016¢\u0006\u0004\b$\u0010%J\u0017\u0010&\u001a\u00020\r2\u0006\u0010\u0018\u001a\u00028\u0000H\u0016¢\u0006\u0004\b&\u0010'J!\u0010*\u001a\u00020\r2\b\u0010(\u001a\u0004\u0018\u00010\u00022\u0006\u0010)\u001a\u00020\u0002H\u0002¢\u0006\u0004\b*\u0010\u000fR\u001a\u0010.\u001a\b\u0012\u0004\u0012\u00028\u00000+8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b,\u0010-R\u0016\u0010/\u001a\u00020\u00138\u0002@\u0002X\u0082\u000e¢\u0006\u0006\n\u0004\b/\u00100R*\u0010\u0018\u001a\u00028\u00002\u0006\u0010\u0018\u001a\u00028\u00008V@VX\u0096\u000e¢\u0006\u0012\u0012\u0004\b4\u0010%\u001a\u0004\b1\u00102\"\u0004\b3\u0010\u0005\u0082\u0002\u0004\n\u0002\b\u0019¨\u00065"}, d2 = {"Lkotlinx/coroutines/flow/StateFlowImpl;", "T", "", "initialState", "<init>", "(Ljava/lang/Object;)V", "Lkotlinx/coroutines/flow/FlowCollector;", "collector", "", "collect", "(Lkotlinx/coroutines/flow/FlowCollector;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "expect", "update", "", "compareAndSet", "(Ljava/lang/Object;Ljava/lang/Object;)Z", "Lkotlinx/coroutines/flow/StateFlowSlot;", "createSlot", "()Lkotlinx/coroutines/flow/StateFlowSlot;", "", "size", "", "createSlotArray", "(I)[Lkotlinx/coroutines/flow/StateFlowSlot;", "value", "", "emit", "(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "Lkotlin/coroutines/CoroutineContext;", "context", "capacity", "Lkotlinx/coroutines/channels/BufferOverflow;", "onBufferOverflow", "Lkotlinx/coroutines/flow/Flow;", "fuse", "(Lkotlin/coroutines/CoroutineContext;ILkotlinx/coroutines/channels/BufferOverflow;)Lkotlinx/coroutines/flow/Flow;", "resetReplayCache", "()V", "tryEmit", "(Ljava/lang/Object;)Z", "expectedState", "newState", "updateState", "", "getReplayCache", "()Ljava/util/List;", "replayCache", "sequence", "I", "getValue", "()Ljava/lang/Object;", "setValue", "getValue$annotations", "kotlinx-coroutines-core", "Lkotlinx/coroutines/flow/internal/AbstractSharedFlow;", "Lkotlinx/coroutines/flow/MutableStateFlow;", "Lkotlinx/coroutines/flow/CancellableFlow;", "Lkotlinx/coroutines/flow/internal/FusibleFlow;"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.32l, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C162632l<T> extends AbstractC162832r<C163432x> implements InterfaceC162532i<T>, C10X<T>, InterfaceC160831q<T> {
    public int A00;

    @NotNull
    public volatile /* synthetic */ Object _state;

    /* JADX WARN: Code restructure failed: missing block: B:18:0x0016, code lost:
    
        if (r5 == (-3)) goto L15;
     */
    /* JADX WARN: Code restructure failed: missing block: B:4:0x0004, code lost:
    
        if (r5 < 2) goto L6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:7:0x000a, code lost:
    
        if (r5 != 0) goto L9;
     */
    /* JADX WARN: Incorrect types in method signature: (LX/2yT;ILX/32L;)LX/31r<TT;>; */
    @Override // kotlin.InterfaceC160831q
    @org.jetbrains.annotations.NotNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.InterfaceC160931r A2i(@org.jetbrains.annotations.NotNull kotlin.InterfaceC14752yT r3, kotlin.C32L r4, @org.jetbrains.annotations.NotNull int r5) {
        /*
            r2 = this;
            r0 = r2
            if (r5 < 0) goto L12
            r1 = 2
            if (r5 >= r1) goto Lc
        L6:
            X.32L r1 = kotlin.C32L.DROP_OLDEST
            if (r4 == r1) goto L11
            if (r5 == 0) goto L18
        Lc:
            X.31Y r0 = new X.31Y
            r0.<init>(r3, r4, r2, r5)
        L11:
            return r0
        L12:
            r1 = -2
            if (r5 == r1) goto L6
            r1 = -3
            if (r5 != r1) goto Lc
        L18:
            X.32L r1 = kotlin.C32L.SUSPEND
            if (r4 != r1) goto Lc
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C162632l.A2i(X.2yT, X.32L, int):X.31r");
    }

    @Override // kotlin.C32k
    public final void A88() {
        throw C1Gd.A0t("MutableStateFlow.resetReplayCache is not supported");
    }

    @Override // kotlin.InterfaceC162532i
    public final void A96(T t) {
        int i;
        int i2;
        C15352zT c15352zT;
        if (t == null) {
            t = (T) AnonymousClass321.A00;
        }
        synchronized (this) {
            if (!C2PO.A0Y(this._state, t)) {
                this._state = t;
                int i3 = this.A00;
                if ((i3 & 1) == 0) {
                    int i4 = i3 + 1;
                    this.A00 = i4;
                    Object obj = this.A02;
                    while (true) {
                        C163432x[] c163432xArr = (C163432x[]) obj;
                        if (c163432xArr != null) {
                            int length = c163432xArr.length;
                            int i5 = 0;
                            while (i5 < length) {
                                C163432x c163432x = c163432xArr[i5];
                                i5++;
                                if (c163432x != null) {
                                    while (true) {
                                        Object obj2 = c163432x._state;
                                        if (obj2 != null && obj2 != (c15352zT = C161832b.A01)) {
                                            C15352zT c15352zT2 = C161832b.A00;
                                            AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = C163432x.A00;
                                            if (obj2 == c15352zT2) {
                                                if (atomicReferenceFieldUpdater.compareAndSet(c163432x, obj2, c15352zT)) {
                                                    break;
                                                }
                                            } else if (atomicReferenceFieldUpdater.compareAndSet(c163432x, obj2, c15352zT2)) {
                                                ((AnonymousClass300) obj2).resumeWith(C2TX.A00);
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        synchronized (this) {
                            i2 = this.A00;
                            if (i2 == i4) {
                                break;
                            } else {
                                obj = this.A02;
                            }
                        }
                        i4 = i2;
                    }
                    i = i4 + 1;
                } else {
                    i = i3 + 2;
                }
                this.A00 = i;
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:24:0x00a8, code lost:
    
        if (r5.equals(r11) == false) goto L37;
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x0101, code lost:
    
        if (kotlin.C2TX.A00 == r9) goto L53;
     */
    /* JADX WARN: Code restructure failed: missing block: B:35:0x0093, code lost:
    
        if (r0 != r9) goto L28;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:16:0x0097 A[Catch: all -> 0x0107, TryCatch #1 {all -> 0x0107, blocks: (B:13:0x0090, B:14:0x0093, B:16:0x0097, B:18:0x009d, B:19:0x00a1, B:23:0x00a4, B:25:0x00c7, B:27:0x00d6, B:29:0x00f4, B:30:0x00f9, B:32:0x00ff, B:36:0x00aa, B:39:0x00b0, B:45:0x00c4, B:47:0x0083, B:48:0x0086), top: B:7:0x001e }] */
    /* JADX WARN: Removed duplicated region for block: B:23:0x00a4 A[Catch: all -> 0x0107, TryCatch #1 {all -> 0x0107, blocks: (B:13:0x0090, B:14:0x0093, B:16:0x0097, B:18:0x009d, B:19:0x00a1, B:23:0x00a4, B:25:0x00c7, B:27:0x00d6, B:29:0x00f4, B:30:0x00f9, B:32:0x00ff, B:36:0x00aa, B:39:0x00b0, B:45:0x00c4, B:47:0x0083, B:48:0x0086), top: B:7:0x001e }] */
    /* JADX WARN: Removed duplicated region for block: B:27:0x00d6 A[Catch: all -> 0x0107, TryCatch #1 {all -> 0x0107, blocks: (B:13:0x0090, B:14:0x0093, B:16:0x0097, B:18:0x009d, B:19:0x00a1, B:23:0x00a4, B:25:0x00c7, B:27:0x00d6, B:29:0x00f4, B:30:0x00f9, B:32:0x00ff, B:36:0x00aa, B:39:0x00b0, B:45:0x00c4, B:47:0x0083, B:48:0x0086), top: B:7:0x001e }] */
    /* JADX WARN: Removed duplicated region for block: B:38:0x00af  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x00c2  */
    /* JADX WARN: Removed duplicated region for block: B:49:0x0064  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x0020  */
    /* JADX WARN: Type inference failed for: r12v0, types: [java.util.concurrent.atomic.AtomicReferenceFieldUpdater] */
    /* JADX WARN: Type inference failed for: r2v15, types: [int] */
    /* JADX WARN: Type inference failed for: r2v16, types: [int] */
    /* JADX WARN: Type inference failed for: r3v0, types: [X.2xk] */
    /* JADX WARN: Type inference failed for: r3v1 */
    /* JADX WARN: Type inference failed for: r3v12, types: [X.339] */
    /* JADX WARN: Type inference failed for: r3v13 */
    /* JADX WARN: Type inference failed for: r3v14 */
    /* JADX WARN: Type inference failed for: r3v15 */
    /* JADX WARN: Type inference failed for: r3v16 */
    /* JADX WARN: Type inference failed for: r3v17 */
    /* JADX WARN: Type inference failed for: r3v2, types: [X.339] */
    /* JADX WARN: Type inference failed for: r3v3, types: [X.339, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r3v4 */
    /* JADX WARN: Type inference failed for: r3v5, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r3v6, types: [java.lang.Object] */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:26:0x00d4 -> B:14:0x0093). Please report as a decompilation issue!!! */
    @Override // kotlin.AnonymousClass331, kotlin.InterfaceC160931r
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object collect(@org.jetbrains.annotations.NotNull kotlin.InterfaceC14932yl<? super T> r15, @org.jetbrains.annotations.NotNull kotlin.InterfaceC14442xk<?> r16) {
        /*
            Method dump skipped, instructions count: 268
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C162632l.collect(X.2yl, X.2xk):java.lang.Object");
    }

    public C162632l(@NotNull Object obj) {
        this._state = obj;
    }

    @Override // kotlin.C32k
    public final boolean A9c(T t) {
        A96(t);
        return true;
    }

    @Override // kotlin.C32k, kotlin.InterfaceC14932yl
    @Nullable
    public final Object emit(T t, @NotNull InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        A96(t);
        return C2TX.A00;
    }
}
