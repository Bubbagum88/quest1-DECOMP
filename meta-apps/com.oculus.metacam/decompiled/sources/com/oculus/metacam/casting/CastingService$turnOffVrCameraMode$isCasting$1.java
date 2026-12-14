package com.oculus.metacam.casting;

import kotlin.Metadata;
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
@DebugMetadata(c = "com.oculus.metacam.casting.CastingService$turnOffVrCameraMode$isCasting$1", f = "CastingService.kt", l = {}, m = "invokeSuspend")
/* loaded from: classes.dex */
public final class CastingService$turnOffVrCameraMode$isCasting$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Boolean>, Object> {
    public int label;
    public final /* synthetic */ CastingService this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public CastingService$turnOffVrCameraMode$isCasting$1(CastingService castingService, Continuation<? super CastingService$turnOffVrCameraMode$isCasting$1> continuation) {
        super(2, continuation);
        this.this$0 = castingService;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @NotNull
    public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
        return new CastingService$turnOffVrCameraMode$isCasting$1(this.this$0, continuation);
    }

    @Override // kotlin.jvm.functions.Function2
    public /* bridge */ /* synthetic */ Object invoke(CoroutineScope coroutineScope, Continuation<? super Boolean> continuation) {
        return ((CastingService$turnOffVrCameraMode$isCasting$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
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
