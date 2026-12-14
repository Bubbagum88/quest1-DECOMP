package com.oculus.metacam.casting;

import com.oculus.metacam.vrcam.VrCamAppMessageSending;
import com.oculus.metacam.vrcam.VrCamDataChannelRelay;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.CoroutineSingletons;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.internal.MainDispatcherLoader;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
@DebugMetadata(c = "com.oculus.metacam.casting.CastingService$MetaCamServiceBinder$isVrCameraModeAllowed$1", f = "CastingService.kt", l = {448}, m = "invokeSuspend")
/* loaded from: classes.dex */
public final class CastingService$MetaCamServiceBinder$isVrCameraModeAllowed$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Boolean>, Object> {
    public /* synthetic */ Object L$0;
    public int label;
    public final /* synthetic */ CastingService this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public CastingService$MetaCamServiceBinder$isVrCameraModeAllowed$1(CastingService castingService, Continuation<? super CastingService$MetaCamServiceBinder$isVrCameraModeAllowed$1> continuation) {
        super(2, continuation);
        this.this$0 = castingService;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @NotNull
    public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
        CastingService$MetaCamServiceBinder$isVrCameraModeAllowed$1 castingService$MetaCamServiceBinder$isVrCameraModeAllowed$1 = new CastingService$MetaCamServiceBinder$isVrCameraModeAllowed$1(this.this$0, continuation);
        castingService$MetaCamServiceBinder$isVrCameraModeAllowed$1.L$0 = obj;
        return castingService$MetaCamServiceBinder$isVrCameraModeAllowed$1;
    }

    @Metadata
    @DebugMetadata(c = "com.oculus.metacam.casting.CastingService$MetaCamServiceBinder$isVrCameraModeAllowed$1$1", f = "CastingService.kt", l = {}, m = "invokeSuspend")
    /* renamed from: com.oculus.metacam.casting.CastingService$MetaCamServiceBinder$isVrCameraModeAllowed$1$1, reason: invalid class name */
    public static final class AnonymousClass1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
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
            VrCamDataChannelRelay vrCamDataChannelRelay = this.this$0.vrCamDataChannelRelay;
            if (vrCamDataChannelRelay == null) {
                Intrinsics.throwUninitializedPropertyAccessException("vrCamDataChannelRelay");
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
            String str = vrCamDataChannelRelay.cachedVrCamModeReqPayload;
            if (str != null) {
                VrCamAppMessageSending vrCamAppMessageSending = vrCamDataChannelRelay.vrCamAppMessageSending;
                Intrinsics.checkNotNull(str);
                vrCamAppMessageSending.sendMessage(30007, str);
            }
            return Unit.INSTANCE;
        }
    }

    @Override // kotlin.jvm.functions.Function2
    public /* bridge */ /* synthetic */ Object invoke(CoroutineScope coroutineScope, Continuation<? super Boolean> continuation) {
        return ((CastingService$MetaCamServiceBinder$isVrCameraModeAllowed$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        CoroutineSingletons coroutineSingletons = CoroutineSingletons.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            BuildersKt__Builders_commonKt.launch$default((CoroutineScope) this.L$0, MainDispatcherLoader.dispatcher, null, new AnonymousClass1(this.this$0, null), 2, null);
            VrCamDataChannelRelay vrCamDataChannelRelay = this.this$0.vrCamDataChannelRelay;
            if (vrCamDataChannelRelay == null) {
                Intrinsics.throwUninitializedPropertyAccessException("vrCamDataChannelRelay");
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
            this.label = 1;
            obj = vrCamDataChannelRelay.checkIfCurrentAppIsAllowed(this);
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
