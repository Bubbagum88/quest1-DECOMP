package com.oculus.presence.modules.syncengine;

import X.AnonymousClass000;
import android.media.session.MediaController;
import java.util.List;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;

@DebugMetadata(c = "com.oculus.presence.modules.syncengine.MediaSessionSyncEngineModule$fetchActiveMediaSession$1", f = "MediaSessionSyncEngineModule.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class MediaSessionSyncEngineModule$fetchActiveMediaSession$1 extends SuspendLambda implements Function2 {
    public int label;
    public final /* synthetic */ MediaSessionSyncEngineModule this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public MediaSessionSyncEngineModule$fetchActiveMediaSession$1(MediaSessionSyncEngineModule mediaSessionSyncEngineModule, Continuation continuation) {
        super(2, continuation);
        this.this$0 = mediaSessionSyncEngineModule;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    public final Continuation create(Object obj, Continuation continuation) {
        return new MediaSessionSyncEngineModule$fetchActiveMediaSession$1(this.this$0, continuation);
    }

    @Override // kotlin.jvm.functions.Function2
    public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
        return new MediaSessionSyncEngineModule$fetchActiveMediaSession$1(this.this$0, (Continuation) obj2).invokeSuspend(Unit.INSTANCE);
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    public final Object invokeSuspend(Object obj) {
        if (this.label != 0) {
            throw AnonymousClass000.A0Z("call to 'resume' before 'invoke' with coroutine");
        }
        ResultKt.throwOnFailure(obj);
        List<MediaController> activeSessions = MediaSessionSyncEngineModule.access$getMediaSessionManager(this.this$0).getActiveSessions(null);
        Intrinsics.A01(activeSessions);
        activeSessions.size();
        MediaSessionSyncEngineModule mediaSessionSyncEngineModule = this.this$0;
        mediaSessionSyncEngineModule.updateCasterData(MediaSessionSyncEngineModule.access$getCasterMediaController(mediaSessionSyncEngineModule, activeSessions), MediaSessionSyncEngineModule.access$getViewerMediaController(this.this$0, activeSessions));
        return Unit.INSTANCE;
    }
}
