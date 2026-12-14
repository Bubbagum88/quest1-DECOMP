package X;

import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.RestrictedSuspendLambda;
import kotlin.jvm.functions.Function2;

@DebugMetadata(c = "kotlinx.coroutines.JobSupport$children$1", f = "JobSupport.kt", i = {1, 1, 1}, l = {952, 954}, m = "invokeSuspend", n = {"$this$sequence", "this_$iv", "cur$iv"}, s = {"L$0", "L$1", "L$2"})
/* renamed from: X.17E, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C17E extends RestrictedSuspendLambda implements Function2 {
    public /* synthetic */ Object L$0;
    public Object L$1;
    public Object L$2;
    public int label;
    public final /* synthetic */ C18K this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C17E(Continuation continuation, C18K c18k) {
        super(2, continuation);
        this.this$0 = c18k;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    public final Continuation create(Object obj, Continuation continuation) {
        C17E c17e = new C17E(continuation, this.this$0);
        c17e.L$0 = obj;
        return c17e;
    }

    @Override // kotlin.jvm.functions.Function2
    public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
        return ((C17E) create(obj, (Continuation) obj2)).invokeSuspend(Unit.INSTANCE);
    }

    /* JADX WARN: Removed duplicated region for block: B:9:0x0023  */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:10:0x0025 -> B:6:0x0019). Please report as a decompilation issue!!! */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:12:0x0038 -> B:6:0x0019). Please report as a decompilation issue!!! */
    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object invokeSuspend(java.lang.Object r7) {
        /*
            r6 = this;
            kotlin.coroutines.intrinsics.CoroutineSingletons r4 = kotlin.coroutines.intrinsics.CoroutineSingletons.COROUTINE_SUSPENDED
            int r0 = r6.label
            r5 = 2
            r3 = 1
            if (r0 == 0) goto L3b
            if (r0 == r3) goto L73
            if (r0 != r5) goto L6c
            java.lang.Object r0 = r6.L$2
            X.18M r0 = (X.C18M) r0
            java.lang.Object r1 = r6.L$1
            java.lang.Object r2 = r6.L$0
            kotlin.sequences.SequenceScope r2 = (kotlin.sequences.SequenceScope) r2
            kotlin.ResultKt.throwOnFailure(r7)
        L19:
            X.18M r0 = r0.A03()
        L1d:
            boolean r3 = kotlin.jvm.internal.Intrinsics.areEqual(r0, r1)
            if (r3 != 0) goto L76
            boolean r3 = r0 instanceof X.C18a
            if (r3 == 0) goto L19
            r3 = r0
            X.18a r3 = (X.C18a) r3
            X.18K r3 = r3.A00
            r6.L$0 = r2
            r6.L$1 = r1
            r6.L$2 = r0
            r6.label = r5
            java.lang.Object r3 = r2.yield(r3, r6)
            if (r3 != r4) goto L19
            return r4
        L3b:
            kotlin.ResultKt.throwOnFailure(r7)
            java.lang.Object r2 = r6.L$0
            kotlin.sequences.SequenceScope r2 = (kotlin.sequences.SequenceScope) r2
            X.18K r0 = r6.this$0
            java.lang.Object r1 = r0.A0B()
            boolean r0 = r1 instanceof X.C18a
            if (r0 == 0) goto L59
            X.18a r1 = (X.C18a) r1
            X.18K r0 = r1.A00
            r6.label = r3
            java.lang.Object r0 = r2.yield(r0, r6)
            if (r0 != r4) goto L76
            return r4
        L59:
            boolean r0 = r1 instanceof X.C17F
            if (r0 == 0) goto L76
            X.17F r1 = (X.C17F) r1
            X.19M r1 = r1.A2a()
            if (r1 == 0) goto L76
            java.lang.Object r0 = r1.A02()
            X.18M r0 = (X.C18M) r0
            goto L1d
        L6c:
            java.lang.String r0 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Z(r0)
            throw r0
        L73:
            kotlin.ResultKt.throwOnFailure(r7)
        L76:
            kotlin.Unit r0 = kotlin.Unit.INSTANCE
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C17E.invokeSuspend(java.lang.Object):java.lang.Object");
    }
}
