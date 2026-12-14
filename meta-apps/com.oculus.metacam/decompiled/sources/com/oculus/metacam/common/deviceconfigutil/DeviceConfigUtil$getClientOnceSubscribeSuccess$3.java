package com.oculus.metacam.common.deviceconfigutil;

import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.CoroutineSingletons;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlinx.coroutines.CompletableDeferred;
import kotlinx.coroutines.CoroutineScope;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
@DebugMetadata(c = "com.oculus.metacam.common.deviceconfigutil.DeviceConfigUtil$getClientOnceSubscribeSuccess$3", f = "DeviceConfigUtil.kt", l = {141}, m = "invokeSuspend")
/* loaded from: classes.dex */
public final class DeviceConfigUtil$getClientOnceSubscribeSuccess$3 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Boolean>, Object> {
    public int label;

    public DeviceConfigUtil$getClientOnceSubscribeSuccess$3(Continuation<? super DeviceConfigUtil$getClientOnceSubscribeSuccess$3> continuation) {
        super(2, continuation);
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @NotNull
    public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
        return new DeviceConfigUtil$getClientOnceSubscribeSuccess$3(continuation);
    }

    @Override // kotlin.jvm.functions.Function2
    public /* bridge */ /* synthetic */ Object invoke(CoroutineScope coroutineScope, Continuation<? super Boolean> continuation) {
        return ((DeviceConfigUtil$getClientOnceSubscribeSuccess$3) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        CoroutineSingletons coroutineSingletons = CoroutineSingletons.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            DeviceConfigUtil.INSTANCE.logD("Waiting for DeviceConfigCallback.", new Object[0]);
            CompletableDeferred<Boolean> completableDeferred = DeviceConfigUtil.waitForDeviceConfigCallbackIsSuccessfulDeferred;
            if (completableDeferred == null) {
                throw new IllegalStateException("Required value was null.".toString());
            }
            this.label = 1;
            obj = completableDeferred.await(this);
            if (obj == coroutineSingletons) {
                return coroutineSingletons;
            }
        } else {
            if (i != 1) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            ResultKt.throwOnFailure(obj);
        }
        Boolean bool = (Boolean) obj;
        DeviceConfigUtil.INSTANCE.logD("Waiting for DeviceConfigCallback finished. isSuccessful = %s", bool);
        return bool;
    }
}
