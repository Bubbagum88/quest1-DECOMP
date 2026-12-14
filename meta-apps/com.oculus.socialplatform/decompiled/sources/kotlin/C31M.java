package kotlin;

import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001\"\u0004\b\u0000\u0010\u0002\"\u0004\b\u0001\u0010\u0003*\u00020\u0004H\u008a@"}, d2 = {"<anonymous>", "", "R", "T", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 6, 0}, xi = 48)
@DebugMetadata(c = "kotlinx.coroutines.flow.internal.CombineKt$combineInternal$2", f = "Combine.kt", i = {0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 2, 2, 2, 2, 2}, l = {57, 79, 82}, m = "invokeSuspend", n = {"latestValues", "resultChannel", "lastReceivedEpoch", "remainingAbsentValues", "currentEpoch", "latestValues", "resultChannel", "lastReceivedEpoch", "remainingAbsentValues", "currentEpoch", "latestValues", "resultChannel", "lastReceivedEpoch", "remainingAbsentValues", "currentEpoch"}, s = {"L$0", "L$1", "L$2", "I$0", "I$1", "L$0", "L$1", "L$2", "I$0", "I$1", "L$0", "L$1", "L$2", "I$0", "I$1"})
/* renamed from: X.31M, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C31M extends AbstractC14562xz implements C34i<C32B, InterfaceC14442xk<? super C2TX>, Object> {
    public final /* synthetic */ C2Sy<T[]> $arrayFactory;
    public final /* synthetic */ InterfaceC160931r<T>[] $flows;
    public final /* synthetic */ InterfaceC14932yl<R> $this_combineInternal;
    public final /* synthetic */ C34j<InterfaceC14932yl<? super R>, T[], InterfaceC14442xk<? super C2TX>, Object> $transform;
    public int I$0;
    public int I$1;
    public /* synthetic */ Object L$0;
    public Object L$1;
    public Object L$2;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: ([LX/31r<+TT;>;LX/2Sy<[TT;>;LX/34j<-LX/2yl<-TR;>;-[TT;-LX/2xk<-LX/2TX;>;+Ljava/lang/Object;>;LX/2yl<-TR;>;LX/2xk<-LX/31M;>;)V */
    public C31M(InterfaceC14442xk interfaceC14442xk, C2Sy c2Sy, C34j c34j, InterfaceC14932yl interfaceC14932yl, InterfaceC160931r[] interfaceC160931rArr) {
        super(2, interfaceC14442xk);
        this.$flows = interfaceC160931rArr;
        this.$arrayFactory = c2Sy;
        this.$transform = c34j;
        this.$this_combineInternal = interfaceC14932yl;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        C31M c31m = new C31M(interfaceC14442xk, this.$arrayFactory, this.$transform, this.$this_combineInternal, this.$flows);
        c31m.L$0 = obj;
        return c31m;
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x0075, code lost:
    
        if (r1 == r8) goto L21;
     */
    /* JADX WARN: Code restructure failed: missing block: B:12:0x0077, code lost:
    
        return r8;
     */
    /* JADX WARN: Code restructure failed: missing block: B:41:0x0062, code lost:
    
        if (r4 != 0) goto L19;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v1, types: [X.31r<T>[]] */
    /* JADX WARN: Type inference failed for: r12v1, types: [X.31t] */
    /* JADX WARN: Type inference failed for: r12v10 */
    /* JADX WARN: Type inference failed for: r12v11 */
    /* JADX WARN: Type inference failed for: r12v12 */
    /* JADX WARN: Type inference failed for: r12v3, types: [X.30m, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r12v4, types: [X.30m, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r12v8, types: [X.30m] */
    /* JADX WARN: Type inference failed for: r12v9 */
    /* JADX WARN: Type inference failed for: r13v0, types: [X.31r<T>[], X.31r[]] */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:35:0x00e3 -> B:10:0x0062). Please report as a decompilation issue!!! */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:37:0x00ff -> B:10:0x0062). Please report as a decompilation issue!!! */
    @Override // kotlin.AbstractC14572y1
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object invokeSuspend(@org.jetbrains.annotations.NotNull java.lang.Object r16) {
        /*
            Method dump skipped, instructions count: 258
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C31M.invokeSuspend(java.lang.Object):java.lang.Object");
    }

    @Override // kotlin.C34i
    public final /* bridge */ /* synthetic */ Object invoke(C32B c32b, InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        return ((C31M) AbstractC14572y1.A00(interfaceC14442xk, c32b, this)).invokeSuspend(C2TX.A00);
    }
}
