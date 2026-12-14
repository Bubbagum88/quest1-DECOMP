package com.oculus.metacam.casting;

import kotlin.Metadata;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.jvm.internal.ContinuationImpl;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
@DebugMetadata(c = "com.oculus.metacam.casting.CastingService", f = "CastingService.kt", l = {320}, m = "turnOffVrCameraMode")
/* loaded from: classes.dex */
public final class CastingService$turnOffVrCameraMode$1 extends ContinuationImpl {
    public Object L$0;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ CastingService this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public CastingService$turnOffVrCameraMode$1(CastingService castingService, Continuation<? super CastingService$turnOffVrCameraMode$1> continuation) {
        super(continuation);
        this.this$0 = castingService;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        Object turnOffVrCameraMode;
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        turnOffVrCameraMode = CastingService.turnOffVrCameraMode(this.this$0, this);
        return turnOffVrCameraMode;
    }
}
