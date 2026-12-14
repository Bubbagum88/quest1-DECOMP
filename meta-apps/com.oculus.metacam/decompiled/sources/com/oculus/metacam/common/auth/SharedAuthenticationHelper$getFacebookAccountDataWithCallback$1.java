package com.oculus.metacam.common.auth;

import java.util.List;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.CoroutineSingletons;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlinx.coroutines.AwaitKt;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.Deferred;
import kotlinx.coroutines.internal.MainDispatcherLoader;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
@DebugMetadata(c = "com.oculus.metacam.common.auth.SharedAuthenticationHelper$getFacebookAccountDataWithCallback$1", f = "SharedAuthenticationHelper.kt", l = {139, 141}, m = "invokeSuspend")
/* loaded from: classes.dex */
public final class SharedAuthenticationHelper$getFacebookAccountDataWithCallback$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    public final /* synthetic */ NativeAccountDataCallback $accountDataCallback;
    public int label;
    public final /* synthetic */ SharedAuthenticationHelper this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SharedAuthenticationHelper$getFacebookAccountDataWithCallback$1(SharedAuthenticationHelper sharedAuthenticationHelper, NativeAccountDataCallback nativeAccountDataCallback, Continuation<? super SharedAuthenticationHelper$getFacebookAccountDataWithCallback$1> continuation) {
        super(2, continuation);
        this.this$0 = sharedAuthenticationHelper;
        this.$accountDataCallback = nativeAccountDataCallback;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @NotNull
    public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
        return new SharedAuthenticationHelper$getFacebookAccountDataWithCallback$1(this.this$0, this.$accountDataCallback, continuation);
    }

    @Metadata
    @DebugMetadata(c = "com.oculus.metacam.common.auth.SharedAuthenticationHelper$getFacebookAccountDataWithCallback$1$1", f = "SharedAuthenticationHelper.kt", l = {}, m = "invokeSuspend")
    /* renamed from: com.oculus.metacam.common.auth.SharedAuthenticationHelper$getFacebookAccountDataWithCallback$1$1, reason: invalid class name */
    public static final class AnonymousClass1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
        public final /* synthetic */ String $accessToken;
        public final /* synthetic */ NativeAccountDataCallback $accountDataCallback;
        public final /* synthetic */ String $userId;
        public int label;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public AnonymousClass1(NativeAccountDataCallback nativeAccountDataCallback, String str, String str2, Continuation<? super AnonymousClass1> continuation) {
            super(2, continuation);
            this.$accountDataCallback = nativeAccountDataCallback;
            this.$userId = str;
            this.$accessToken = str2;
        }

        @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
        @NotNull
        public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
            return new AnonymousClass1(this.$accountDataCallback, this.$userId, this.$accessToken, continuation);
        }

        @Override // kotlin.jvm.functions.Function2
        public /* bridge */ /* synthetic */ Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
            return ((AnonymousClass1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
        }

        @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
        @Nullable
        public final Object invokeSuspend(@NotNull Object obj) {
            if (this.label != 0) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            ResultKt.throwOnFailure(obj);
            this.$accountDataCallback.onAccountData(this.$userId, this.$accessToken);
            return Unit.INSTANCE;
        }
    }

    @Override // kotlin.jvm.functions.Function2
    public /* bridge */ /* synthetic */ Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((SharedAuthenticationHelper$getFacebookAccountDataWithCallback$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        CoroutineSingletons coroutineSingletons = CoroutineSingletons.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            SharedAuthenticationHelper sharedAuthenticationHelper = this.this$0;
            SharedAuthenticationHelper sharedAuthenticationHelper2 = this.this$0;
            Deferred[] deferredArr = {BuildersKt__Builders_commonKt.async$default(sharedAuthenticationHelper.defaultScope, null, null, new SharedAuthenticationHelper$getFacebookUserIdAsync$1(sharedAuthenticationHelper, null), 3, null), BuildersKt__Builders_commonKt.async$default(sharedAuthenticationHelper2.defaultScope, null, null, new SharedAuthenticationHelper$getFacebookAccessTokenAsync$1(sharedAuthenticationHelper2, null), 3, null)};
            this.label = 1;
            obj = AwaitKt.awaitAll(deferredArr, this);
            if (obj == coroutineSingletons) {
                return coroutineSingletons;
            }
        } else {
            if (i != 1) {
                if (i == 2) {
                    ResultKt.throwOnFailure(obj);
                    return Unit.INSTANCE;
                }
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            ResultKt.throwOnFailure(obj);
        }
        List list = (List) obj;
        String str = (String) list.get(0);
        String str2 = (String) list.get(1);
        this.label = 2;
        if (BuildersKt__Builders_commonKt.withContext(MainDispatcherLoader.dispatcher, new AnonymousClass1(this.$accountDataCallback, str, str2, null), this) == coroutineSingletons) {
            return coroutineSingletons;
        }
        return Unit.INSTANCE;
    }
}
