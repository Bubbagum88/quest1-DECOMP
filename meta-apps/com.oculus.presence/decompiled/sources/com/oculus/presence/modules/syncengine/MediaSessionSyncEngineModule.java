package com.oculus.presence.modules.syncengine;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass141;
import X.AnonymousClass144;
import X.AnonymousClass188;
import X.C16g;
import X.C17Z;
import X.C1A7;
import android.content.Context;
import android.media.MediaDescription;
import android.media.MediaMetadata;
import android.media.session.MediaController;
import android.media.session.MediaSessionManager;
import android.media.session.PlaybackState;
import android.net.Uri;
import android.os.Bundle;
import androidx.compose.runtime.MutableState;
import androidx.compose.runtime.SnapshotStateKt__SnapshotStateKt;
import androidx.compose.runtime.StructuralEqualityPolicy;
import com.oculus.presence.modules.interfaces.IModule;
import com.oculus.presence.syncengine.IMediaSessionSyncEngine;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import kotlin.Lazy;
import kotlin.LazyKt__LazyJVMKt;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class MediaSessionSyncEngineModule extends IMediaSessionSyncEngine.Stub implements IModule {
    public static final int $stable = 8;
    public static final String CasterPackageName = "org.videolan.vlc.debug";
    public static final Companion Companion = new Companion();
    public static final long POSITION_SYNC_THRESHOLD = 1000;
    public static final String ViewerPackageName = "org.videolan.vlc";
    public final MutableState availableCasterActions$delegate;
    public final MutableState casterActiveTitle$delegate;
    public final MutableState casterActiveUri$delegate;
    public MediaController casterMediaController;
    public final MediaSessionSyncEngineModule$casterMediaControllerCallback$1 casterMediaControllerCallback;
    public final MutableState casterPlaybackPositon$delegate;
    public final Context context;
    public final Context ctx;
    public final MutableState isCoWatching$delegate;
    public final Lazy mediaSessionManager$delegate;
    public final Object moduleLock;
    public IModule.Status moduleStatus;
    public final Set moduleStatusListeners;
    public final MediaSessionManager.OnActiveSessionsChangedListener sessionsChangedListener;
    public final Class tag;
    public final AnonymousClass144 uiScope;
    public final C16g viewModelJob;
    public MediaController viewerMediaController;
    public final MediaSessionSyncEngineModule$viewerMediaControllerCallback$1 viewerMediaControllerCallback;

    public final class Companion {
    }

    /* JADX WARN: Type inference failed for: r0v19, types: [com.oculus.presence.modules.syncengine.MediaSessionSyncEngineModule$casterMediaControllerCallback$1] */
    /* JADX WARN: Type inference failed for: r0v20, types: [com.oculus.presence.modules.syncengine.MediaSessionSyncEngineModule$viewerMediaControllerCallback$1] */
    public MediaSessionSyncEngineModule(Context context) {
        Intrinsics.A03(context, 1);
        this.context = context;
        this.tag = MediaSessionSyncEngineModule.class;
        C17Z c17z = new C17Z() { // from class: X.148
        };
        this.viewModelJob = c17z;
        this.uiScope = AnonymousClass141.A00(C1A7.A00.plus(c17z));
        this.moduleStatusListeners = AnonymousClass002.A0w();
        this.ctx = this.context;
        this.moduleLock = AnonymousClass002.A0j();
        this.moduleStatus = IModule.Status.NOT_READY;
        this.mediaSessionManager$delegate = LazyKt__LazyJVMKt.lazy(new Function0() { // from class: com.oculus.presence.modules.syncengine.MediaSessionSyncEngineModule$mediaSessionManager$2
            {
                super(0);
            }

            @Override // kotlin.jvm.functions.Function0
            public final /* bridge */ /* synthetic */ Object invoke() {
                Object systemService = MediaSessionSyncEngineModule.this.ctx.getSystemService("media_session");
                Intrinsics.checkNotNull(systemService, "null cannot be cast to non-null type android.media.session.MediaSessionManager");
                return systemService;
            }
        });
        StructuralEqualityPolicy structuralEqualityPolicy = StructuralEqualityPolicy.INSTANCE;
        this.casterActiveTitle$delegate = SnapshotStateKt__SnapshotStateKt.mutableStateOf(null, structuralEqualityPolicy);
        this.isCoWatching$delegate = SnapshotStateKt__SnapshotStateKt.mutableStateOf(false, structuralEqualityPolicy);
        this.casterActiveUri$delegate = SnapshotStateKt__SnapshotStateKt.mutableStateOf(null, structuralEqualityPolicy);
        this.availableCasterActions$delegate = SnapshotStateKt__SnapshotStateKt.mutableStateOf(0L, structuralEqualityPolicy);
        this.casterPlaybackPositon$delegate = SnapshotStateKt__SnapshotStateKt.mutableStateOf(0L, structuralEqualityPolicy);
        this.casterMediaControllerCallback = new MediaController.Callback() { // from class: com.oculus.presence.modules.syncengine.MediaSessionSyncEngineModule$casterMediaControllerCallback$1
            @Override // android.media.session.MediaController.Callback
            public final void onSessionEvent(String str, Bundle bundle) {
                Intrinsics.A03(str, 0);
            }

            @Override // android.media.session.MediaController.Callback
            public final void onMetadataChanged(MediaMetadata mediaMetadata) {
                MediaSessionSyncEngineModule.this.updateCasterMetadata(mediaMetadata);
            }

            @Override // android.media.session.MediaController.Callback
            public final void onPlaybackStateChanged(PlaybackState playbackState) {
                AnonymousClass188.A03(new MediaSessionSyncEngineModule$updateCasterPlaybackState$1(playbackState, r0, null), MediaSessionSyncEngineModule.this.uiScope);
            }
        };
        this.viewerMediaControllerCallback = new MediaController.Callback() { // from class: com.oculus.presence.modules.syncengine.MediaSessionSyncEngineModule$viewerMediaControllerCallback$1
            @Override // android.media.session.MediaController.Callback
            public final void onPlaybackStateChanged(PlaybackState playbackState) {
                MediaSessionSyncEngineModule.access$updateViewerPlaybackState(MediaSessionSyncEngineModule.this, playbackState);
            }
        };
        this.sessionsChangedListener = new MediaSessionManager.OnActiveSessionsChangedListener() { // from class: com.oculus.presence.modules.syncengine.MediaSessionSyncEngineModule$sessionsChangedListener$1

            @DebugMetadata(c = "com.oculus.presence.modules.syncengine.MediaSessionSyncEngineModule$sessionsChangedListener$1$1", f = "MediaSessionSyncEngineModule.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
            /* renamed from: com.oculus.presence.modules.syncengine.MediaSessionSyncEngineModule$sessionsChangedListener$1$1, reason: invalid class name */
            public final class AnonymousClass1 extends SuspendLambda implements Function2 {
                public final /* synthetic */ List $it;
                public int label;
                public final /* synthetic */ MediaSessionSyncEngineModule this$0;

                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                public AnonymousClass1(MediaSessionSyncEngineModule mediaSessionSyncEngineModule, List list, Continuation continuation) {
                    super(2, continuation);
                    this.this$0 = mediaSessionSyncEngineModule;
                    this.$it = list;
                }

                @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
                public final Continuation create(Object obj, Continuation continuation) {
                    return new AnonymousClass1(this.this$0, this.$it, continuation);
                }

                @Override // kotlin.jvm.functions.Function2
                public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
                    return ((AnonymousClass1) create(obj, (Continuation) obj2)).invokeSuspend(Unit.INSTANCE);
                }

                @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
                public final Object invokeSuspend(Object obj) {
                    if (this.label != 0) {
                        throw AnonymousClass000.A0Z("call to 'resume' before 'invoke' with coroutine");
                    }
                    ResultKt.throwOnFailure(obj);
                    MediaSessionSyncEngineModule mediaSessionSyncEngineModule = this.this$0;
                    mediaSessionSyncEngineModule.updateCasterData(MediaSessionSyncEngineModule.access$getCasterMediaController(mediaSessionSyncEngineModule, this.$it), MediaSessionSyncEngineModule.access$getViewerMediaController(this.this$0, this.$it));
                    return Unit.INSTANCE;
                }
            }

            @Override // android.media.session.MediaSessionManager.OnActiveSessionsChangedListener
            public final void onActiveSessionsChanged(List list) {
                MediaSessionSyncEngineModule mediaSessionSyncEngineModule = MediaSessionSyncEngineModule.this;
                AnonymousClass188.A03(new AnonymousClass1(mediaSessionSyncEngineModule, list, null), mediaSessionSyncEngineModule.uiScope);
            }
        };
    }

    public static final /* synthetic */ MediaController access$getCasterMediaController(MediaSessionSyncEngineModule mediaSessionSyncEngineModule, List list) {
        Object obj = null;
        if (list == null) {
            return null;
        }
        Iterator it = list.iterator();
        while (true) {
            if (!it.hasNext()) {
                break;
            }
            Object next = it.next();
            if (Intrinsics.areEqual(((MediaController) next).getPackageName(), CasterPackageName)) {
                obj = next;
                break;
            }
        }
        return (MediaController) obj;
    }

    public static final /* synthetic */ MediaController access$getViewerMediaController(MediaSessionSyncEngineModule mediaSessionSyncEngineModule, List list) {
        Object obj = null;
        if (list == null) {
            return null;
        }
        Iterator it = list.iterator();
        while (true) {
            if (!it.hasNext()) {
                break;
            }
            Object next = it.next();
            if (Intrinsics.areEqual(((MediaController) next).getPackageName(), ViewerPackageName)) {
                obj = next;
                break;
            }
        }
        return (MediaController) obj;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void updateCasterMetadata(MediaMetadata mediaMetadata) {
        MediaDescription description;
        Uri mediaUri;
        MediaDescription description2;
        CharSequence title;
        String str = null;
        this.casterActiveTitle$delegate.setValue((mediaMetadata == null || (description2 = mediaMetadata.getDescription()) == null || (title = description2.getTitle()) == null) ? null : title.toString());
        if (mediaMetadata != null && (description = mediaMetadata.getDescription()) != null && (mediaUri = description.getMediaUri()) != null) {
            str = mediaUri.toString();
        }
        this.casterActiveUri$delegate.setValue(str);
        this.casterActiveTitle$delegate.getValue();
        this.casterActiveUri$delegate.getValue();
    }

    @Override // com.oculus.presence.modules.interfaces.IModule
    public void subscribeToStatus(IModule.IStatusListener iStatusListener) {
        Intrinsics.A03(iStatusListener, 0);
        iStatusListener.A4c(IModule.Status.READY);
    }

    public static final /* synthetic */ MediaSessionManager access$getMediaSessionManager(MediaSessionSyncEngineModule mediaSessionSyncEngineModule) {
        return (MediaSessionManager) mediaSessionSyncEngineModule.mediaSessionManager$delegate.getValue();
    }

    public static final /* synthetic */ void access$updateViewerPlaybackState(MediaSessionSyncEngineModule mediaSessionSyncEngineModule, PlaybackState playbackState) {
        if (playbackState != null) {
            mediaSessionSyncEngineModule.maybeSyncSessions();
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:52:0x009e, code lost:
    
        if (r1 != 2) goto L54;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void maybeSyncSessions() {
        /*
            Method dump skipped, instructions count: 295
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.presence.modules.syncengine.MediaSessionSyncEngineModule.maybeSyncSessions():void");
    }

    public final String prepareMediaSessions() {
        return "MediaSessionResult";
    }

    @Override // com.oculus.presence.syncengine.IMediaSessionSyncEngine
    public void startCowatchSync(String str) {
        ((MediaSessionManager) this.mediaSessionManager$delegate.getValue()).addOnActiveSessionsChangedListener(this.sessionsChangedListener, null, AnonymousClass002.A0V());
        AnonymousClass188.A03(new MediaSessionSyncEngineModule$fetchActiveMediaSession$1(this, null), this.uiScope);
    }

    @Override // com.oculus.presence.syncengine.IMediaSessionSyncEngine
    public void stopCowatchSync(String str) {
        ((MediaSessionManager) this.mediaSessionManager$delegate.getValue()).removeOnActiveSessionsChangedListener(this.sessionsChangedListener);
    }

    public final void updateCasterData(MediaController mediaController, MediaController mediaController2) {
        if (mediaController != null) {
            mediaController.unregisterCallback(this.casterMediaControllerCallback);
        }
        if (mediaController2 != null) {
            mediaController2.unregisterCallback(this.viewerMediaControllerCallback);
        }
        if (mediaController != null) {
            mediaController.registerCallback(this.casterMediaControllerCallback, AnonymousClass002.A0V());
        }
        if (mediaController2 != null) {
            mediaController2.registerCallback(this.viewerMediaControllerCallback);
        }
        this.casterMediaController = mediaController;
        this.viewerMediaController = mediaController2;
        AnonymousClass188.A03(new MediaSessionSyncEngineModule$updateCasterPlaybackState$1(mediaController != null ? mediaController.getPlaybackState() : null, this, null), this.uiScope);
        updateCasterMetadata(mediaController != null ? mediaController.getMetadata() : null);
        maybeSyncSessions();
    }
}
