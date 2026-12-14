package com.oculus.metacam.livestreaming;

import com.facebook.mediastreaming.client.livestreaming.LiveStreamingClient;
import com.oculus.metacam.livestreaming.LivestreamSessionManager;
import com.oculus.metacam.xrruntimebroadcaster.XrRuntimeCaptureBroadcaster;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.CoroutineSingletons;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.DelayKt;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
@DebugMetadata(c = "com.oculus.metacam.livestreaming.LivestreamSessionManager$stopSurfaceReadWrite$1", f = "LivestreamSessionManager.kt", l = {474}, m = "invokeSuspend")
/* loaded from: classes.dex */
public final class LivestreamSessionManager$stopSurfaceReadWrite$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    public final /* synthetic */ LivestreamSessionManager.LivestreamSessionManagerCommandType $command;
    public final /* synthetic */ LiveStreamingClient $localLiveStreamingSDKClient;
    public int label;
    public final /* synthetic */ LivestreamSessionManager this$0;

    @Metadata
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[LivestreamSessionManager.LivestreamSessionManagerCommandType.values().length];
            try {
                iArr[LivestreamSessionManager.LivestreamSessionManagerCommandType.PAUSE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[LivestreamSessionManager.LivestreamSessionManagerCommandType.STOP.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public LivestreamSessionManager$stopSurfaceReadWrite$1(LivestreamSessionManager livestreamSessionManager, LiveStreamingClient liveStreamingClient, LivestreamSessionManager.LivestreamSessionManagerCommandType livestreamSessionManagerCommandType, Continuation<? super LivestreamSessionManager$stopSurfaceReadWrite$1> continuation) {
        super(2, continuation);
        this.this$0 = livestreamSessionManager;
        this.$localLiveStreamingSDKClient = liveStreamingClient;
        this.$command = livestreamSessionManagerCommandType;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @NotNull
    public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
        return new LivestreamSessionManager$stopSurfaceReadWrite$1(this.this$0, this.$localLiveStreamingSDKClient, this.$command, continuation);
    }

    @Override // kotlin.jvm.functions.Function2
    public /* bridge */ /* synthetic */ Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((LivestreamSessionManager$stopSurfaceReadWrite$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        CoroutineSingletons coroutineSingletons = CoroutineSingletons.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            this.this$0.xrRuntimeCaptureBroadcaster.sendVideoCaptureCommandAsync(XrRuntimeCaptureBroadcaster.VideoCaptureCommandType.STOP).join();
            if (this.$localLiveStreamingSDKClient != null) {
                this.label = 1;
                if (DelayKt.delay(1000L, this) == coroutineSingletons) {
                    return coroutineSingletons;
                }
            } else {
                this.this$0.logW("stopSurfaceReadWrite with localLiveStreamingSDKClient equal null", new Object[0]);
                return Unit.INSTANCE;
            }
        } else {
            if (i != 1) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            ResultKt.throwOnFailure(obj);
        }
        int i2 = WhenMappings.$EnumSwitchMapping$0[this.$command.ordinal()];
        if (i2 == 1) {
            this.$localLiveStreamingSDKClient.pause(true);
        } else if (i2 == 2) {
            this.$localLiveStreamingSDKClient.stop(true);
        }
        return Unit.INSTANCE;
    }
}
