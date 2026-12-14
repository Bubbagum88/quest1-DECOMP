package com.oculus.metacam.common.auth;

import kotlin.Metadata;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlinx.coroutines.CoroutineScope;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
@DebugMetadata(c = "com.oculus.metacam.common.auth.SharedAuthenticationHelper$getOculusAccessToken$1", f = "SharedAuthenticationHelper.kt", l = {63}, m = "invokeSuspend")
/* loaded from: classes.dex */
public final class SharedAuthenticationHelper$getOculusAccessToken$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super String>, Object> {
    public Object L$0;
    public int label;
    public final /* synthetic */ SharedAuthenticationHelper this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SharedAuthenticationHelper$getOculusAccessToken$1(SharedAuthenticationHelper sharedAuthenticationHelper, Continuation<? super SharedAuthenticationHelper$getOculusAccessToken$1> continuation) {
        super(2, continuation);
        this.this$0 = sharedAuthenticationHelper;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @NotNull
    public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
        return new SharedAuthenticationHelper$getOculusAccessToken$1(this.this$0, continuation);
    }

    @Override // kotlin.jvm.functions.Function2
    public /* bridge */ /* synthetic */ Object invoke(CoroutineScope coroutineScope, Continuation<? super String> continuation) {
        return ((SharedAuthenticationHelper$getOculusAccessToken$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x0022, code lost:
    
        if (r1.shouldMockOculusAccountUnavailable(r0) != false) goto L10;
     */
    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object invokeSuspend(@org.jetbrains.annotations.NotNull java.lang.Object r8) {
        /*
            r7 = this;
            kotlin.coroutines.intrinsics.CoroutineSingletons r6 = kotlin.coroutines.intrinsics.CoroutineSingletons.COROUTINE_SUSPENDED
            int r0 = r7.label
            r5 = 0
            r4 = 1
            if (r0 == 0) goto L33
            if (r0 != r4) goto L55
            java.lang.Object r3 = r7.L$0
            com.oculus.metacam.common.auth.SharedAuthenticationHelper r3 = (com.oculus.metacam.common.auth.SharedAuthenticationHelper) r3
            kotlin.ResultKt.throwOnFailure(r8)
        L11:
            com.oculus.metacam.common.auth.SharedAuthenticationHelper r2 = r7.this$0
            java.lang.String r8 = (java.lang.String) r8
            if (r8 == 0) goto L24
            com.oculus.metacam.debugpreferences.DebugPreferences r1 = com.oculus.metacam.debugpreferences.DebugPreferences.INSTANCE
            android.content.Context r0 = r2.context
            kotlin.jvm.internal.Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(r0)
            boolean r0 = r1.shouldMockOculusAccountUnavailable(r0)
            if (r0 == 0) goto L2c
        L24:
            java.lang.Object[] r1 = new java.lang.Object[r5]
            java.lang.String r0 = "Querying Oculus account failed."
            r2.logE(r0, r1)
            r8 = 0
        L2c:
            r3.oculusAccessToken = r8
        L2e:
            com.oculus.metacam.common.auth.SharedAuthenticationHelper r0 = r7.this$0
            java.lang.String r0 = r0.oculusAccessToken
            return r0
        L33:
            kotlin.ResultKt.throwOnFailure(r8)
            com.oculus.metacam.common.auth.SharedAuthenticationHelper r2 = r7.this$0
            java.lang.String r0 = r2.oculusAccessToken
            if (r0 != 0) goto L2e
            java.lang.Object[] r1 = new java.lang.Object[r5]
            java.lang.String r0 = "Querying account data."
            r2.logV(r0, r1)
            com.oculus.metacam.common.auth.SharedAuthenticationHelper r3 = r7.this$0
            com.oculus.metacam.common.auth.VrAuthenticationHelper r1 = r3.vrAuthenticationHelper
            r0 = r7
            kotlin.coroutines.Continuation r0 = (kotlin.coroutines.Continuation) r0
            r7.L$0 = r3
            r7.label = r4
            java.lang.Object r8 = r1.queryOculusAccessToken(r0)
            if (r8 != r6) goto L11
            return r6
        L55:
            java.lang.String r1 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.metacam.common.auth.SharedAuthenticationHelper$getOculusAccessToken$1.invokeSuspend(java.lang.Object):java.lang.Object");
    }
}
