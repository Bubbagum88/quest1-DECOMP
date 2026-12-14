package kotlin.text;

import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.RestrictedSuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlin.sequences.SequenceScope;

@DebugMetadata(c = "kotlin.text.Regex$splitToSequence$1", f = "Regex.kt", i = {1, 1, 1}, l = {276, 284, 288}, m = "invokeSuspend", n = {"$this$sequence", "matcher", "splitCount"}, s = {"L$0", "L$1", "I$0"})
/* loaded from: classes.dex */
public final class Regex$splitToSequence$1 extends RestrictedSuspendLambda implements Function2 {
    public final /* synthetic */ CharSequence $input;
    public final /* synthetic */ int $limit;
    public int I$0;
    public /* synthetic */ Object L$0;
    public Object L$1;
    public int label;
    public final /* synthetic */ Regex this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public Regex$splitToSequence$1(Regex regex, CharSequence charSequence, int i, Continuation continuation) {
        super(2, continuation);
        this.this$0 = regex;
        this.$input = charSequence;
        this.$limit = i;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    public final Continuation create(Object obj, Continuation continuation) {
        Regex$splitToSequence$1 regex$splitToSequence$1 = new Regex$splitToSequence$1(this.this$0, this.$input, this.$limit, continuation);
        regex$splitToSequence$1.L$0 = obj;
        return regex$splitToSequence$1;
    }

    @Override // kotlin.jvm.functions.Function2
    public final Object invoke(SequenceScope sequenceScope, Continuation continuation) {
        return ((Regex$splitToSequence$1) create(sequenceScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0075  */
    /* JADX WARN: Removed duplicated region for block: B:16:0x004f A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:19:0x0092 A[RETURN] */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:15:0x004d -> B:10:0x006a). Please report as a decompilation issue!!! */
    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object invokeSuspend(java.lang.Object r11) {
        /*
            r10 = this;
            kotlin.coroutines.intrinsics.CoroutineSingletons r4 = kotlin.coroutines.intrinsics.CoroutineSingletons.COROUTINE_SUSPENDED
            int r0 = r10.label
            r9 = 0
            r5 = 3
            r8 = 2
            r7 = 1
            if (r0 == 0) goto L17
            if (r0 == r7) goto L93
            if (r0 == r8) goto L5d
            if (r0 == r5) goto L93
            java.lang.String r0 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Z(r0)
            throw r0
        L17:
            kotlin.ResultKt.throwOnFailure(r11)
            java.lang.Object r3 = r10.L$0
            kotlin.sequences.SequenceScope r3 = (kotlin.sequences.SequenceScope) r3
            kotlin.text.Regex r0 = r10.this$0
            java.util.regex.Pattern r1 = r0.nativePattern
            java.lang.CharSequence r0 = r10.$input
            java.util.regex.Matcher r1 = r1.matcher(r0)
            int r0 = r10.$limit
            if (r0 == r7) goto L50
            boolean r0 = r1.find()
            if (r0 == 0) goto L50
            r2 = 0
        L33:
            java.lang.CharSequence r6 = r10.$input
            int r0 = r1.start()
            java.lang.CharSequence r0 = r6.subSequence(r9, r0)
            java.lang.String r0 = r0.toString()
            r10.L$0 = r3
            r10.L$1 = r1
            r10.I$0 = r2
            r10.label = r8
            java.lang.Object r0 = r3.yield(r0, r10)
            if (r0 != r4) goto L6a
            return r4
        L50:
            java.lang.CharSequence r0 = r10.$input
            java.lang.String r0 = r0.toString()
            r10.label = r7
            java.lang.Object r0 = r3.yield(r0, r10)
            goto L90
        L5d:
            int r2 = r10.I$0
            java.lang.Object r1 = r10.L$1
            java.util.regex.Matcher r1 = (java.util.regex.Matcher) r1
            java.lang.Object r3 = r10.L$0
            kotlin.sequences.SequenceScope r3 = (kotlin.sequences.SequenceScope) r3
            kotlin.ResultKt.throwOnFailure(r11)
        L6a:
            int r9 = r1.end()
            int r2 = r2 + 1
            int r0 = r10.$limit
            int r0 = r0 - r7
            if (r2 == r0) goto L7b
            boolean r0 = r1.find()
            if (r0 != 0) goto L33
        L7b:
            java.lang.CharSequence r0 = r10.$input
            java.lang.CharSequence r0 = X.AnonymousClass002.A0f(r0, r9)
            java.lang.String r1 = r0.toString()
            r0 = 0
            r10.L$0 = r0
            r10.L$1 = r0
            r10.label = r5
            java.lang.Object r0 = r3.yield(r1, r10)
        L90:
            if (r0 != r4) goto L96
            return r4
        L93:
            kotlin.ResultKt.throwOnFailure(r11)
        L96:
            kotlin.Unit r0 = kotlin.Unit.INSTANCE
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.text.Regex$splitToSequence$1.invokeSuspend(java.lang.Object):java.lang.Object");
    }
}
