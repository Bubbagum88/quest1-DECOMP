package X;

import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "kotlinx.coroutines.flow.internal.CombineKt$combineInternal$2", f = "Combine.kt", l = {51, 73, 76}, m = "invokeSuspend", v = 1)
/* renamed from: X.1eC, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1eC extends AbstractC29491bX implements C2O2<InterfaceC11790fN, InterfaceC17170qF<? super C2RN>, Object> {
    public final /* synthetic */ C1Hd<T[]> $arrayFactory;
    public final /* synthetic */ InterfaceC21110y8<T>[] $flows;
    public final /* synthetic */ InterfaceC21250yO<R> $this_combineInternal;
    public final /* synthetic */ C2O3<InterfaceC21250yO<? super R>, T[], InterfaceC17170qF<? super C2RN>, Object> $transform;
    public int I$0;
    public int I$1;
    public int I$2;
    public /* synthetic */ Object L$0;
    public Object L$1;
    public Object L$2;
    public Object L$3;
    public Object L$4;
    public Object L$5;
    public Object L$6;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: ([LX/0y8<+TT;>;LX/1Hd<[TT;>;LX/2O3<-LX/0yO<-TR;>;-[TT;-LX/0qF<-LX/2RN;>;+Ljava/lang/Object;>;LX/0yO<-TR;>;LX/0qF<-LX/1eC;>;)V */
    public C1eC(InterfaceC17170qF interfaceC17170qF, C1Hd c1Hd, C2O3 c2o3, InterfaceC21250yO interfaceC21250yO, InterfaceC21110y8[] interfaceC21110y8Arr) {
        super(interfaceC17170qF, 2);
        this.$flows = interfaceC21110y8Arr;
        this.$arrayFactory = c1Hd;
        this.$transform = c2o3;
        this.$this_combineInternal = interfaceC21250yO;
    }

    /* JADX WARN: Code restructure failed: missing block: B:44:0x0102, code lost:
    
        if (r5 != 0) goto L41;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Path cross not found for [B:33:0x009d, B:28:0x008d], limit reached: 49 */
    /* JADX WARN: Path cross not found for [B:41:0x0102, B:34:0x009f], limit reached: 49 */
    /* JADX WARN: Removed duplicated region for block: B:18:0x0073  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x007b A[LOOP:0: B:23:0x007b->B:46:?, LOOP_START, PHI: r1 r5
  0x007b: PHI (r1v8 X.0Mq) = (r1v7 X.0Mq), (r1v11 X.0Mq) binds: [B:20:0x0076, B:46:?] A[DONT_GENERATE, DONT_INLINE]
  0x007b: PHI (r5v2 int) = (r5v1 int), (r5v3 int) binds: [B:20:0x0076, B:46:?] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Type inference failed for: r0v1, types: [X.0y8<T>[]] */
    /* JADX WARN: Type inference failed for: r0v3, types: [X.0y8<T>[], X.0y8[]] */
    /* JADX WARN: Type inference failed for: r15v0, types: [X.1eL, X.1mq] */
    /* JADX WARN: Type inference failed for: r15v1, types: [X.1eK, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r15v2, types: [X.1eK, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r15v6, types: [X.1eK] */
    /* JADX WARN: Type inference failed for: r15v7 */
    /* JADX WARN: Type inference failed for: r15v8 */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:38:0x00c7 -> B:41:0x0102). Please report as a decompilation issue!!! */
    @Override // X.AbstractC31141eW
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A02(java.lang.Object r19) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 290
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1eC.A02(java.lang.Object):java.lang.Object");
    }

    @Override // X.AbstractC31141eW
    public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
        C1eC c1eC = new C1eC(interfaceC17170qF, this.$arrayFactory, this.$transform, this.$this_combineInternal, this.$flows);
        c1eC.L$0 = obj;
        return c1eC;
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Object ABF(InterfaceC11790fN interfaceC11790fN, InterfaceC17170qF<? super C2RN> interfaceC17170qF) {
        return ((C1eC) A03(interfaceC11790fN, interfaceC17170qF)).A02(C2RN.A00);
    }
}
