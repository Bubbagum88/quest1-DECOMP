package com.oculus.metacam.common.auth;

import android.accounts.Account;
import kotlin.Metadata;
import kotlin.Pair;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlinx.coroutines.CoroutineScope;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
@DebugMetadata(c = "com.oculus.metacam.common.auth.VrAuthenticationHelper$queryToken$2", f = "VrAuthenticationHelper.kt", l = {}, m = "invokeSuspend")
/* loaded from: classes.dex */
public final class VrAuthenticationHelper$queryToken$2 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Pair>, Object> {
    public final /* synthetic */ Account $account;
    public final /* synthetic */ String $tokenTypeString;
    public int label;
    public final /* synthetic */ VrAuthenticationHelper this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public VrAuthenticationHelper$queryToken$2(VrAuthenticationHelper vrAuthenticationHelper, Account account, String str, Continuation<? super VrAuthenticationHelper$queryToken$2> continuation) {
        super(2, continuation);
        this.this$0 = vrAuthenticationHelper;
        this.$account = account;
        this.$tokenTypeString = str;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @NotNull
    public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
        return new VrAuthenticationHelper$queryToken$2(this.this$0, this.$account, this.$tokenTypeString, continuation);
    }

    @Override // kotlin.jvm.functions.Function2
    public /* bridge */ /* synthetic */ Object invoke(CoroutineScope coroutineScope, Continuation<? super Pair> continuation) {
        return ((VrAuthenticationHelper$queryToken$2) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        if (this.label == 0) {
            ResultKt.throwOnFailure(obj);
            return new Pair(this.this$0.accountManager.blockingGetAuthToken(this.$account, this.$tokenTypeString, false), null);
        }
        throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
    }
}
