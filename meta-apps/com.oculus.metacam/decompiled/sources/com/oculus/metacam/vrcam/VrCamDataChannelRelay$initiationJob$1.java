package com.oculus.metacam.vrcam;

import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.metacam.common.deviceconfigutil.DeviceConfigUtil;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.CoroutineSingletons;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlinx.coroutines.CoroutineScope;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
@DebugMetadata(c = "com.oculus.metacam.vrcam.VrCamDataChannelRelay$initiationJob$1", f = "VrCamDataChannelRelay.kt", l = {40}, m = "invokeSuspend")
/* loaded from: classes.dex */
public final class VrCamDataChannelRelay$initiationJob$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    public int label;
    public final /* synthetic */ VrCamDataChannelRelay this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public VrCamDataChannelRelay$initiationJob$1(VrCamDataChannelRelay vrCamDataChannelRelay, Continuation<? super VrCamDataChannelRelay$initiationJob$1> continuation) {
        super(2, continuation);
        this.this$0 = vrCamDataChannelRelay;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @NotNull
    public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
        return new VrCamDataChannelRelay$initiationJob$1(this.this$0, continuation);
    }

    @Override // kotlin.jvm.functions.Function2
    public /* bridge */ /* synthetic */ Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((VrCamDataChannelRelay$initiationJob$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        CoroutineSingletons coroutineSingletons = CoroutineSingletons.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            this.label = 1;
            obj = DeviceConfigUtil.INSTANCE.getClientOnceSubscribeSuccess(this);
            if (obj == coroutineSingletons) {
                return coroutineSingletons;
            }
        } else {
            if (i != 1) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            ResultKt.throwOnFailure(obj);
        }
        DeviceConfigClient deviceConfigClient = (DeviceConfigClient) obj;
        if (deviceConfigClient != null) {
            VrCamDataChannelRelay vrCamDataChannelRelay = this.this$0;
            vrCamDataChannelRelay.isHmdMmrcEnabled = deviceConfigClient.getDeviceBoolean("oculus_casting:hmd_mmrc_enabled");
            vrCamDataChannelRelay.isHmdMmrcWithAutoCalibrationEnabled = deviceConfigClient.getDeviceBoolean("oculus_casting:hmd_mmrc_with_auto_calibration_enabled");
        }
        return Unit.INSTANCE;
    }
}
