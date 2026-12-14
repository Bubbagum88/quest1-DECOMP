package com.oculus.presence.modules.syncengine;

import X.AnonymousClass000;
import android.media.session.PlaybackState;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;

@DebugMetadata(c = "com.oculus.presence.modules.syncengine.MediaSessionSyncEngineModule$updateCasterPlaybackState$1", f = "MediaSessionSyncEngineModule.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class MediaSessionSyncEngineModule$updateCasterPlaybackState$1 extends SuspendLambda implements Function2 {
    public final /* synthetic */ PlaybackState $playbackState;
    public int label;
    public final /* synthetic */ MediaSessionSyncEngineModule this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public MediaSessionSyncEngineModule$updateCasterPlaybackState$1(PlaybackState playbackState, MediaSessionSyncEngineModule mediaSessionSyncEngineModule, Continuation continuation) {
        super(2, continuation);
        this.this$0 = mediaSessionSyncEngineModule;
        this.$playbackState = playbackState;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    public final Continuation create(Object obj, Continuation continuation) {
        return new MediaSessionSyncEngineModule$updateCasterPlaybackState$1(this.$playbackState, this.this$0, continuation);
    }

    @Override // kotlin.jvm.functions.Function2
    public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
        return ((MediaSessionSyncEngineModule$updateCasterPlaybackState$1) create(obj, (Continuation) obj2)).invokeSuspend(Unit.INSTANCE);
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    public final Object invokeSuspend(Object obj) {
        if (this.label != 0) {
            throw AnonymousClass000.A0Z("call to 'resume' before 'invoke' with coroutine");
        }
        ResultKt.throwOnFailure(obj);
        MediaSessionSyncEngineModule mediaSessionSyncEngineModule = this.this$0;
        PlaybackState playbackState = this.$playbackState;
        mediaSessionSyncEngineModule.availableCasterActions$delegate.setValue(Long.valueOf(playbackState != null ? playbackState.getActions() : 0L));
        MediaSessionSyncEngineModule mediaSessionSyncEngineModule2 = this.this$0;
        PlaybackState playbackState2 = this.$playbackState;
        mediaSessionSyncEngineModule2.casterPlaybackPositon$delegate.setValue(Long.valueOf(playbackState2 != null ? playbackState2.getPosition() : 0L));
        this.this$0.maybeSyncSessions();
        return Unit.INSTANCE;
    }
}
