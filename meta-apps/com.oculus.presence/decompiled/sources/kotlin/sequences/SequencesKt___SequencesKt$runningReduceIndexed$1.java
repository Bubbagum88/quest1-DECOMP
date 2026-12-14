package kotlin.sequences;

import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.RestrictedSuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.functions.Function3;

@DebugMetadata(c = "kotlin.sequences.SequencesKt___SequencesKt$runningReduceIndexed$1", f = "_Sequences.kt", i = {0, 0, 0, 1, 1, 1, 1}, l = {2373, 2377}, m = "invokeSuspend", n = {"$this$sequence", "iterator", "accumulator", "$this$sequence", "iterator", "accumulator", "index"}, s = {"L$0", "L$1", "L$2", "L$0", "L$1", "L$2", "I$0"})
/* loaded from: classes.dex */
public final class SequencesKt___SequencesKt$runningReduceIndexed$1 extends RestrictedSuspendLambda implements Function2 {
    public final /* synthetic */ Function3 $operation;
    public final /* synthetic */ Sequence $this_runningReduceIndexed;
    public int I$0;
    public /* synthetic */ Object L$0;
    public Object L$1;
    public Object L$2;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SequencesKt___SequencesKt$runningReduceIndexed$1(Sequence sequence, Function3 function3, Continuation continuation) {
        super(2, continuation);
        this.$this_runningReduceIndexed = sequence;
        this.$operation = function3;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    public final Continuation create(Object obj, Continuation continuation) {
        SequencesKt___SequencesKt$runningReduceIndexed$1 sequencesKt___SequencesKt$runningReduceIndexed$1 = new SequencesKt___SequencesKt$runningReduceIndexed$1(this.$this_runningReduceIndexed, this.$operation, continuation);
        sequencesKt___SequencesKt$runningReduceIndexed$1.L$0 = obj;
        return sequencesKt___SequencesKt$runningReduceIndexed$1;
    }

    @Override // kotlin.jvm.functions.Function2
    public final Object invoke(SequenceScope sequenceScope, Continuation continuation) {
        return ((SequencesKt___SequencesKt$runningReduceIndexed$1) create(sequenceScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    /* JADX WARN: Code restructure failed: missing block: B:29:0x006e, code lost:
    
        if (r2.yield(r6, r10) == r9) goto L21;
     */
    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object invokeSuspend(java.lang.Object r11) {
        /*
            r10 = this;
            kotlin.coroutines.intrinsics.CoroutineSingletons r9 = kotlin.coroutines.intrinsics.CoroutineSingletons.COROUTINE_SUSPENDED
            int r0 = r10.label
            r8 = 2
            r7 = 1
            if (r0 == 0) goto L4b
            if (r0 == r7) goto Le
            if (r0 != r8) goto L71
            int r7 = r10.I$0
        Le:
            java.lang.Object r6 = r10.L$2
            java.lang.Object r5 = r10.L$1
            java.util.Iterator r5 = (java.util.Iterator) r5
            java.lang.Object r2 = r10.L$0
            kotlin.sequences.SequenceScope r2 = (kotlin.sequences.SequenceScope) r2
            kotlin.ResultKt.throwOnFailure(r11)
        L1b:
            boolean r0 = r5.hasNext()
            if (r0 == 0) goto L78
            kotlin.jvm.functions.Function3 r4 = r10.$operation
            int r3 = r7 + 1
            if (r7 >= 0) goto L2c
            kotlin.collections.CollectionsKt__CollectionsKt.throwIndexOverflow()
            r0 = 0
            throw r0
        L2c:
            java.lang.Integer r1 = new java.lang.Integer
            r1.<init>(r7)
            java.lang.Object r0 = r5.next()
            java.lang.Object r6 = r4.invoke(r1, r6, r0)
            r10.L$0 = r2
            r10.L$1 = r5
            r10.L$2 = r6
            r10.I$0 = r3
            r10.label = r8
            java.lang.Object r0 = r2.yield(r6, r10)
            if (r0 == r9) goto L70
            r7 = r3
            goto L1b
        L4b:
            kotlin.ResultKt.throwOnFailure(r11)
            java.lang.Object r2 = r10.L$0
            kotlin.sequences.SequenceScope r2 = (kotlin.sequences.SequenceScope) r2
            kotlin.sequences.Sequence r0 = r10.$this_runningReduceIndexed
            java.util.Iterator r5 = r0.iterator()
            boolean r0 = r5.hasNext()
            if (r0 == 0) goto L78
            java.lang.Object r6 = r5.next()
            r10.L$0 = r2
            r10.L$1 = r5
            r10.L$2 = r6
            r10.label = r7
            java.lang.Object r0 = r2.yield(r6, r10)
            if (r0 != r9) goto L1b
        L70:
            return r9
        L71:
            java.lang.String r0 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Z(r0)
            throw r0
        L78:
            kotlin.Unit r0 = kotlin.Unit.INSTANCE
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.sequences.SequencesKt___SequencesKt$runningReduceIndexed$1.invokeSuspend(java.lang.Object):java.lang.Object");
    }
}
