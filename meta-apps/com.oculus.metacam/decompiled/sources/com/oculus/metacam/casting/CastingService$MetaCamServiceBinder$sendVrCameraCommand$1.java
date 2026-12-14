package com.oculus.metacam.casting;

import android.os.Bundle;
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
@DebugMetadata(c = "com.oculus.metacam.casting.CastingService$MetaCamServiceBinder$sendVrCameraCommand$1", f = "CastingService.kt", l = {460, 467}, m = "invokeSuspend")
/* loaded from: classes.dex */
public final class CastingService$MetaCamServiceBinder$sendVrCameraCommand$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    public final /* synthetic */ Bundle $bundle;
    public int label;
    public final /* synthetic */ CastingService this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public CastingService$MetaCamServiceBinder$sendVrCameraCommand$1(Bundle bundle, CastingService castingService, Continuation<? super CastingService$MetaCamServiceBinder$sendVrCameraCommand$1> continuation) {
        super(2, continuation);
        this.$bundle = bundle;
        this.this$0 = castingService;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @NotNull
    public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
        return new CastingService$MetaCamServiceBinder$sendVrCameraCommand$1(this.$bundle, this.this$0, continuation);
    }

    @Override // kotlin.jvm.functions.Function2
    public /* bridge */ /* synthetic */ Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((CastingService$MetaCamServiceBinder$sendVrCameraCommand$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    /* JADX WARN: Removed duplicated region for block: B:14:0x0048  */
    /* JADX WARN: Removed duplicated region for block: B:15:0x0053  */
    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object invokeSuspend(@org.jetbrains.annotations.NotNull java.lang.Object r8) {
        /*
            Method dump skipped, instructions count: 228
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.metacam.casting.CastingService$MetaCamServiceBinder$sendVrCameraCommand$1.invokeSuspend(java.lang.Object):java.lang.Object");
    }
}
