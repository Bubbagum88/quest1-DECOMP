package com.oculus.video;

import android.content.Context;
import android.content.res.Resources;
import android.util.AttributeSet;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.SeekBar;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.ConstraintSet;
import androidx.databinding.ViewDataBinding;
import com.facebook.drawee.view.SimpleDraweeView;
import com.oculus.localfilemanager.FileModel;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCMultiLayerContainer;
import com.oculus.ocui.OCSelect;
import com.oculus.ocui.OCTextView;
import com.oculus.ocui.OCTooltip;
import com.oculus.panelapp.profile.SocialBundleConstants;
import com.oculus.video.EnvironmentModule;
import com.oculus.video.ImageModule;
import com.oculus.video.MediaApp;
import com.oculus.video.MediaConstants;
import com.oculus.video.VideoModule;
import com.oculus.video.controller.LightLiveData;
import com.oculus.video.controller.MediaControlsViewModel;
import com.oculus.video.controller.MediaViewBinding;
import com.oculus.video.util.ProjectionDetection;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.InputFrame;
import com.oculus.vrshell.panels.ShellFeatureSets;
import java.util.Arrays;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.Timer;
import java.util.TimerTask;
import java.util.concurrent.TimeUnit;
import java.util.function.Function;
import kotlin.Metadata;
import kotlin.Pair;
import kotlin.ResultKt;
import kotlin.TuplesKt;
import kotlin.Unit;
import kotlin.collections.CollectionsKt;
import kotlin.collections.MapsKt;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.CoroutineContext;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.Boxing;
import kotlin.coroutines.jvm.internal.ContinuationImpl;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.StringCompanionObject;
import kotlin.text.StringsKt;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.Dispatchers;
import kotlinx.coroutines.JobKt__JobKt;
import kotlinx.coroutines.flow.Flow;
import kotlinx.coroutines.flow.FlowCollector;
import kotlinx.coroutines.flow.FlowKt;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: ImmersiveMediaView.kt */
@Metadata
/* loaded from: classes2.dex */
public final class ImmersiveMediaView extends ConstraintLayout implements LightLiveData.Provider, CoroutineScope {

    @NotNull
    private final String TAG;
    private MediaApp app;
    private MediaViewBinding binding;
    public MediaApp.Bridge bridge;

    @Nullable
    private Timer controlsHideTimer;
    public MediaControlsViewModel controlsViewModel;

    @NotNull
    private final CoroutineContext coroutineContext;

    @NotNull
    private final LightLiveData.Storage dataStorage;

    @Nullable
    private String fullFilePath;

    @Nullable
    private ImageModule imageModule;
    private boolean isAppInOverlay;
    private boolean isBarDragging;
    private boolean isControlsVisible;
    private boolean isRenderingInReact;
    private SeekBar progressBar;

    @NotNull
    private final Map<MediaConstants.Projection, Integer> projectionIcons;

    @NotNull
    private final Map<MediaConstants.Projection, String> projectionTitles;
    private OCSelect<MediaConstants.Projection> projections;
    private List<String> shellFeatureSets;
    private boolean theaterModeSupported;
    private boolean useImmersiveMode;

    @Nullable
    private VideoModule videoModule;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ImmersiveMediaView(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        Intrinsics.checkNotNullParameter(context, "context");
        this.TAG = "VideoSDK:" + ImmersiveMediaView.class.getSimpleName();
        this.coroutineContext = JobKt__JobKt.Job$default(null, 1, null);
        this.dataStorage = new LightLiveData.Storage(this, this);
        this.theaterModeSupported = true;
        this.useImmersiveMode = true;
        this.projectionIcons = MapsKt.mapOf(TuplesKt.to(MediaConstants.Projection.P_2D, Integer.valueOf(com.oculus.common.ocui.R.drawable.oc_icon_media_2d_outline_24)), TuplesKt.to(MediaConstants.Projection.P_3D_TB, Integer.valueOf(com.oculus.common.ocui.R.drawable.oc_icon_projection_mode_tb_outline_24)), TuplesKt.to(MediaConstants.Projection.P_3D_LR, Integer.valueOf(com.oculus.common.ocui.R.drawable.oc_icon_projection_mode_sbs_outline_24)), TuplesKt.to(MediaConstants.Projection.P_180_2D, Integer.valueOf(com.oculus.common.ocui.R.drawable.oc_icon_media_180_outline_24)), TuplesKt.to(MediaConstants.Projection.P_360_2D, Integer.valueOf(com.oculus.common.ocui.R.drawable.oc_icon_media_360_outline_24)), TuplesKt.to(MediaConstants.Projection.P_180_3D, Integer.valueOf(com.oculus.common.ocui.R.drawable.oc_icon_media_180_3d_outline_24)), TuplesKt.to(MediaConstants.Projection.P_360_3D, Integer.valueOf(com.oculus.common.ocui.R.drawable.oc_icon_media_360_3d_outline_24)));
        this.projectionTitles = MapsKt.mapOf(TuplesKt.to(MediaConstants.Projection.P_2D, "2D"), TuplesKt.to(MediaConstants.Projection.P_3D_TB, context.getString(R.string.immersive_projection_top_bottom)), TuplesKt.to(MediaConstants.Projection.P_3D_LR, context.getString(R.string.immersive_projection_side_by_side)), TuplesKt.to(MediaConstants.Projection.P_180_2D, "VR 180"), TuplesKt.to(MediaConstants.Projection.P_360_2D, "VR 360"), TuplesKt.to(MediaConstants.Projection.P_180_3D, "VR 180 3D"), TuplesKt.to(MediaConstants.Projection.P_360_3D, "VR 360 3D"));
    }

    @Override // kotlinx.coroutines.CoroutineScope
    @NotNull
    public CoroutineContext getCoroutineContext() {
        return this.coroutineContext;
    }

    @Override // com.oculus.video.controller.LightLiveData.Provider
    @NotNull
    public LightLiveData.Storage getDataStorage() {
        return this.dataStorage;
    }

    @Nullable
    public final VideoModule getVideoModule() {
        return this.videoModule;
    }

    public final void setVideoModule(@Nullable VideoModule videoModule) {
        this.videoModule = videoModule;
    }

    @Nullable
    public final ImageModule getImageModule() {
        return this.imageModule;
    }

    public final void setImageModule(@Nullable ImageModule imageModule) {
        this.imageModule = imageModule;
    }

    @NotNull
    public final MediaApp.Bridge getBridge() {
        MediaApp.Bridge bridge = this.bridge;
        if (bridge != null) {
            return bridge;
        }
        Intrinsics.throwUninitializedPropertyAccessException("bridge");
        return null;
    }

    public final void setBridge(@NotNull MediaApp.Bridge bridge) {
        Intrinsics.checkNotNullParameter(bridge, "<set-?>");
        this.bridge = bridge;
    }

    @NotNull
    public final MediaControlsViewModel getControlsViewModel() {
        MediaControlsViewModel mediaControlsViewModel = this.controlsViewModel;
        if (mediaControlsViewModel != null) {
            return mediaControlsViewModel;
        }
        Intrinsics.throwUninitializedPropertyAccessException("controlsViewModel");
        return null;
    }

    public final void setControlsViewModel(@NotNull MediaControlsViewModel mediaControlsViewModel) {
        Intrinsics.checkNotNullParameter(mediaControlsViewModel, "<set-?>");
        this.controlsViewModel = mediaControlsViewModel;
    }

    @NotNull
    public final MediaControlsViewModel getMediaControls() {
        return getControlsViewModel();
    }

    public final void play(@NotNull String uri, boolean z) throws Resources.NotFoundException {
        EnvironmentModule environmentModule;
        Intrinsics.checkNotNullParameter(uri, "uri");
        makeSureModule(z);
        VideoModule videoModule = this.videoModule;
        if (videoModule == null || (env = videoModule.getEnv()) == null) {
            ImageModule imageModule = this.imageModule;
            if (imageModule != null) {
                EnvironmentModule env = imageModule.getEnv();
                environmentModule = env;
            } else {
                environmentModule = null;
            }
        } else {
            environmentModule = env;
        }
        if (environmentModule != null) {
            EnvironmentModule.screenSurface$default(environmentModule, getSpec$default(this, null, null, 3, null), false, false, 6, null);
        }
        VideoModule videoModule2 = this.videoModule;
        if (videoModule2 != null) {
            videoModule2.showSimple(uri);
        }
        ImageModule imageModule2 = this.imageModule;
        if (imageModule2 != null) {
            imageModule2.showSimple(uri);
        }
        controlsVisibility$default(this, true, false, 2, null);
        updateHideTimer(Long.valueOf(getControlsViewModel().getHideControlsByTimer().getValue().longValue() / 2));
    }

    @Nullable
    public final Object detectProjection(@NotNull String str, @Nullable FileModel.FileMetadata fileMetadata, @NotNull Continuation<? super MediaConstants.Projection> continuation) {
        this.fullFilePath = str;
        return ProjectionDetection.INSTANCE.detectProjection(str, this.videoModule != null, fileMetadata, continuation);
    }

    public final void changeImmersiveMode(boolean z) {
        this.useImmersiveMode = z && !this.isAppInOverlay;
        ImageModule imageModule = this.imageModule;
        if (imageModule != null) {
            imageModule.changeTheaterMode(this.theaterModeSupported);
        }
        VideoModule videoModule = this.videoModule;
        if (videoModule != null) {
            videoModule.changeTheaterMode(this.theaterModeSupported);
        }
    }

    public final void forceProjection(@NotNull MediaConstants.Projection projection) throws Resources.NotFoundException {
        Intrinsics.checkNotNullParameter(projection, "projection");
        if (!projection.isImmersive() || this.useImmersiveMode) {
            selectProjection(projection);
        }
    }

    private final void makeSureModule(boolean z) throws Resources.NotFoundException {
        if (z) {
            MediaApp mediaApp = this.app;
            if (mediaApp == null) {
                Intrinsics.throwUninitializedPropertyAccessException("app");
                mediaApp = null;
            }
            this.videoModule = getVideoModule(mediaApp);
            MediaViewBinding mediaViewBinding = this.binding;
            if (mediaViewBinding == null) {
                Intrinsics.throwUninitializedPropertyAccessException("binding");
                mediaViewBinding = null;
            }
            VideoModule videoModule = this.videoModule;
            Intrinsics.checkNotNull(videoModule);
            initModuleViews(mediaViewBinding, videoModule);
            ImageModule imageModule = this.imageModule;
            if (imageModule != null) {
                imageModule.destroy();
            }
            this.imageModule = null;
        } else {
            MediaApp mediaApp2 = this.app;
            if (mediaApp2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("app");
                mediaApp2 = null;
            }
            this.imageModule = getImageModule(mediaApp2);
            MediaViewBinding mediaViewBinding2 = this.binding;
            if (mediaViewBinding2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("binding");
                mediaViewBinding2 = null;
            }
            ImageModule imageModule2 = this.imageModule;
            Intrinsics.checkNotNull(imageModule2);
            initModuleViews(mediaViewBinding2, imageModule2);
            VideoModule videoModule2 = this.videoModule;
            if (videoModule2 != null) {
                videoModule2.destroy();
            }
            this.videoModule = null;
        }
        getControlsViewModel().isVideo().postValue(Boolean.valueOf(z));
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final void initialize(@Nullable AndroidPanelApp androidPanelApp, @Nullable ViewDataBinding viewDataBinding) {
        Intrinsics.checkNotNull(androidPanelApp, "null cannot be cast to non-null type com.oculus.video.MediaApp");
        init$default(this, (MediaApp) androidPanelApp, false, 2, null);
    }

    public static /* synthetic */ void init$default(ImmersiveMediaView immersiveMediaView, MediaApp mediaApp, boolean z, int i, Object obj) {
        if ((i & 2) != 0) {
            z = false;
        }
        immersiveMediaView.init(mediaApp, z);
    }

    public final void init(@NotNull MediaApp media, boolean z) {
        List<String> listEmptyList;
        Intrinsics.checkNotNullParameter(media, "media");
        Log.d(this.TAG, "onCreateView");
        this.app = media;
        MediaApp mediaApp = this.app;
        if (mediaApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("app");
            mediaApp = null;
        }
        setBridge(mediaApp.getMediaBridge());
        this.isRenderingInReact = z;
        this.isAppInOverlay = Intrinsics.areEqual(media.getEnvironmentArg("_oc_shell_host"), "minimal_overlay");
        if (this.isAppInOverlay) {
            this.useImmersiveMode = false;
        }
        String environmentArg = media.getEnvironmentArg(ShellFeatureSets.ENVIRONMENT_KEY_FEATURE_SETS);
        if (environmentArg == null || (listEmptyList = StringsKt.split$default(environmentArg, new String[]{","}, false, 0, 6, null)) == null) {
            listEmptyList = CollectionsKt.emptyList();
        }
        this.shellFeatureSets = listEmptyList;
        List<String> list = this.shellFeatureSets;
        if (list == null) {
            Intrinsics.throwUninitializedPropertyAccessException("shellFeatureSets");
            list = null;
        }
        this.theaterModeSupported = list.contains("theaterScreen");
        MediaViewBinding.Companion companion = MediaViewBinding.Companion;
        LayoutInflater layoutInflaterFrom = LayoutInflater.from(getContext());
        Intrinsics.checkNotNullExpressionValue(layoutInflaterFrom, "from(context)");
        this.binding = companion.inflate(layoutInflaterFrom);
        setControlsViewModel(new MediaControlsViewModel());
        MediaViewBinding mediaViewBinding = this.binding;
        if (mediaViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            mediaViewBinding = null;
        }
        mediaViewBinding.subscribe(this, getControlsViewModel());
        MediaViewBinding mediaViewBinding2 = this.binding;
        if (mediaViewBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            mediaViewBinding2 = null;
        }
        if (mediaViewBinding2.getRoot() instanceof OCMultiLayerContainer) {
            MediaViewBinding mediaViewBinding3 = this.binding;
            if (mediaViewBinding3 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("binding");
                mediaViewBinding3 = null;
            }
            ViewGroup root = mediaViewBinding3.getRoot();
            Intrinsics.checkNotNull(root, "null cannot be cast to non-null type com.oculus.ocui.OCMultiLayerContainer");
            ((OCMultiLayerContainer) root).setIsRenderingInReact(true);
        }
        MediaViewBinding mediaViewBinding4 = this.binding;
        if (mediaViewBinding4 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            mediaViewBinding4 = null;
        }
        initServiceButtons(mediaViewBinding4);
        initActionBtn(getBridge());
        initCommandChannel(getBridge());
        MediaControlsViewModel controlsViewModel = getControlsViewModel();
        MediaViewBinding mediaViewBinding5 = this.binding;
        if (mediaViewBinding5 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            mediaViewBinding5 = null;
        }
        initImmersive(controlsViewModel, mediaViewBinding5.getImmersiveIcon());
        MediaViewBinding mediaViewBinding6 = this.binding;
        if (mediaViewBinding6 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            mediaViewBinding6 = null;
        }
        setupProjectionsSelector(mediaViewBinding6.getProjections());
        MediaViewBinding mediaViewBinding7 = this.binding;
        if (mediaViewBinding7 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            mediaViewBinding7 = null;
        }
        addControlsViews(mediaViewBinding7);
        Log.d(this.TAG, "childs " + getChildCount());
    }

    private final void addControlsViews(MediaViewBinding mediaViewBinding) {
        ViewGroup root = mediaViewBinding.getRoot();
        Intrinsics.checkNotNull(root, "null cannot be cast to non-null type android.view.ViewGroup");
        root.setId(View.generateViewId());
        ConstraintSet constraintSet = new ConstraintSet();
        addView(root, new ViewGroup.LayoutParams(-1, -1));
        ImmersiveMediaView immersiveMediaView = this;
        constraintSet.clone(immersiveMediaView);
        constraintSet.connect(root.getId(), 3, getId(), 3);
        constraintSet.applyTo(immersiveMediaView);
    }

    private final void initImmersive(MediaControlsViewModel mediaControlsViewModel, final OCTextView oCTextView) {
        mediaControlsViewModel.isVideo().observe(this, new Function1<Boolean, Unit>() { // from class: com.oculus.video.ImmersiveMediaView.initImmersive.1
            {
                super(1);
            }

            @Override // kotlin.jvm.functions.Function1
            public /* bridge */ /* synthetic */ Unit invoke(Boolean bool) {
                invoke(bool.booleanValue());
                return Unit.INSTANCE;
            }

            public final void invoke(boolean z) {
                int i;
                OCTextView oCTextView2 = oCTextView;
                if (z) {
                    i = com.oculus.common.ocui.R.drawable.oc_icon_media_immersive_video_outline_48;
                } else {
                    i = com.oculus.common.ocui.R.drawable.oc_icon_media_immersive_photo_outline_48;
                }
                oCTextView2.setCompoundDrawablesWithIntrinsicBounds(0, i, 0, 0);
            }
        });
    }

    private final void initServiceButtons(MediaViewBinding mediaViewBinding) {
        mediaViewBinding.getBackBtn().setOnClickListener(new View.OnClickListener() { // from class: com.oculus.video.ImmersiveMediaView.initServiceButtons.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                ImmersiveMediaView.this.getBridge().getUserClicksChannel().mo42trySendJP2dKIU(MediaApp.ButtonEvent.BACK_BUTTON);
            }
        });
        mediaViewBinding.getRoot().setOnClickListener(new View.OnClickListener() { // from class: com.oculus.video.ImmersiveMediaView.initServiceButtons.2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                ImmersiveMediaView.this.getControlsViewModel().isControlsVisible().postValue(Boolean.valueOf(!ImmersiveMediaView.this.isControlsVisible));
            }
        });
    }

    static /* synthetic */ void updateHideTimer$default(ImmersiveMediaView immersiveMediaView, Long l, int i, Object obj) {
        if ((i & 1) != 0) {
            l = null;
        }
        immersiveMediaView.updateHideTimer(l);
    }

    private final void updateHideTimer(Long l) {
        if (getControlsViewModel().getHideControlsByTimer().getValue().longValue() <= 0) {
            return;
        }
        Timer timer = this.controlsHideTimer;
        if (timer != null) {
            timer.cancel();
        }
        this.controlsHideTimer = new Timer();
        Timer timer2 = this.controlsHideTimer;
        if (timer2 != null) {
            timer2.schedule(new TimerTask() { // from class: com.oculus.video.ImmersiveMediaView.updateHideTimer.1
                @Override // java.util.TimerTask, java.lang.Runnable
                public void run() {
                    ImmersiveMediaView.this.getControlsViewModel().isControlsVisible().postValue(false);
                    Timer timer3 = ImmersiveMediaView.this.controlsHideTimer;
                    if (timer3 != null) {
                        timer3.cancel();
                    }
                }
            }, l != null ? l.longValue() : getControlsViewModel().getHideControlsByTimer().getValue().longValue());
        }
    }

    /* compiled from: ImmersiveMediaView.kt */
    @Metadata
    @DebugMetadata(c = "com.oculus.video.ImmersiveMediaView$initActionBtn$1", f = "ImmersiveMediaView.kt", l = {221}, m = "invokeSuspend")
    /* renamed from: com.oculus.video.ImmersiveMediaView$initActionBtn$1, reason: invalid class name */
    static final class AnonymousClass1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
        final /* synthetic */ MediaApp.Bridge $bridge;
        int label;
        final /* synthetic */ ImmersiveMediaView this$0;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        AnonymousClass1(MediaApp.Bridge bridge, ImmersiveMediaView immersiveMediaView, Continuation<? super AnonymousClass1> continuation) {
            super(2, continuation);
            this.$bridge = bridge;
            this.this$0 = immersiveMediaView;
        }

        @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
        @NotNull
        public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
            return new AnonymousClass1(this.$bridge, this.this$0, continuation);
        }

        @Override // kotlin.jvm.functions.Function2
        @Nullable
        public final Object invoke(@NotNull CoroutineScope coroutineScope, @Nullable Continuation<? super Unit> continuation) {
            return ((AnonymousClass1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
        }

        @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
        @Nullable
        public final Object invokeSuspend(@NotNull Object obj) {
            Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
            int i = this.label;
            if (i == 0) {
                ResultKt.throwOnFailure(obj);
                this.label = 1;
                if (FlowKt.collect(FlowKt.onEach(FlowKt.receiveAsFlow(this.$bridge.getActionButtonChannel()), new C00421(this.this$0, null)), this) == coroutine_suspended) {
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

        /* compiled from: ImmersiveMediaView.kt */
        @Metadata
        @DebugMetadata(c = "com.oculus.video.ImmersiveMediaView$initActionBtn$1$1", f = "ImmersiveMediaView.kt", l = {}, m = "invokeSuspend")
        /* renamed from: com.oculus.video.ImmersiveMediaView$initActionBtn$1$1, reason: invalid class name and collision with other inner class name */
        static final class C00421 extends SuspendLambda implements Function2<InputFrame, Continuation<? super Unit>, Object> {
            /* synthetic */ Object L$0;
            int label;
            final /* synthetic */ ImmersiveMediaView this$0;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            C00421(ImmersiveMediaView immersiveMediaView, Continuation<? super C00421> continuation) {
                super(2, continuation);
                this.this$0 = immersiveMediaView;
            }

            @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
            @NotNull
            public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
                C00421 c00421 = new C00421(this.this$0, continuation);
                c00421.L$0 = obj;
                return c00421;
            }

            @Override // kotlin.jvm.functions.Function2
            @Nullable
            public final Object invoke(@NotNull InputFrame inputFrame, @Nullable Continuation<? super Unit> continuation) {
                return ((C00421) create(inputFrame, continuation)).invokeSuspend(Unit.INSTANCE);
            }

            @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
            @Nullable
            public final Object invokeSuspend(@NotNull Object obj) {
                IntrinsicsKt.getCOROUTINE_SUSPENDED();
                if (this.label != 0) {
                    throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
                }
                ResultKt.throwOnFailure(obj);
                InputFrame inputFrame = (InputFrame) this.L$0;
                ImmersiveMediaView.updateHideTimer$default(this.this$0, null, 1, null);
                if (!inputFrame.isCursorInside()) {
                    this.this$0.getControlsViewModel().isControlsVisible().postValue(Boxing.boxBoolean(!this.this$0.isControlsVisible));
                } else if (!this.this$0.isControlsVisible) {
                    this.this$0.getControlsViewModel().isControlsVisible().postValue(Boxing.boxBoolean(true));
                }
                return Unit.INSTANCE;
            }
        }
    }

    private final void initActionBtn(MediaApp.Bridge bridge) {
        BuildersKt__Builders_commonKt.launch$default(this, null, null, new AnonymousClass1(bridge, this, null), 3, null);
    }

    private final void initCommandChannel(MediaApp.Bridge bridge) {
        String[] systems = MediaConstants.ShellCommands.Companion.getSystems();
        bridge.registerCommands((String[]) Arrays.copyOf(systems, systems.length), false);
        String[] videos = MediaConstants.ShellCommands.Companion.getVideos();
        bridge.registerCommands((String[]) Arrays.copyOf(videos, videos.length), true);
        ImmersiveMediaView immersiveMediaView = this;
        BuildersKt__Builders_commonKt.launch$default(immersiveMediaView, Dispatchers.getMain(), null, new C02621(bridge, this, null), 2, null);
        BuildersKt__Builders_commonKt.launch$default(immersiveMediaView, Dispatchers.getMain(), null, new AnonymousClass2(bridge, this, null), 2, null);
        getControlsViewModel().isControlsVisible().observe(this, new Function1<Boolean, Unit>() { // from class: com.oculus.video.ImmersiveMediaView.initCommandChannel.3
            {
                super(1);
            }

            @Override // kotlin.jvm.functions.Function1
            public /* bridge */ /* synthetic */ Unit invoke(Boolean bool) {
                invoke(bool.booleanValue());
                return Unit.INSTANCE;
            }

            public final void invoke(boolean z) {
                ImmersiveMediaView.controlsVisibility$default(ImmersiveMediaView.this, z, false, 2, null);
            }
        });
    }

    /* compiled from: ImmersiveMediaView.kt */
    @Metadata
    @DebugMetadata(c = "com.oculus.video.ImmersiveMediaView$initCommandChannel$1", f = "ImmersiveMediaView.kt", l = {233}, m = "invokeSuspend")
    /* renamed from: com.oculus.video.ImmersiveMediaView$initCommandChannel$1, reason: invalid class name and case insensitive filesystem */
    static final class C02621 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
        final /* synthetic */ MediaApp.Bridge $bridge;
        int label;
        final /* synthetic */ ImmersiveMediaView this$0;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        C02621(MediaApp.Bridge bridge, ImmersiveMediaView immersiveMediaView, Continuation<? super C02621> continuation) {
            super(2, continuation);
            this.$bridge = bridge;
            this.this$0 = immersiveMediaView;
        }

        @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
        @NotNull
        public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
            return new C02621(this.$bridge, this.this$0, continuation);
        }

        @Override // kotlin.jvm.functions.Function2
        @Nullable
        public final Object invoke(@NotNull CoroutineScope coroutineScope, @Nullable Continuation<? super Unit> continuation) {
            return ((C02621) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
        }

        @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
        @Nullable
        public final Object invokeSuspend(@NotNull Object obj) {
            Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
            int i = this.label;
            if (i == 0) {
                ResultKt.throwOnFailure(obj);
                final Flow flowReceiveAsFlow = FlowKt.receiveAsFlow(this.$bridge.getCommandChannel());
                Flow flowFlowOn = FlowKt.flowOn(new Flow<MediaApp.Command>() { // from class: com.oculus.video.ImmersiveMediaView$initCommandChannel$1$invokeSuspend$$inlined$filter$1
                    @Override // kotlinx.coroutines.flow.Flow
                    @Nullable
                    public Object collect(@NotNull FlowCollector<? super MediaApp.Command> flowCollector, @NotNull Continuation continuation) {
                        Object objCollect = flowReceiveAsFlow.collect(new AnonymousClass2(flowCollector), continuation);
                        return objCollect == IntrinsicsKt.getCOROUTINE_SUSPENDED() ? objCollect : Unit.INSTANCE;
                    }

                    /* compiled from: Emitters.kt */
                    @Metadata
                    /* renamed from: com.oculus.video.ImmersiveMediaView$initCommandChannel$1$invokeSuspend$$inlined$filter$1$2, reason: invalid class name */
                    public static final class AnonymousClass2<T> implements FlowCollector {
                        final /* synthetic */ FlowCollector $this_unsafeFlow;

                        /* compiled from: Emitters.kt */
                        @Metadata
                        @DebugMetadata(c = "com.oculus.video.ImmersiveMediaView$initCommandChannel$1$invokeSuspend$$inlined$filter$1$2", f = "ImmersiveMediaView.kt", l = {223}, m = "emit")
                        /* renamed from: com.oculus.video.ImmersiveMediaView$initCommandChannel$1$invokeSuspend$$inlined$filter$1$2$1, reason: invalid class name */
                        public static final class AnonymousClass1 extends ContinuationImpl {
                            Object L$0;
                            Object L$1;
                            int label;
                            /* synthetic */ Object result;

                            public AnonymousClass1(Continuation continuation) {
                                super(continuation);
                            }

                            @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
                            @Nullable
                            public final Object invokeSuspend(@NotNull Object obj) {
                                this.result = obj;
                                this.label |= Integer.MIN_VALUE;
                                return AnonymousClass2.this.emit(null, this);
                            }
                        }

                        public AnonymousClass2(FlowCollector flowCollector) {
                            this.$this_unsafeFlow = flowCollector;
                        }

                        /* JADX WARN: Removed duplicated region for block: B:7:0x0014  */
                        @Override // kotlinx.coroutines.flow.FlowCollector
                        @org.jetbrains.annotations.Nullable
                        /*
                            Code decompiled incorrectly, please refer to instructions dump.
                            To view partially-correct add '--show-bad-code' argument
                        */
                        public final java.lang.Object emit(java.lang.Object r6, @org.jetbrains.annotations.NotNull kotlin.coroutines.Continuation r7) {
                            /*
                                r5 = this;
                                boolean r0 = r7 instanceof com.oculus.video.ImmersiveMediaView$initCommandChannel$1$invokeSuspend$$inlined$filter$1.AnonymousClass2.AnonymousClass1
                                if (r0 == 0) goto L14
                                r0 = r7
                                com.oculus.video.ImmersiveMediaView$initCommandChannel$1$invokeSuspend$$inlined$filter$1$2$1 r0 = (com.oculus.video.ImmersiveMediaView$initCommandChannel$1$invokeSuspend$$inlined$filter$1.AnonymousClass2.AnonymousClass1) r0
                                int r1 = r0.label
                                r2 = -2147483648(0xffffffff80000000, float:-0.0)
                                r1 = r1 & r2
                                if (r1 == 0) goto L14
                                int r7 = r0.label
                                int r7 = r7 - r2
                                r0.label = r7
                                goto L19
                            L14:
                                com.oculus.video.ImmersiveMediaView$initCommandChannel$1$invokeSuspend$$inlined$filter$1$2$1 r0 = new com.oculus.video.ImmersiveMediaView$initCommandChannel$1$invokeSuspend$$inlined$filter$1$2$1
                                r0.<init>(r7)
                            L19:
                                java.lang.Object r7 = r0.result
                                java.lang.Object r1 = kotlin.coroutines.intrinsics.IntrinsicsKt.getCOROUTINE_SUSPENDED()
                                int r2 = r0.label
                                r3 = 1
                                if (r2 == 0) goto L32
                                if (r2 != r3) goto L2a
                                kotlin.ResultKt.throwOnFailure(r7)
                                goto L56
                            L2a:
                                java.lang.IllegalStateException r6 = new java.lang.IllegalStateException
                                java.lang.String r7 = "call to 'resume' before 'invoke' with coroutine"
                                r6.<init>(r7)
                                throw r6
                            L32:
                                kotlin.ResultKt.throwOnFailure(r7)
                                kotlinx.coroutines.flow.FlowCollector r7 = r5.$this_unsafeFlow
                                r2 = r0
                                kotlin.coroutines.Continuation r2 = (kotlin.coroutines.Continuation) r2
                                r2 = r6
                                com.oculus.video.MediaApp$Command r2 = (com.oculus.video.MediaApp.Command) r2
                                com.oculus.video.MediaConstants$ShellCommands$Companion r4 = com.oculus.video.MediaConstants.ShellCommands.Companion
                                java.lang.String[] r4 = r4.getSystems()
                                java.lang.String r2 = r2.getCommand()
                                boolean r2 = kotlin.collections.ArraysKt.contains(r4, r2)
                                if (r2 == 0) goto L56
                                r0.label = r3
                                java.lang.Object r6 = r7.emit(r6, r0)
                                if (r6 != r1) goto L56
                                return r1
                            L56:
                                kotlin.Unit r6 = kotlin.Unit.INSTANCE
                                return r6
                            */
                            throw new UnsupportedOperationException("Method not decompiled: com.oculus.video.ImmersiveMediaView$initCommandChannel$1$invokeSuspend$$inlined$filter$1.AnonymousClass2.emit(java.lang.Object, kotlin.coroutines.Continuation):java.lang.Object");
                        }
                    }
                }, Dispatchers.getDefault());
                final ImmersiveMediaView immersiveMediaView = this.this$0;
                this.label = 1;
                if (flowFlowOn.collect(new FlowCollector() { // from class: com.oculus.video.ImmersiveMediaView.initCommandChannel.1.2

                    /* compiled from: ImmersiveMediaView.kt */
                    @Metadata
                    /* renamed from: com.oculus.video.ImmersiveMediaView$initCommandChannel$1$2$WhenMappings */
                    public /* synthetic */ class WhenMappings {
                        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

                        static {
                            int[] iArr = new int[MediaConstants.ShellCommands.values().length];
                            try {
                                iArr[MediaConstants.ShellCommands.MEDIA_STATUS_CHANGED.ordinal()] = 1;
                            } catch (NoSuchFieldError unused) {
                            }
                            $EnumSwitchMapping$0 = iArr;
                        }
                    }

                    @Override // kotlinx.coroutines.flow.FlowCollector
                    public /* bridge */ /* synthetic */ Object emit(Object obj2, Continuation continuation) {
                        return emit((MediaApp.Command) obj2, (Continuation<? super Unit>) continuation);
                    }

                    @Nullable
                    public final Object emit(@NotNull MediaApp.Command command, @NotNull Continuation<? super Unit> continuation) {
                        MediaConstants.ShellCommands shellCommandsValueFrom = MediaConstants.ShellCommands.Companion.valueFrom(command.getCommand());
                        if ((shellCommandsValueFrom == null ? -1 : WhenMappings.$EnumSwitchMapping$0[shellCommandsValueFrom.ordinal()]) == 1) {
                            if (!immersiveMediaView.useImmersiveMode) {
                                return Unit.INSTANCE;
                            }
                            String data = command.getData();
                            boolean z = data != null ? StringsKt.contains$default(data, SocialBundleConstants.FB_UPSELL_MUST_INTERACT, false, 2, null) : false ? false : true;
                            if (immersiveMediaView.isControlsVisible != z) {
                                immersiveMediaView.controlsVisibility(z, true);
                            } else {
                                return Unit.INSTANCE;
                            }
                        }
                        return Unit.INSTANCE;
                    }
                }, this) == coroutine_suspended) {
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

    /* compiled from: ImmersiveMediaView.kt */
    @Metadata
    @DebugMetadata(c = "com.oculus.video.ImmersiveMediaView$initCommandChannel$2", f = "ImmersiveMediaView.kt", l = {251}, m = "invokeSuspend")
    /* renamed from: com.oculus.video.ImmersiveMediaView$initCommandChannel$2, reason: invalid class name */
    static final class AnonymousClass2 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
        final /* synthetic */ MediaApp.Bridge $bridge;
        int label;
        final /* synthetic */ ImmersiveMediaView this$0;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        AnonymousClass2(MediaApp.Bridge bridge, ImmersiveMediaView immersiveMediaView, Continuation<? super AnonymousClass2> continuation) {
            super(2, continuation);
            this.$bridge = bridge;
            this.this$0 = immersiveMediaView;
        }

        @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
        @NotNull
        public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
            return new AnonymousClass2(this.$bridge, this.this$0, continuation);
        }

        @Override // kotlin.jvm.functions.Function2
        @Nullable
        public final Object invoke(@NotNull CoroutineScope coroutineScope, @Nullable Continuation<? super Unit> continuation) {
            return ((AnonymousClass2) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
        }

        @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
        @Nullable
        public final Object invokeSuspend(@NotNull Object obj) {
            Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
            int i = this.label;
            if (i == 0) {
                ResultKt.throwOnFailure(obj);
                Flow flowReceiveAsFlow = FlowKt.receiveAsFlow(this.$bridge.getVideoStatusChannel());
                final ImmersiveMediaView immersiveMediaView = this.this$0;
                this.label = 1;
                if (flowReceiveAsFlow.collect(new FlowCollector() { // from class: com.oculus.video.ImmersiveMediaView.initCommandChannel.2.1
                    @Override // kotlinx.coroutines.flow.FlowCollector
                    public /* bridge */ /* synthetic */ Object emit(Object obj2, Continuation continuation) {
                        return emit((VideoModule.VideoStatus) obj2, (Continuation<? super Unit>) continuation);
                    }

                    @Nullable
                    public final Object emit(@NotNull VideoModule.VideoStatus videoStatus, @NotNull Continuation<? super Unit> continuation) {
                        VideoModule videoModule = immersiveMediaView.getVideoModule();
                        if (videoModule == null) {
                            return Unit.INSTANCE;
                        }
                        videoModule.statusChanged(videoStatus);
                        Pair<Integer, Integer> pairProgress = videoModule.progress();
                        int iIntValue = pairProgress.component1().intValue();
                        int iIntValue2 = pairProgress.component2().intValue();
                        MediaViewBinding mediaViewBinding = immersiveMediaView.binding;
                        if (mediaViewBinding == null) {
                            Intrinsics.throwUninitializedPropertyAccessException("binding");
                            mediaViewBinding = null;
                        }
                        if (mediaViewBinding.getProgressBar().getMax() != iIntValue2) {
                            MediaViewBinding mediaViewBinding2 = immersiveMediaView.binding;
                            if (mediaViewBinding2 == null) {
                                Intrinsics.throwUninitializedPropertyAccessException("binding");
                                mediaViewBinding2 = null;
                            }
                            mediaViewBinding2.getProgressBar().setMax(iIntValue2);
                        }
                        MediaViewBinding mediaViewBinding3 = immersiveMediaView.binding;
                        if (mediaViewBinding3 == null) {
                            Intrinsics.throwUninitializedPropertyAccessException("binding");
                            mediaViewBinding3 = null;
                        }
                        if (mediaViewBinding3.getProgressBar().getProgress() != iIntValue && !immersiveMediaView.isBarDragging) {
                            MediaViewBinding mediaViewBinding4 = immersiveMediaView.binding;
                            if (mediaViewBinding4 == null) {
                                Intrinsics.throwUninitializedPropertyAccessException("binding");
                                mediaViewBinding4 = null;
                            }
                            mediaViewBinding4.getProgressBar().setProgress(iIntValue);
                        }
                        immersiveMediaView.getControlsViewModel().isVideoPlaying().setValue(Boxing.boxBoolean(videoModule.state().isPlaying()));
                        immersiveMediaView.getControlsViewModel().isMuted().setValue(Boxing.boxBoolean(videoModule.muted()));
                        MediaViewBinding mediaViewBinding5 = immersiveMediaView.binding;
                        if (mediaViewBinding5 == null) {
                            Intrinsics.throwUninitializedPropertyAccessException("binding");
                            mediaViewBinding5 = null;
                        }
                        mediaViewBinding5.getTimestamp().setText(immersiveMediaView.getDurationString(iIntValue2 - iIntValue));
                        return Unit.INSTANCE;
                    }
                }, this) == coroutine_suspended) {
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

    /* JADX INFO: Access modifiers changed from: private */
    public final String getDurationString(int i) {
        long j = i;
        long minutes = TimeUnit.MILLISECONDS.toMinutes(j);
        long seconds = TimeUnit.MILLISECONDS.toSeconds(j) % 60;
        StringCompanionObject stringCompanionObject = StringCompanionObject.INSTANCE;
        Locale locale = Locale.getDefault();
        Object[] objArr = {Long.valueOf(minutes), Long.valueOf(seconds)};
        String str = String.format(locale, "%d:%02d", Arrays.copyOf(objArr, objArr.length));
        Intrinsics.checkNotNullExpressionValue(str, "format(locale, format, *args)");
        return str;
    }

    private final OCSelect<MediaConstants.Projection> setupProjectionsSelector(OCSelect<MediaConstants.Projection> oCSelect) {
        this.projections = oCSelect;
        if (this.isAppInOverlay) {
            OCSelect<MediaConstants.Projection> oCSelect2 = this.projections;
            if (oCSelect2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("projections");
                oCSelect2 = null;
            }
            oCSelect2.setEnabled(false);
            OCSelect<MediaConstants.Projection> oCSelect3 = this.projections;
            if (oCSelect3 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("projections");
                oCSelect3 = null;
            }
            oCSelect3.configureTooltip(OCTooltip.OCTooltipPosition.LEFT, getContext().getString(R.string.immersive_projection_unavailable), null, null);
        }
        getControlsViewModel().isSupportProjections().observe(this, new Function1<MediaControlsViewModel.ProjectionHint, Unit>() { // from class: com.oculus.video.ImmersiveMediaView.setupProjectionsSelector.1
            {
                super(1);
            }

            @Override // kotlin.jvm.functions.Function1
            public /* bridge */ /* synthetic */ Unit invoke(MediaControlsViewModel.ProjectionHint projectionHint) {
                invoke2(projectionHint);
                return Unit.INSTANCE;
            }

            /* renamed from: invoke, reason: avoid collision after fix types in other method */
            public final void invoke2(@NotNull MediaControlsViewModel.ProjectionHint projectionHint) {
                Intrinsics.checkNotNullParameter(projectionHint, "<name for destructuring parameter 0>");
                boolean zComponent1 = projectionHint.component1();
                String strComponent2 = projectionHint.component2();
                if (ImmersiveMediaView.this.isAppInOverlay) {
                    return;
                }
                OCSelect oCSelect4 = ImmersiveMediaView.this.projections;
                if (oCSelect4 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("projections");
                    oCSelect4 = null;
                }
                oCSelect4.setEnabled(zComponent1);
                if (zComponent1) {
                    return;
                }
                OCSelect oCSelect5 = ImmersiveMediaView.this.projections;
                if (oCSelect5 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("projections");
                    oCSelect5 = null;
                }
                oCSelect5.configureTooltip(OCTooltip.OCTooltipPosition.LEFT, strComponent2, null, null);
            }
        });
        OCSelect<MediaConstants.Projection> oCSelect4 = this.projections;
        if (oCSelect4 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("projections");
            oCSelect4 = null;
        }
        oCSelect4.setIsCompact(true);
        OCSelect<MediaConstants.Projection> oCSelect5 = this.projections;
        if (oCSelect5 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("projections");
            oCSelect5 = null;
        }
        oCSelect5.setIconMap(this.projectionIcons);
        OCSelect<MediaConstants.Projection> oCSelect6 = this.projections;
        if (oCSelect6 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("projections");
            oCSelect6 = null;
        }
        oCSelect6.setTitleMap(this.projectionTitles);
        OCSelect<MediaConstants.Projection> oCSelect7 = this.projections;
        if (oCSelect7 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("projections");
            oCSelect7 = null;
        }
        oCSelect7.setOnItemClick(new Function() { // from class: com.oculus.video.ImmersiveMediaView.setupProjectionsSelector.2
            @Override // java.util.function.Function
            public final Object apply(MediaConstants.Projection projection) throws Resources.NotFoundException {
                if (projection != null) {
                    ImmersiveMediaView.this.selectProjection(projection);
                    String str = ImmersiveMediaView.this.fullFilePath;
                    if (str == null) {
                        return null;
                    }
                    ImmersiveMediaView immersiveMediaView = ImmersiveMediaView.this;
                    return BuildersKt__Builders_commonKt.launch$default(immersiveMediaView, null, null, new ImmersiveMediaView$setupProjectionsSelector$2$1$1(str, immersiveMediaView, projection, null), 3, null);
                }
                return Unit.INSTANCE;
            }
        });
        OCSelect<MediaConstants.Projection> oCSelect8 = this.projections;
        if (oCSelect8 != null) {
            return oCSelect8;
        }
        Intrinsics.throwUninitializedPropertyAccessException("projections");
        return null;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void selectProjection(MediaConstants.Projection projection) throws Resources.NotFoundException {
        VideoModule.Projections projectionsValueFrom;
        VideoModule videoModule;
        ImageModule imageModule;
        if (this.imageModule != null) {
            ImageModule.Projections projectionsValueFrom2 = ImageModule.Projections.Companion.valueFrom(projection);
            if (projectionsValueFrom2 != null && (imageModule = this.imageModule) != null) {
                imageModule.forceProjection(projectionsValueFrom2);
            }
        } else if (this.videoModule != null && (projectionsValueFrom = VideoModule.Projections.Companion.valueFrom(projection)) != null && (videoModule = this.videoModule) != null) {
            videoModule.forceProjection(projectionsValueFrom);
        }
        controlsVisibility$default(this, this.isControlsVisible, false, 2, null);
        OCSelect<MediaConstants.Projection> oCSelect = this.projections;
        if (oCSelect == null) {
            Intrinsics.throwUninitializedPropertyAccessException("projections");
            oCSelect = null;
        }
        oCSelect.setSelectedItem(projection);
    }

    private final void initModuleViews(MediaViewBinding mediaViewBinding, ImageModule imageModule) throws Resources.NotFoundException {
        OCSelect<MediaConstants.Projection> oCSelect = this.projections;
        if (oCSelect == null) {
            Intrinsics.throwUninitializedPropertyAccessException("projections");
            oCSelect = null;
        }
        oCSelect.setItems(CollectionsKt.asReversed(ImageModule.Projections.Companion.getSupportedProjections()));
        OCSelect<MediaConstants.Projection> oCSelect2 = this.projections;
        if (oCSelect2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("projections");
            oCSelect2 = null;
        }
        oCSelect2.setSelectedItem(MediaConstants.Projection.P_2D);
    }

    private final void initModuleViews(final MediaViewBinding mediaViewBinding, final VideoModule videoModule) throws Resources.NotFoundException {
        mediaViewBinding.getBackBtn().setOnClickListener(new View.OnClickListener() { // from class: com.oculus.video.ImmersiveMediaView.initModuleViews.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                ImmersiveMediaView.this.getBridge().getUserClicksChannel().mo42trySendJP2dKIU(MediaApp.ButtonEvent.BACK_BUTTON);
            }
        });
        mediaViewBinding.getVolumeButton().setOnClickListener(new View.OnClickListener() { // from class: com.oculus.video.ImmersiveMediaView.initModuleViews.2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                VideoModule.changeVolume$default(videoModule, null, !r4.muted(), 1, null);
                this.getBridge().getUserClicksChannel().mo42trySendJP2dKIU(MediaApp.ButtonEvent.VOLUME_BUTTON);
                this.getControlsViewModel().isMuted().setValue(Boolean.valueOf(videoModule.muted()));
            }
        });
        mediaViewBinding.getPlayBtn().setOnClickListener(new View.OnClickListener() { // from class: com.oculus.video.ImmersiveMediaView.initModuleViews.3

            /* compiled from: ImmersiveMediaView.kt */
            @Metadata
            /* renamed from: com.oculus.video.ImmersiveMediaView$initModuleViews$3$WhenMappings */
            public /* synthetic */ class WhenMappings {
                public static final /* synthetic */ int[] $EnumSwitchMapping$0;

                static {
                    int[] iArr = new int[MediaConstants.VideoPlayerState.values().length];
                    try {
                        iArr[MediaConstants.VideoPlayerState.Playing.ordinal()] = 1;
                    } catch (NoSuchFieldError unused) {
                    }
                    $EnumSwitchMapping$0 = iArr;
                }
            }

            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                if (WhenMappings.$EnumSwitchMapping$0[videoModule.state().ordinal()] == 1) {
                    videoModule.pause();
                    this.getControlsViewModel().isVideoPlaying().setValue(false);
                } else {
                    videoModule.resume();
                    this.getControlsViewModel().isVideoPlaying().setValue(true);
                }
                this.getBridge().getUserClicksChannel().mo42trySendJP2dKIU(MediaApp.ButtonEvent.PLAY_BUTTON);
            }
        });
        ImmersiveMediaView immersiveMediaView = this;
        getControlsViewModel().isVideoPlaying().observe(immersiveMediaView, new Function1<Boolean, Unit>() { // from class: com.oculus.video.ImmersiveMediaView.initModuleViews.4
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
            }

            @Override // kotlin.jvm.functions.Function1
            public /* bridge */ /* synthetic */ Unit invoke(Boolean bool) {
                invoke(bool.booleanValue());
                return Unit.INSTANCE;
            }

            public final void invoke(boolean z) {
                int i;
                OCButton playBtn = mediaViewBinding.getPlayBtn();
                Resources.Theme theme = this.getContext().getTheme();
                if (!z) {
                    i = com.oculus.common.ocui.R.drawable.oc_icon_play_filled_24;
                } else {
                    i = com.oculus.common.ocui.R.drawable.oc_icon_pause_filled_24;
                }
                playBtn.setDrawableCenter(theme.getDrawable(i));
            }
        });
        getControlsViewModel().isMuted().observe(immersiveMediaView, new Function1<Boolean, Unit>() { // from class: com.oculus.video.ImmersiveMediaView.initModuleViews.5
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
            }

            @Override // kotlin.jvm.functions.Function1
            public /* bridge */ /* synthetic */ Unit invoke(Boolean bool) {
                invoke(bool.booleanValue());
                return Unit.INSTANCE;
            }

            public final void invoke(boolean z) {
                int i;
                OCButton volumeButton = mediaViewBinding.getVolumeButton();
                Resources.Theme theme = this.getContext().getTheme();
                if (!z) {
                    i = com.oculus.common.ocui.R.drawable.oc_icon_volume_on_filled_24;
                } else {
                    i = com.oculus.common.ocui.R.drawable.oc_icon_volume_off_filled_24;
                }
                volumeButton.setDrawableCenter(theme.getDrawable(i));
            }
        });
        mediaViewBinding.getSkipForward().setOnClickListener(new View.OnClickListener() { // from class: com.oculus.video.ImmersiveMediaView.initModuleViews.6
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                videoModule.skip(this.getControlsViewModel().getSkipValue().getValue().intValue());
            }
        });
        mediaViewBinding.getSkipBackward().setOnClickListener(new View.OnClickListener() { // from class: com.oculus.video.ImmersiveMediaView.initModuleViews.7
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                videoModule.skip(-this.getControlsViewModel().getSkipValue().getValue().intValue());
            }
        });
        OCSelect<MediaConstants.Projection> oCSelect = this.projections;
        if (oCSelect == null) {
            Intrinsics.throwUninitializedPropertyAccessException("projections");
            oCSelect = null;
        }
        oCSelect.setItems(CollectionsKt.reversed(VideoModule.Projections.Companion.getSupportedProjections()));
        OCSelect<MediaConstants.Projection> oCSelect2 = this.projections;
        if (oCSelect2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("projections");
            oCSelect2 = null;
        }
        oCSelect2.setSelectedItem(MediaConstants.Projection.P_2D);
        this.progressBar = mediaViewBinding.getProgressBar();
        SeekBar seekBar = this.progressBar;
        if (seekBar == null) {
            Intrinsics.throwUninitializedPropertyAccessException("progressBar");
            seekBar = null;
        }
        seekBar.setThumb(null);
        SeekBar seekBar2 = this.progressBar;
        if (seekBar2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("progressBar");
            seekBar2 = null;
        }
        seekBar2.setMax(0);
        SeekBar seekBar3 = this.progressBar;
        if (seekBar3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("progressBar");
            seekBar3 = null;
        }
        seekBar3.setOnSeekBarChangeListener(new SeekBar.OnSeekBarChangeListener() { // from class: com.oculus.video.ImmersiveMediaView.initModuleViews.8
            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public void onProgressChanged(@Nullable SeekBar seekBar4, int i, boolean z) {
            }

            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public void onStartTrackingTouch(@Nullable SeekBar seekBar4) {
                ImmersiveMediaView.this.isBarDragging = true;
            }

            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public void onStopTrackingTouch(@Nullable SeekBar seekBar4) {
                ImmersiveMediaView.this.isBarDragging = false;
                VideoModule videoModule2 = videoModule;
                SeekBar seekBar5 = ImmersiveMediaView.this.progressBar;
                if (seekBar5 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("progressBar");
                    seekBar5 = null;
                }
                videoModule2.seek(seekBar5.getProgress());
                ImmersiveMediaView.this.getBridge().getUserClicksChannel().mo42trySendJP2dKIU(MediaApp.ButtonEvent.VIDEO_SCRUBBER);
            }
        });
        if (this.isRenderingInReact) {
            post(new Runnable() { // from class: com.oculus.video.ImmersiveMediaView.initModuleViews.9
                @Override // java.lang.Runnable
                public final void run() {
                    ImmersiveMediaView immersiveMediaView2 = ImmersiveMediaView.this;
                    immersiveMediaView2.measure(View.MeasureSpec.makeMeasureSpec(immersiveMediaView2.getWidth(), 1073741824), View.MeasureSpec.makeMeasureSpec(ImmersiveMediaView.this.getHeight(), 1073741824));
                    ImmersiveMediaView immersiveMediaView3 = ImmersiveMediaView.this;
                    immersiveMediaView3.layout(immersiveMediaView3.getLeft(), ImmersiveMediaView.this.getTop(), ImmersiveMediaView.this.getRight(), ImmersiveMediaView.this.getBottom());
                }
            });
        }
    }

    static /* synthetic */ EnvironmentModule.Spec getSpec$default(ImmersiveMediaView immersiveMediaView, Integer num, Integer num2, int i, Object obj) {
        if ((i & 1) != 0) {
            num = null;
        }
        if ((i & 2) != 0) {
            num2 = null;
        }
        return immersiveMediaView.getSpec(num, num2);
    }

    private final EnvironmentModule.Spec getSpec(Integer num, Integer num2) {
        int[] iArr = new int[2];
        getLocationInWindow(iArr);
        String str = this.TAG;
        StringBuilder sb = new StringBuilder();
        sb.append("getLocationInWindow ");
        sb.append(Arrays.toString(iArr));
        sb.append(" [");
        sb.append(num != null ? num.intValue() : getWidth());
        sb.append(", ");
        sb.append(num2 != null ? num2.intValue() : getHeight());
        sb.append(']');
        Log.d(str, sb.toString());
        return new EnvironmentModule.Spec(iArr[0], iArr[1], num != null ? num.intValue() : getWidth(), num2 != null ? num2.intValue() : getHeight(), null, null, 48, null);
    }

    static /* synthetic */ void syncMediaLayer$default(ImmersiveMediaView immersiveMediaView, Integer num, Integer num2, int i, Object obj) {
        if ((i & 1) != 0) {
            num = null;
        }
        if ((i & 2) != 0) {
            num2 = null;
        }
        immersiveMediaView.syncMediaLayer(num, num2);
    }

    private final void syncMediaLayer(Integer num, Integer num2) {
        EnvironmentModule.Spec spec = getSpec(num, num2);
        VideoModule videoModule = this.videoModule;
        if (videoModule != null) {
            videoModule.resize(spec.getPosX(), spec.getPosY(), spec.getWidth(), spec.getHeight());
        }
        ImageModule imageModule = this.imageModule;
        if (imageModule != null) {
            MediaApp mediaApp = this.app;
            if (mediaApp == null) {
                Intrinsics.throwUninitializedPropertyAccessException("app");
                mediaApp = null;
            }
            imageModule.resize(mediaApp, spec.getPosX(), spec.getPosY(), spec.getWidth(), spec.getHeight());
        }
    }

    @Override // androidx.constraintlayout.widget.ConstraintLayout, android.view.View, android.view.ViewParent
    public void requestLayout() {
        super.requestLayout();
        if (this.isRenderingInReact) {
            syncMediaLayer$default(this, null, null, 3, null);
        }
    }

    @Override // androidx.constraintlayout.widget.ConstraintLayout, android.view.ViewGroup, android.view.View
    protected void onLayout(boolean z, int i, int i2, int i3, int i4) {
        super.onLayout(z, i, i2, i3, i4);
        if (this.isRenderingInReact || !z) {
            return;
        }
        Log.d(this.TAG, "onLayout changed");
        syncMediaLayer(Integer.valueOf(i3 - i), Integer.valueOf(i4 - i2));
    }

    private final ImageModule getImageModule(MediaApp mediaApp) {
        ImageModule imageModule = this.imageModule;
        if (imageModule != null) {
            Intrinsics.checkNotNull(imageModule, "null cannot be cast to non-null type com.oculus.video.ImageModule");
            return imageModule;
        }
        AndroidPanelLayer androidPanelLayerFindLayer = mediaApp.findLayer("#main");
        if (androidPanelLayerFindLayer == null) {
            throw new IllegalStateException("Create #main before using " + getClass());
        }
        AndroidPanelLayer androidPanelLayerEnsureLayer$default = MediaApp.DefaultImpls.ensureLayer$default(mediaApp, ImageModule.IMAGE_SURFACE_NAME, new Function1<Context, View>() { // from class: com.oculus.video.ImmersiveMediaView$getImageModule$imageSurface$1
            @Override // kotlin.jvm.functions.Function1
            @NotNull
            public final View invoke(@NotNull Context context) {
                Intrinsics.checkNotNullParameter(context, "context");
                View viewInflate = LayoutInflater.from(context).inflate(R.layout.image_surface, (ViewGroup) null);
                Intrinsics.checkNotNullExpressionValue(viewInflate, "from(context).inflate(RR…yout.image_surface, null)");
                return viewInflate;
            }
        }, null, 4, null);
        mediaApp.setLayerSize(androidPanelLayerEnsureLayer$default, androidPanelLayerFindLayer.getWidthInPixels(), androidPanelLayerFindLayer.getHeightInPixels());
        View viewFindViewById = androidPanelLayerEnsureLayer$default.getContentView().findViewById(R.id.image_inline);
        Intrinsics.checkNotNullExpressionValue(viewFindViewById, "imageSurface.contentView…wById(RR.id.image_inline)");
        this.imageModule = new ImageModule(ImageModule.IMAGE_SURFACE_NAME, (SimpleDraweeView) viewFindViewById, androidPanelLayerEnsureLayer$default, androidPanelLayerFindLayer, mediaApp.getCommandChannel(), this.useImmersiveMode);
        ImageModule imageModule2 = this.imageModule;
        Intrinsics.checkNotNull(imageModule2, "null cannot be cast to non-null type com.oculus.video.ImageModule");
        return imageModule2;
    }

    private final VideoModule getVideoModule(MediaApp mediaApp) {
        VideoModule videoModule = this.videoModule;
        if (videoModule != null) {
            Intrinsics.checkNotNull(videoModule, "null cannot be cast to non-null type com.oculus.video.VideoModule");
            return videoModule;
        }
        AndroidPanelLayer androidPanelLayerFindLayer = mediaApp.findLayer("#main");
        if (androidPanelLayerFindLayer == null) {
            throw new IllegalStateException("Create #main before using " + getClass());
        }
        AndroidPanelLayer androidPanelLayerEnsureLayer$default = MediaApp.DefaultImpls.ensureLayer$default(mediaApp, VideoModule.INLINE_VIDEO_SURFACE_NAME, new Function1<Context, View>() { // from class: com.oculus.video.ImmersiveMediaView$getVideoModule$videoLayer$1
            @Override // kotlin.jvm.functions.Function1
            @NotNull
            public final View invoke(@NotNull Context context) {
                Intrinsics.checkNotNullParameter(context, "context");
                View viewInflate = LayoutInflater.from(context).inflate(R.layout.video_surface, (ViewGroup) null);
                Intrinsics.checkNotNullExpressionValue(viewInflate, "from(context).inflate(RR…yout.video_surface, null)");
                return viewInflate;
            }
        }, null, 4, null);
        String environmentArg = mediaApp.getEnvironmentArg("_oc_shell_version_name");
        View viewFindViewById = androidPanelLayerEnsureLayer$default.getContentView().findViewById(R.id.video_inline);
        Intrinsics.checkNotNullExpressionValue(viewFindViewById, "videoLayer.contentView.f…wById(RR.id.video_inline)");
        this.videoModule = new VideoModule(VideoModule.INLINE_VIDEO_SURFACE_NAME, viewFindViewById, androidPanelLayerFindLayer, mediaApp.getCommandChannel(), this.useImmersiveMode, isSupportSyncVersion(environmentArg) ? 150 : -1);
        VideoModule videoModule2 = this.videoModule;
        Intrinsics.checkNotNull(videoModule2, "null cannot be cast to non-null type com.oculus.video.VideoModule");
        return videoModule2;
    }

    private final boolean isSupportSyncVersion(String str) {
        return str != null && Integer.parseInt(StringsKt.substringBefore$default(str, '.', (String) null, 2, (Object) null)) >= 42;
    }

    static /* synthetic */ void controlsVisibility$default(ImmersiveMediaView immersiveMediaView, boolean z, boolean z2, int i, Object obj) {
        if ((i & 2) != 0) {
            z2 = false;
        }
        immersiveMediaView.controlsVisibility(z, z2);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void controlsVisibility(boolean z, boolean z2) {
        if (z2 || z || !this.useImmersiveMode || !isModuleImmersive()) {
            this.isControlsVisible = z;
            MediaViewBinding mediaViewBinding = this.binding;
            if (mediaViewBinding == null) {
                Intrinsics.throwUninitializedPropertyAccessException("binding");
                mediaViewBinding = null;
            }
            mediaViewBinding.getRoot().setVisibility(z ? 0 : 4);
            ImageModule imageModule = this.imageModule;
            if (imageModule != null) {
                imageModule.forceMono(z);
            }
            VideoModule videoModule = this.videoModule;
            if (videoModule != null) {
                videoModule.forceMono(z);
            }
            if (isModuleImmersive()) {
                ImageModule imageModule2 = this.imageModule;
                if (imageModule2 != null) {
                    imageModule2.controlsVisibility(z);
                }
                VideoModule videoModule2 = this.videoModule;
                if (videoModule2 != null) {
                    videoModule2.controlsVisibility(z);
                }
            }
            getControlsViewModel().isImmersiveMode().postValue(Boolean.valueOf(isModuleImmersive()));
            getControlsViewModel().isControlsVisible().setValue(Boolean.valueOf(z));
        }
    }

    private final boolean isModuleImmersive() {
        ImageModule imageModule = this.imageModule;
        if (imageModule != null && imageModule.isImmersive()) {
            return true;
        }
        VideoModule videoModule = this.videoModule;
        return videoModule != null && videoModule.isImmersive();
    }

    @Override // android.view.View
    protected void onVisibilityChanged(@NotNull View changedView, int i) {
        Intrinsics.checkNotNullParameter(changedView, "changedView");
        super.onVisibilityChanged(changedView, i);
        String str = this.TAG;
        StringBuilder sb = new StringBuilder();
        sb.append("onViewHidden to ");
        sb.append(i == 0 ? "VISIBLE" : "GONE");
        Log.d(str, sb.toString());
    }
}
