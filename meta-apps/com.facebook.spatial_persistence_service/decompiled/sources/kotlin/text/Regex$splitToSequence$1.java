package kotlin.text;

import com.facebook.secure.uriparser.RFC3986Utils;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.RestrictedSuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlin.sequences.SequenceScope;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: Regex.kt */
@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u000e\u0010\u0000\u001a\u00020\u0001*\b\u0012\u0004\u0012\u00020\u00030\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlin/sequences/SequenceScope;", ""}, k = 3, mv = {1, 7, 1}, xi = RFC3986Utils.ASCII_DIGIT_ZERO)
@DebugMetadata(c = "kotlin.text.Regex$splitToSequence$1", f = "Regex.kt", i = {1, 1, 1}, l = {276, 284, 288}, m = "invokeSuspend", n = {"$this$sequence", "matcher", "splitCount"}, s = {"L$0", "L$1", "I$0"})
/* loaded from: classes.dex */
final class Regex$splitToSequence$1 extends RestrictedSuspendLambda implements Function2<SequenceScope<? super String>, Continuation<? super Unit>, Object> {
    final /* synthetic */ CharSequence $input;
    final /* synthetic */ int $limit;
    int I$0;
    private /* synthetic */ Object L$0;
    Object L$1;
    int label;
    final /* synthetic */ Regex this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    Regex$splitToSequence$1(Regex regex, CharSequence charSequence, int i, Continuation<? super Regex$splitToSequence$1> continuation) {
        super(2, continuation);
        this.this$0 = regex;
        this.$input = charSequence;
        this.$limit = i;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @NotNull
    public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
        Regex$splitToSequence$1 regex$splitToSequence$1 = new Regex$splitToSequence$1(this.this$0, this.$input, this.$limit, continuation);
        regex$splitToSequence$1.L$0 = obj;
        return regex$splitToSequence$1;
    }

    @Override // kotlin.jvm.functions.Function2
    @Nullable
    public final Object invoke(@NotNull SequenceScope<? super String> sequenceScope, @Nullable Continuation<? super Unit> continuation) {
        return ((Regex$splitToSequence$1) create(sequenceScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x0086  */
    /* JADX WARN: Removed duplicated region for block: B:19:0x007b A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:22:0x00aa A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:23:0x00ab  */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:18:0x0079 -> B:13:0x007c). Please report as a decompilation issue!!! */
    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object invokeSuspend(@org.jetbrains.annotations.NotNull java.lang.Object r13) {
        /*
            r12 = this;
            java.lang.Object r0 = kotlin.coroutines.intrinsics.IntrinsicsKt.getCOROUTINE_SUSPENDED()
            int r1 = r12.label
            r2 = 3
            r3 = 2
            r4 = 1
            if (r1 == 0) goto L36
            if (r1 == r4) goto L30
            if (r1 == r3) goto L20
            if (r1 != r2) goto L17
            r0 = r12
            kotlin.ResultKt.throwOnFailure(r13)
            goto Lad
        L17:
            java.lang.IllegalStateException r13 = new java.lang.IllegalStateException
            java.lang.String r0 = "call to 'resume' before 'invoke' with coroutine"
            r13.<init>(r0)
            throw r13
        L20:
            r1 = r12
            int r5 = r1.I$0
            java.lang.Object r6 = r1.L$1
            java.util.regex.Matcher r6 = (java.util.regex.Matcher) r6
            java.lang.Object r7 = r1.L$0
            kotlin.sequences.SequenceScope r7 = (kotlin.sequences.SequenceScope) r7
            kotlin.ResultKt.throwOnFailure(r13)
            r8 = r13
            goto L7c
        L30:
            r0 = r12
            kotlin.ResultKt.throwOnFailure(r13)
            goto Lc3
        L36:
            kotlin.ResultKt.throwOnFailure(r13)
            r1 = r12
            java.lang.Object r5 = r1.L$0
            kotlin.sequences.SequenceScope r5 = (kotlin.sequences.SequenceScope) r5
            kotlin.text.Regex r6 = r1.this$0
            java.util.regex.Pattern r6 = kotlin.text.Regex.access$getNativePattern$p(r6)
            java.lang.CharSequence r7 = r1.$input
            java.util.regex.Matcher r6 = r6.matcher(r7)
            int r7 = r1.$limit
            if (r7 == r4) goto Lb0
            boolean r7 = r6.find()
            if (r7 != 0) goto L55
            goto Lb0
        L55:
            r7 = 0
            r8 = 0
            r11 = r8
            r8 = r13
            r13 = r7
            r7 = r5
            r5 = r11
        L5c:
            java.lang.CharSequence r9 = r1.$input
            int r10 = r6.start()
            java.lang.CharSequence r9 = r9.subSequence(r13, r10)
            java.lang.String r13 = r9.toString()
            r9 = r1
            kotlin.coroutines.Continuation r9 = (kotlin.coroutines.Continuation) r9
            r1.L$0 = r7
            r1.L$1 = r6
            r1.I$0 = r5
            r1.label = r3
            java.lang.Object r13 = r7.yield(r13, r9)
            if (r13 != r0) goto L7c
            return r0
        L7c:
            int r13 = r6.end()
            int r5 = r5 + r4
            int r9 = r1.$limit
            int r9 = r9 - r4
            if (r5 == r9) goto L8c
            boolean r9 = r6.find()
            if (r9 != 0) goto L5c
        L8c:
            java.lang.CharSequence r3 = r1.$input
            int r4 = r3.length()
            java.lang.CharSequence r3 = r3.subSequence(r13, r4)
            java.lang.String r13 = r3.toString()
            r3 = r1
            kotlin.coroutines.Continuation r3 = (kotlin.coroutines.Continuation) r3
            r4 = 0
            r1.L$0 = r4
            r1.L$1 = r4
            r1.label = r2
            java.lang.Object r13 = r7.yield(r13, r3)
            if (r13 != r0) goto Lab
            return r0
        Lab:
            r0 = r1
            r13 = r8
        Lad:
            kotlin.Unit r1 = kotlin.Unit.INSTANCE
            return r1
        Lb0:
            java.lang.CharSequence r2 = r1.$input
            java.lang.String r2 = r2.toString()
            r3 = r1
            kotlin.coroutines.Continuation r3 = (kotlin.coroutines.Continuation) r3
            r1.label = r4
            java.lang.Object r2 = r5.yield(r2, r3)
            if (r2 != r0) goto Lc2
            return r0
        Lc2:
            r0 = r1
        Lc3:
            kotlin.Unit r1 = kotlin.Unit.INSTANCE
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.text.Regex$splitToSequence$1.invokeSuspend(java.lang.Object):java.lang.Object");
    }
}
