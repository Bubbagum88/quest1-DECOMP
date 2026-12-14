package com.oculus.metacam.casting;

import com.oculus.metacam.casting.CastingService;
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
import kotlinx.coroutines.internal.MainDispatcherLoader;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
@DebugMetadata(c = "com.oculus.metacam.casting.CastingService$MetaCamServiceBinder$isCasting$1", f = "CastingService.kt", l = {386}, m = "invokeSuspend")
/* loaded from: classes.dex */
public final class CastingService$MetaCamServiceBinder$isCasting$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Boolean>, Object> {
    public int label;
    public final /* synthetic */ CastingService this$0;
    public final /* synthetic */ CastingService.MetaCamServiceBinder this$1;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public CastingService$MetaCamServiceBinder$isCasting$1(CastingService castingService, CastingService.MetaCamServiceBinder metaCamServiceBinder, Continuation<? super CastingService$MetaCamServiceBinder$isCasting$1> continuation) {
        super(2, continuation);
        this.this$0 = castingService;
        this.this$1 = metaCamServiceBinder;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @NotNull
    public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
        return new CastingService$MetaCamServiceBinder$isCasting$1(this.this$0, this.this$1, continuation);
    }

    @Metadata
    @DebugMetadata(c = "com.oculus.metacam.casting.CastingService$MetaCamServiceBinder$isCasting$1$1", f = "CastingService.kt", l = {}, m = "invokeSuspend")
    /* renamed from: com.oculus.metacam.casting.CastingService$MetaCamServiceBinder$isCasting$1$1, reason: invalid class name */
    public static final class AnonymousClass1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Boolean>, Object> {
        public int label;
        public final /* synthetic */ CastingService this$0;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public AnonymousClass1(CastingService castingService, Continuation<? super AnonymousClass1> continuation) {
            super(2, continuation);
            this.this$0 = castingService;
        }

        @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
        @NotNull
        public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
            return new AnonymousClass1(this.this$0, continuation);
        }

        @Override // kotlin.jvm.functions.Function2
        public /* bridge */ /* synthetic */ Object invoke(CoroutineScope coroutineScope, Continuation<? super Boolean> continuation) {
            return ((AnonymousClass1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
        }

        @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
        @Nullable
        public final Object invokeSuspend(@NotNull Object obj) {
            if (this.label != 0) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            ResultKt.throwOnFailure(obj);
            return Boolean.valueOf(this.this$0.castingServiceNative.isCastingNative());
        }
    }

    @Override // kotlin.jvm.functions.Function2
    public /* bridge */ /* synthetic */ Object invoke(CoroutineScope coroutineScope, Continuation<? super Boolean> continuation) {
        return ((CastingService$MetaCamServiceBinder$isCasting$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        String callerPackageName;
        CoroutineSingletons coroutineSingletons = CoroutineSingletons.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            CastingService castingService = this.this$0;
            callerPackageName = CastingService.MetaCamServiceBinder.getCallerPackageName(this.this$1);
            castingService.logV("isCasting(), callerPackageName = %s", callerPackageName);
            this.label = 1;
            obj = BuildersKt__Builders_commonKt.withContext(MainDispatcherLoader.dispatcher, new AnonymousClass1(this.this$0, null), this);
            if (obj == coroutineSingletons) {
                return coroutineSingletons;
            }
        } else {
            if (i != 1) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            ResultKt.throwOnFailure(obj);
        }
        return obj;
    }
}
