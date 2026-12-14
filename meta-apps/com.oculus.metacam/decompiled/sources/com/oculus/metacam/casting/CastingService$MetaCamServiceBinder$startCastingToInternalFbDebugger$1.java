package com.oculus.metacam.casting;

import com.facebook.common.identifiers.SafeUUIDGenerator;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.CoroutineScope;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
@DebugMetadata(c = "com.oculus.metacam.casting.CastingService$MetaCamServiceBinder$startCastingToInternalFbDebugger$1", f = "CastingService.kt", l = {}, m = "invokeSuspend")
/* loaded from: classes.dex */
public final class CastingService$MetaCamServiceBinder$startCastingToInternalFbDebugger$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    public int label;
    public final /* synthetic */ CastingService this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public CastingService$MetaCamServiceBinder$startCastingToInternalFbDebugger$1(CastingService castingService, Continuation<? super CastingService$MetaCamServiceBinder$startCastingToInternalFbDebugger$1> continuation) {
        super(2, continuation);
        this.this$0 = castingService;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @NotNull
    public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
        return new CastingService$MetaCamServiceBinder$startCastingToInternalFbDebugger$1(this.this$0, continuation);
    }

    @Override // kotlin.jvm.functions.Function2
    public /* bridge */ /* synthetic */ Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((CastingService$MetaCamServiceBinder$startCastingToInternalFbDebugger$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        if (this.label == 0) {
            ResultKt.throwOnFailure(obj);
            CastingServiceNative castingServiceNative = this.this$0.castingServiceNative;
            String transportType = TransportType.InternalToolClientSync.toString();
            String remoteSurfaceType = RemoteSurfaceType.InternalTool.toString();
            String uuid = SafeUUIDGenerator.randomUUID().toString();
            Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(uuid);
            castingServiceNative.connectNative(transportType, remoteSurfaceType, uuid);
            return Unit.INSTANCE;
        }
        throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
    }
}
