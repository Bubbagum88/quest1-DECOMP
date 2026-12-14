package com.oculus.metacam.common.http;

import com.facebook.tigon.iface.TigonServiceHolder;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.CoroutineSingletons;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.MainCoroutineDispatcher;
import kotlinx.coroutines.internal.MainDispatcherLoader;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
@DebugMetadata(c = "com.oculus.metacam.common.http.SharedHttpHelper$getTigonServiceHolderForOculusWithCallback$1", f = "SharedHttpHelper.kt", l = {120, 121}, m = "invokeSuspend")
/* loaded from: classes.dex */
public final class SharedHttpHelper$getTigonServiceHolderForOculusWithCallback$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    public final /* synthetic */ NativeGetTigonServiceHolderCallback $callback;
    public int label;
    public final /* synthetic */ SharedHttpHelper this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SharedHttpHelper$getTigonServiceHolderForOculusWithCallback$1(SharedHttpHelper sharedHttpHelper, NativeGetTigonServiceHolderCallback nativeGetTigonServiceHolderCallback, Continuation<? super SharedHttpHelper$getTigonServiceHolderForOculusWithCallback$1> continuation) {
        super(2, continuation);
        this.this$0 = sharedHttpHelper;
        this.$callback = nativeGetTigonServiceHolderCallback;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @NotNull
    public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
        return new SharedHttpHelper$getTigonServiceHolderForOculusWithCallback$1(this.this$0, this.$callback, continuation);
    }

    @Metadata
    @DebugMetadata(c = "com.oculus.metacam.common.http.SharedHttpHelper$getTigonServiceHolderForOculusWithCallback$1$1", f = "SharedHttpHelper.kt", l = {}, m = "invokeSuspend")
    /* renamed from: com.oculus.metacam.common.http.SharedHttpHelper$getTigonServiceHolderForOculusWithCallback$1$1, reason: invalid class name */
    public static final class AnonymousClass1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
        public final /* synthetic */ NativeGetTigonServiceHolderCallback $callback;
        public final /* synthetic */ TigonServiceHolder $tigonServiceHolder;
        public int label;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public AnonymousClass1(NativeGetTigonServiceHolderCallback nativeGetTigonServiceHolderCallback, TigonServiceHolder tigonServiceHolder, Continuation<? super AnonymousClass1> continuation) {
            super(2, continuation);
            this.$callback = nativeGetTigonServiceHolderCallback;
            this.$tigonServiceHolder = tigonServiceHolder;
        }

        @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
        @NotNull
        public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
            return new AnonymousClass1(this.$callback, this.$tigonServiceHolder, continuation);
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
            this.$callback.onResult(this.$tigonServiceHolder);
            return Unit.INSTANCE;
        }
    }

    @Override // kotlin.jvm.functions.Function2
    public /* bridge */ /* synthetic */ Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((SharedHttpHelper$getTigonServiceHolderForOculusWithCallback$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        CoroutineSingletons coroutineSingletons = CoroutineSingletons.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            this.label = 1;
            obj = this.this$0.getTigonServiceHolderForOculusAsync().await(this);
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
        MainCoroutineDispatcher mainCoroutineDispatcher = MainDispatcherLoader.dispatcher;
        NativeGetTigonServiceHolderCallback nativeGetTigonServiceHolderCallback = this.$callback;
        this.label = 2;
        if (BuildersKt__Builders_commonKt.withContext(mainCoroutineDispatcher, new AnonymousClass1(nativeGetTigonServiceHolderCallback, (TigonServiceHolder) obj, null), this) == coroutineSingletons) {
            return coroutineSingletons;
        }
        return Unit.INSTANCE;
    }
}
