package com.oculus.video;

import com.oculus.video.MediaApp;
import com.oculus.video.VideoModule;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlinx.coroutines.CoroutineScope;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: MediaApp.kt */
@Metadata
@DebugMetadata(c = "com.oculus.video.MediaApp$Bridge$handleVideoStatusMessage$1", f = "MediaApp.kt", l = {120}, m = "invokeSuspend")
/* loaded from: classes2.dex */
final class MediaApp$Bridge$handleVideoStatusMessage$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    final /* synthetic */ VideoModule.VideoStatus $status;
    int label;
    final /* synthetic */ MediaApp.Bridge this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    MediaApp$Bridge$handleVideoStatusMessage$1(MediaApp.Bridge bridge, VideoModule.VideoStatus videoStatus, Continuation<? super MediaApp$Bridge$handleVideoStatusMessage$1> continuation) {
        super(2, continuation);
        this.this$0 = bridge;
        this.$status = videoStatus;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @NotNull
    public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
        return new MediaApp$Bridge$handleVideoStatusMessage$1(this.this$0, this.$status, continuation);
    }

    @Override // kotlin.jvm.functions.Function2
    @Nullable
    public final Object invoke(@NotNull CoroutineScope coroutineScope, @Nullable Continuation<? super Unit> continuation) {
        return ((MediaApp$Bridge$handleVideoStatusMessage$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            this.label = 1;
            if (this.this$0.statusChannel.send(this.$status, this) == coroutine_suspended) {
                return coroutine_suspended;
            }
        } else {
            if (i != 1) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            ResultKt.throwOnFailure(obj);
        }
        return Unit.INSTANCE;
    }
}
