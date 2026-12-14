package com.oculus.video;

import X.AbstractC11990ve;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass195;
import X.AnonymousClass197;
import X.C000200j;
import X.C06910gm;
import X.C06920gn;
import X.C09800pW;
import X.C0U5;
import X.C0UD;
import X.C0vB;
import X.C0vJ;
import X.C0vR;
import X.C0vY;
import X.C0vf;
import X.C0vh;
import X.C0w0;
import X.C0wC;
import X.C0wP;
import X.C0yZ;
import X.C11970vb;
import X.C12130vv;
import X.C12650xo;
import X.C13480zO;
import X.C19A;
import X.InterfaceC12520xX;
import X.InterfaceC12550xa;
import android.content.Context;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.SeekBar;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.oculus.localfilemanager.FileModel;
import com.oculus.ocui.OCMultiLayerContainer;
import com.oculus.ocui.OCSelect;
import com.oculus.ocui.OCTextView;
import com.oculus.ocui.OCTooltip;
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
import com.oculus.vrshell.panels.ShellFeatureSets;
import java.util.Arrays;
import java.util.Collection;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.Timer;
import java.util.TimerTask;
import java.util.concurrent.TimeUnit;
import java.util.function.Function;
import kotlin.jvm.internal.KtLambdaShape0S0110000;

/* loaded from: classes2.dex */
public final class ImmersiveMediaView extends ConstraintLayout implements LightLiveData.Provider, C0w0 {
    public final String TAG;
    public MediaApp app;
    public MediaViewBinding binding;
    public MediaApp.Bridge bridge;
    public Timer controlsHideTimer;
    public MediaControlsViewModel controlsViewModel;
    public final InterfaceC12520xX coroutineContext;
    public final LightLiveData.Storage dataStorage;
    public String fullFilePath;
    public ImageModule imageModule;
    public boolean isAppInOverlay;
    public boolean isBarDragging;
    public boolean isControlsVisible;
    public boolean isRenderingInReact;
    public SeekBar progressBar;
    public final Map projectionIcons;
    public final Map projectionTitles;
    public OCSelect projections;
    public List shellFeatureSets;
    public boolean theaterModeSupported;
    public boolean useImmersiveMode;
    public VideoModule videoModule;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ImmersiveMediaView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        C0U5.A04(context, 1);
        this.TAG = C000200j.A0E("VideoSDK:", "ImmersiveMediaView");
        this.coroutineContext = new C13480zO();
        this.dataStorage = new LightLiveData.Storage(this, this);
        this.theaterModeSupported = true;
        this.useImmersiveMode = true;
        this.projectionIcons = C12130vv.A01(C0vY.A00(MediaConstants.Projection.P_2D, com.oculus.fitnesstracker.R.drawable.oc_icon_media_2d_outline_24), C0vY.A00(MediaConstants.Projection.P_3D_TB, com.oculus.fitnesstracker.R.drawable.oc_icon_projection_mode_tb_outline_24), C0vY.A00(MediaConstants.Projection.P_3D_LR, com.oculus.fitnesstracker.R.drawable.oc_icon_projection_mode_sbs_outline_24), C0vY.A00(MediaConstants.Projection.P_180_2D, com.oculus.fitnesstracker.R.drawable.oc_icon_media_180_outline_24), C0vY.A00(MediaConstants.Projection.P_360_2D, com.oculus.fitnesstracker.R.drawable.oc_icon_media_360_outline_24), C0vY.A00(MediaConstants.Projection.P_180_3D, com.oculus.fitnesstracker.R.drawable.oc_icon_media_180_3d_outline_24), C0vY.A00(MediaConstants.Projection.P_360_3D, com.oculus.fitnesstracker.R.drawable.oc_icon_media_360_3d_outline_24));
        this.projectionTitles = C12130vv.A01(new C0vY(MediaConstants.Projection.P_2D, "2D"), new C0vY(MediaConstants.Projection.P_3D_TB, context.getString(com.oculus.fitnesstracker.R.string.immersive_projection_top_bottom)), new C0vY(MediaConstants.Projection.P_3D_LR, context.getString(com.oculus.fitnesstracker.R.string.immersive_projection_side_by_side)), new C0vY(MediaConstants.Projection.P_180_2D, "VR 180"), new C0vY(MediaConstants.Projection.P_360_2D, "VR 360"), new C0vY(MediaConstants.Projection.P_180_3D, "VR 180 3D"), new C0vY(MediaConstants.Projection.P_360_3D, "VR 360 3D"));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final String getDurationString(int i) {
        long j = i;
        TimeUnit timeUnit = TimeUnit.MILLISECONDS;
        String format = String.format(Locale.getDefault(), "%d:%02d", Arrays.copyOf(new Object[]{Long.valueOf(timeUnit.toMinutes(j)), Long.valueOf(timeUnit.toSeconds(j) % 60)}, 2));
        C0U5.A01(format);
        return format;
    }

    private final EnvironmentModule.Spec getSpec(Integer num, Integer num2) {
        int[] iArr = new int[2];
        getLocationInWindow(iArr);
        Arrays.toString(iArr);
        if (num == null) {
            getWidth();
        }
        if (num2 == null) {
            getHeight();
        }
        return new EnvironmentModule.Spec(iArr[0], iArr[1], num != null ? num.intValue() : getWidth(), num2 != null ? num2.intValue() : getHeight(), AndroidPanelLayer.Shape.LandscapeCylinder, EnvironmentModule.StereoMode.MONO);
    }

    private final void initActionBtn(MediaApp.Bridge bridge) {
        C12650xo.A00(null, new ImmersiveMediaView$initActionBtn$1(bridge, this, null), this, 3);
    }

    private final boolean isSupportSyncVersion(String str) {
        if (str == null) {
            return false;
        }
        int A00 = C0vf.A00(str, '.', 0, 6);
        if (A00 != -1) {
            str = C06920gn.A0V(str, 0, A00);
        }
        return Integer.parseInt(str) >= 42;
    }

    public final void forceProjection(MediaConstants.Projection projection) {
        C0U5.A04(projection, 0);
        if (!projection.isImmersive() || this.useImmersiveMode) {
            selectProjection(projection);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r5v0, types: [X.0yZ] */
    /* JADX WARN: Type inference failed for: r5v1, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r5v2, types: [java.lang.Object, java.util.List] */
    /* JADX WARN: Type inference failed for: r5v3, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r5v4, types: [java.util.AbstractCollection, java.util.ArrayList] */
    public final void init(MediaApp mediaApp, boolean z) {
        ?? r5;
        C0U5.A04(mediaApp, 0);
        this.app = mediaApp;
        setBridge(mediaApp.getMediaBridge());
        this.isRenderingInReact = z;
        boolean A09 = C0U5.A09(mediaApp.getEnvironmentArg("_oc_shell_host"), "minimal_overlay");
        this.isAppInOverlay = A09;
        if (A09) {
            this.useImmersiveMode = false;
        }
        String environmentArg = mediaApp.getEnvironmentArg(ShellFeatureSets.ENVIRONMENT_KEY_FEATURE_SETS);
        if (environmentArg != null) {
            String[] strArr = {","};
            String str = strArr[0];
            if (str.length() == 0) {
                List asList = Arrays.asList(strArr);
                C0U5.A01(asList);
                Iterable<AbstractC11990ve> c0vB = new C0vB(new C11970vb(environmentArg, new KtLambdaShape0S0110000(asList, 0, false)));
                r5 = AnonymousClass001.A0Q(c0vB instanceof Collection ? ((Collection) c0vB).size() : 10);
                for (AbstractC11990ve abstractC11990ve : c0vB) {
                    C0U5.A04(abstractC11990ve, 1);
                    C06920gn.A0n(environmentArg.subSequence(abstractC11990ve.A00, abstractC11990ve.A01 + 1), r5);
                }
            } else {
                int i = 0;
                int A01 = C0vf.A01(environmentArg, str, 0);
                if (A01 != -1) {
                    r5 = AnonymousClass001.A0Q(10);
                    do {
                        C06920gn.A0n(environmentArg.subSequence(i, A01), r5);
                        i = str.length() + A01;
                        A01 = C0vf.A01(environmentArg, str, i);
                    } while (A01 != -1);
                    C06920gn.A0n(environmentArg.subSequence(i, environmentArg.length()), r5);
                } else {
                    r5 = Collections.singletonList(environmentArg.toString());
                    C0U5.A01(r5);
                }
            }
        } else {
            r5 = C0yZ.A00;
        }
        this.shellFeatureSets = r5;
        this.theaterModeSupported = r5.contains("theaterScreen");
        LayoutInflater from = LayoutInflater.from(getContext());
        C0U5.A01(from);
        MediaViewBinding mediaViewBinding = new MediaViewBinding(from, com.oculus.fitnesstracker.R.layout.media_playback);
        this.binding = mediaViewBinding;
        this.controlsViewModel = new MediaControlsViewModel();
        mediaViewBinding.subscribe(this, getControlsViewModel());
        MediaViewBinding mediaViewBinding2 = this.binding;
        if (mediaViewBinding2 != null) {
            ViewGroup viewGroup = mediaViewBinding2.root;
            if (viewGroup instanceof OCMultiLayerContainer) {
                C0U5.A05(viewGroup, "null cannot be cast to non-null type com.oculus.ocui.OCMultiLayerContainer");
                ((OCMultiLayerContainer) viewGroup).mIsRenderingInReact = true;
            }
            MediaViewBinding mediaViewBinding3 = this.binding;
            if (mediaViewBinding3 != null) {
                initServiceButtons(mediaViewBinding3);
                initActionBtn(getBridge());
                initCommandChannel(getBridge());
                MediaControlsViewModel controlsViewModel = getControlsViewModel();
                MediaViewBinding mediaViewBinding4 = this.binding;
                if (mediaViewBinding4 != null) {
                    initImmersive(controlsViewModel, mediaViewBinding4.immersiveIcon);
                    MediaViewBinding mediaViewBinding5 = this.binding;
                    if (mediaViewBinding5 != null) {
                        setupProjectionsSelector(mediaViewBinding5.projections);
                        MediaViewBinding mediaViewBinding6 = this.binding;
                        if (mediaViewBinding6 != null) {
                            addControlsViews(mediaViewBinding6);
                            getChildCount();
                            return;
                        }
                    }
                }
            }
        }
        C0U5.A07("binding");
        throw null;
    }

    @Override // android.view.View
    public void onVisibilityChanged(View view, int i) {
        C0U5.A04(view, 0);
        super.onVisibilityChanged(view, i);
    }

    public final void play(String str, boolean z) {
        ImageModule imageModule;
        EnvironmentModule environmentModule;
        C0U5.A04(str, 0);
        makeSureModule(z);
        VideoModule videoModule = this.videoModule;
        if ((videoModule != null && (environmentModule = videoModule.env) != null) || ((imageModule = this.imageModule) != null && (environmentModule = imageModule.env) != null)) {
            environmentModule.screenSurface(getSpec(null, null), true, false);
        }
        VideoModule videoModule2 = this.videoModule;
        if (videoModule2 != null) {
            videoModule2.showSimple(str);
        }
        ImageModule imageModule2 = this.imageModule;
        if (imageModule2 != null) {
            imageModule2.showSimple(str);
        }
        controlsVisibility(true, false);
        updateHideTimer(Long.valueOf(C06920gn.A0E(getControlsViewModel().hideControlsByTimer.data) / 2));
    }

    public final void setBridge(MediaApp.Bridge bridge) {
        C0U5.A04(bridge, 0);
        this.bridge = bridge;
    }

    public final void setControlsViewModel(MediaControlsViewModel mediaControlsViewModel) {
        C0U5.A04(mediaControlsViewModel, 0);
        this.controlsViewModel = mediaControlsViewModel;
    }

    private final void addControlsViews(MediaViewBinding mediaViewBinding) {
        ViewGroup viewGroup = mediaViewBinding.root;
        C0U5.A05(viewGroup, "null cannot be cast to non-null type android.view.ViewGroup");
        viewGroup.setId(View.generateViewId());
        AnonymousClass195 anonymousClass195 = new AnonymousClass195();
        addView(viewGroup, new ViewGroup.LayoutParams(-1, -1));
        anonymousClass195.A08(this);
        int id = viewGroup.getId();
        int id2 = getId();
        HashMap hashMap = anonymousClass195.A00;
        AnonymousClass197 anonymousClass197 = (AnonymousClass197) hashMap.get(C06910gm.A0c(hashMap, id));
        if (anonymousClass197 != null) {
            C19A c19a = anonymousClass197.A03;
            c19a.A0r = id2;
            c19a.A0q = -1;
            c19a.A09 = -1;
            c19a.A0B = -1;
            c19a.A0A = -1;
        }
        anonymousClass195.A07(this);
        this.mConstraintSet = null;
        requestLayout();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void controlsVisibility(boolean z, boolean z2) {
        if (z2 || z || !this.useImmersiveMode || !isModuleImmersive()) {
            this.isControlsVisible = z;
            MediaViewBinding mediaViewBinding = this.binding;
            if (mediaViewBinding == null) {
                C0U5.A07("binding");
                throw null;
            }
            mediaViewBinding.root.setVisibility(z ? 0 : 4);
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
            getControlsViewModel().isImmersiveMode.postValue(Boolean.valueOf(isModuleImmersive()));
            getControlsViewModel().isControlsVisible.setValue(Boolean.valueOf(z));
        }
    }

    public static /* synthetic */ void controlsVisibility$default(ImmersiveMediaView immersiveMediaView, boolean z, boolean z2, int i, Object obj) {
        if ((i & 2) != 0) {
            z2 = false;
        }
        immersiveMediaView.controlsVisibility(z, z2);
    }

    private final ImageModule getImageModule(MediaApp mediaApp) {
        ImageModule imageModule = this.imageModule;
        if (imageModule != null) {
            return imageModule;
        }
        AndroidPanelLayer findLayer = mediaApp.findLayer(AndroidPanelApp.MAIN_LAYER);
        if (findLayer == null) {
            throw AnonymousClass000.A0G(AnonymousClass000.A0M(getClass(), AnonymousClass000.A0h("Create #main before using ")));
        }
        AndroidPanelLayer ensureLayer = mediaApp.ensureLayer(ImageModule.IMAGE_SURFACE_NAME, ImmersiveMediaView$getImageModule$imageSurface$1.INSTANCE, null);
        mediaApp.setLayerSize(ensureLayer, findLayer.mWidthInPixels, findLayer.mHeightInPixels);
        ImageModule imageModule2 = new ImageModule(ImageModule.IMAGE_SURFACE_NAME, (C09800pW) C06920gn.A0I(ensureLayer.mContentView, com.oculus.fitnesstracker.R.id.image_inline), ensureLayer, findLayer, mediaApp.getCommandChannel(), this.useImmersiveMode);
        this.imageModule = imageModule2;
        return imageModule2;
    }

    public static /* synthetic */ EnvironmentModule.Spec getSpec$default(ImmersiveMediaView immersiveMediaView, Integer num, Integer num2, int i, Object obj) {
        if ((i & 1) != 0) {
            num = null;
        }
        if ((i & 2) != 0) {
            num2 = null;
        }
        return immersiveMediaView.getSpec(num, num2);
    }

    private final VideoModule getVideoModule(MediaApp mediaApp) {
        VideoModule videoModule = this.videoModule;
        if (videoModule != null) {
            return videoModule;
        }
        AndroidPanelLayer findLayer = mediaApp.findLayer(AndroidPanelApp.MAIN_LAYER);
        if (findLayer == null) {
            throw AnonymousClass000.A0G(AnonymousClass000.A0M(getClass(), AnonymousClass000.A0h("Create #main before using ")));
        }
        VideoModule videoModule2 = new VideoModule(VideoModule.INLINE_VIDEO_SURFACE_NAME, C06920gn.A0I(mediaApp.ensureLayer(VideoModule.INLINE_VIDEO_SURFACE_NAME, ImmersiveMediaView$getVideoModule$videoLayer$1.INSTANCE, null).mContentView, com.oculus.fitnesstracker.R.id.video_inline), findLayer, mediaApp.getCommandChannel(), this.useImmersiveMode, isSupportSyncVersion(mediaApp.getEnvironmentArg("_oc_shell_version_name")) ? 150 : -1);
        this.videoModule = videoModule2;
        return videoModule2;
    }

    public static /* synthetic */ void init$default(ImmersiveMediaView immersiveMediaView, MediaApp mediaApp, boolean z, int i, Object obj) {
        if ((i & 2) != 0) {
            z = false;
        }
        immersiveMediaView.init(mediaApp, z);
    }

    private final void initImmersive(MediaControlsViewModel mediaControlsViewModel, OCTextView oCTextView) {
        mediaControlsViewModel.isVideo.observe(this, new ImmersiveMediaView$initImmersive$1(oCTextView));
    }

    private final void initModuleViews(MediaViewBinding mediaViewBinding, final VideoModule videoModule) {
        List A01;
        mediaViewBinding.backBtn.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.video.ImmersiveMediaView$initModuleViews$1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                ImmersiveMediaView.this.getBridge().userClicksChannel.A8B(MediaApp.ButtonEvent.BACK_BUTTON);
            }
        };
        mediaViewBinding.volumeButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.video.ImmersiveMediaView$initModuleViews$2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                VideoModule.this.changeVolume(null, !r2.status.muted);
                this.getBridge().userClicksChannel.A8B(MediaApp.ButtonEvent.VOLUME_BUTTON);
                this.getControlsViewModel().isMuted.setValue(Boolean.valueOf(VideoModule.this.status.muted));
            }
        };
        mediaViewBinding.playBtn.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.video.ImmersiveMediaView$initModuleViews$3

            public final /* synthetic */ class WhenMappings {
                public static final /* synthetic */ int[] $EnumSwitchMapping$0;

                static {
                    int[] iArr = new int[MediaConstants.VideoPlayerState.values().length];
                    try {
                        AnonymousClass001.A0a(MediaConstants.VideoPlayerState.Playing, iArr);
                    } catch (NoSuchFieldError unused) {
                    }
                    $EnumSwitchMapping$0 = iArr;
                }
            }

            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                LightLiveData lightLiveData;
                VideoModule videoModule2 = VideoModule.this;
                boolean z = true;
                if (videoModule2.status.state.ordinal() != 3) {
                    videoModule2.resume();
                    lightLiveData = this.getControlsViewModel().isVideoPlaying;
                } else {
                    videoModule2.pause();
                    lightLiveData = this.getControlsViewModel().isVideoPlaying;
                    z = false;
                }
                lightLiveData.setValue(Boolean.valueOf(z));
                this.getBridge().userClicksChannel.A8B(MediaApp.ButtonEvent.PLAY_BUTTON);
            }
        };
        getControlsViewModel().isVideoPlaying.observe(this, new ImmersiveMediaView$initModuleViews$4(mediaViewBinding, this));
        getControlsViewModel().isMuted.observe(this, new ImmersiveMediaView$initModuleViews$5(mediaViewBinding, this));
        mediaViewBinding.skipForward.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.video.ImmersiveMediaView$initModuleViews$6
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                VideoModule.this.skip(AnonymousClass000.A06(this.getControlsViewModel().skipValue.data));
            }
        };
        mediaViewBinding.skipBackward.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.video.ImmersiveMediaView$initModuleViews$7
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                VideoModule.this.skip(-AnonymousClass000.A06(this.getControlsViewModel().skipValue.data));
            }
        };
        OCSelect oCSelect = this.projections;
        String str = "projections";
        if (oCSelect != null) {
            List list = VideoModule.Projections.supportedProjections;
            C0U5.A04(list, 0);
            if (!(list instanceof Collection) || list.size() > 1) {
                A01 = C0vJ.A01(list);
                Collections.reverse(A01);
            } else {
                A01 = C0vJ.A00(list);
            }
            oCSelect.setItems(A01);
            OCSelect oCSelect2 = this.projections;
            if (oCSelect2 != null) {
                oCSelect2.setSelectedItem(MediaConstants.Projection.P_2D);
                SeekBar seekBar = mediaViewBinding.progressBar;
                this.progressBar = seekBar;
                str = "progressBar";
                if (seekBar != null) {
                    seekBar.setThumb(null);
                    SeekBar seekBar2 = this.progressBar;
                    if (seekBar2 != null) {
                        seekBar2.setMax(0);
                        SeekBar seekBar3 = this.progressBar;
                        if (seekBar3 != null) {
                            seekBar3.setOnSeekBarChangeListener(new SeekBar.OnSeekBarChangeListener() { // from class: com.oculus.video.ImmersiveMediaView$initModuleViews$8
                                @Override // android.widget.SeekBar.OnSeekBarChangeListener
                                public void onProgressChanged(SeekBar seekBar4, int i, boolean z) {
                                }

                                @Override // android.widget.SeekBar.OnSeekBarChangeListener
                                public void onStartTrackingTouch(SeekBar seekBar4) {
                                    ImmersiveMediaView.this.isBarDragging = true;
                                }

                                @Override // android.widget.SeekBar.OnSeekBarChangeListener
                                public void onStopTrackingTouch(SeekBar seekBar4) {
                                    ImmersiveMediaView immersiveMediaView = ImmersiveMediaView.this;
                                    immersiveMediaView.isBarDragging = false;
                                    VideoModule videoModule2 = videoModule;
                                    SeekBar seekBar5 = immersiveMediaView.progressBar;
                                    if (seekBar5 == null) {
                                        C0U5.A07("progressBar");
                                        throw null;
                                    }
                                    videoModule2.seek(seekBar5.getProgress());
                                    ImmersiveMediaView.this.getBridge().userClicksChannel.A8B(MediaApp.ButtonEvent.VIDEO_SCRUBBER);
                                }
                            });
                            if (this.isRenderingInReact) {
                                post(new Runnable() { // from class: com.oculus.video.ImmersiveMediaView$initModuleViews$9
                                    @Override // java.lang.Runnable
                                    public final void run() {
                                        ImmersiveMediaView immersiveMediaView = ImmersiveMediaView.this;
                                        immersiveMediaView.measure(View.MeasureSpec.makeMeasureSpec(immersiveMediaView.getWidth(), 1073741824), View.MeasureSpec.makeMeasureSpec(ImmersiveMediaView.this.getHeight(), 1073741824));
                                        ImmersiveMediaView immersiveMediaView2 = ImmersiveMediaView.this;
                                        immersiveMediaView2.layout(immersiveMediaView2.getLeft(), ImmersiveMediaView.this.getTop(), ImmersiveMediaView.this.getRight(), ImmersiveMediaView.this.getBottom());
                                    }
                                });
                                return;
                            }
                            return;
                        }
                    }
                }
            }
        }
        C0U5.A07(str);
        throw null;
    }

    private final void initServiceButtons(MediaViewBinding mediaViewBinding) {
        mediaViewBinding.backBtn.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.video.ImmersiveMediaView$initServiceButtons$1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                ImmersiveMediaView.this.getBridge().userClicksChannel.A8B(MediaApp.ButtonEvent.BACK_BUTTON);
            }
        };
        mediaViewBinding.root.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.video.ImmersiveMediaView$initServiceButtons$2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                ImmersiveMediaView.this.getControlsViewModel().isControlsVisible.postValue(Boolean.valueOf(!ImmersiveMediaView.this.isControlsVisible));
            }
        });
    }

    private final boolean isModuleImmersive() {
        ImageModule imageModule = this.imageModule;
        if (imageModule != null && imageModule.isImmersive()) {
            return true;
        }
        VideoModule videoModule = this.videoModule;
        return videoModule != null && videoModule.isImmersive();
    }

    private final void makeSureModule(boolean z) {
        MediaApp mediaApp = this.app;
        if (z) {
            if (mediaApp != null) {
                VideoModule videoModule = getVideoModule(mediaApp);
                this.videoModule = videoModule;
                MediaViewBinding mediaViewBinding = this.binding;
                if (mediaViewBinding != null) {
                    C0U5.A03(videoModule);
                    initModuleViews(mediaViewBinding, videoModule);
                    ImageModule imageModule = this.imageModule;
                    if (imageModule != null) {
                        imageModule.destroy();
                    }
                    this.imageModule = null;
                    getControlsViewModel().isVideo.postValue(Boolean.valueOf(z));
                    return;
                }
                C0U5.A07("binding");
                throw null;
            }
            C0U5.A07(ErrorReportingConstants.APP_NAME_KEY);
            throw null;
        }
        if (mediaApp != null) {
            ImageModule imageModule2 = getImageModule(mediaApp);
            this.imageModule = imageModule2;
            MediaViewBinding mediaViewBinding2 = this.binding;
            if (mediaViewBinding2 != null) {
                C0U5.A03(imageModule2);
                initModuleViews(mediaViewBinding2, imageModule2);
                VideoModule videoModule2 = this.videoModule;
                if (videoModule2 != null) {
                    videoModule2.destroy();
                }
                this.videoModule = null;
                getControlsViewModel().isVideo.postValue(Boolean.valueOf(z));
                return;
            }
            C0U5.A07("binding");
            throw null;
        }
        C0U5.A07(ErrorReportingConstants.APP_NAME_KEY);
        throw null;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void selectProjection(MediaConstants.Projection projection) {
        VideoModule.Projections valueFrom;
        VideoModule videoModule;
        ImageModule imageModule;
        if (this.imageModule != null) {
            ImageModule.Projections valueFrom2 = ImageModule.Projections.Companion.valueFrom(projection);
            if (valueFrom2 != null && (imageModule = this.imageModule) != null) {
                imageModule.forceProjection(valueFrom2);
            }
        } else if (this.videoModule != null && (valueFrom = VideoModule.Projections.Companion.valueFrom(projection)) != null && (videoModule = this.videoModule) != null) {
            videoModule.forceProjection(valueFrom);
        }
        controlsVisibility(this.isControlsVisible, false);
        OCSelect oCSelect = this.projections;
        if (oCSelect == null) {
            C0U5.A07("projections");
            throw null;
        }
        oCSelect.setSelectedItem(projection);
    }

    private final OCSelect setupProjectionsSelector(OCSelect oCSelect) {
        this.projections = oCSelect;
        if (this.isAppInOverlay) {
            if (oCSelect != null) {
                oCSelect.setEnabled(false);
                OCSelect oCSelect2 = this.projections;
                if (oCSelect2 != null) {
                    oCSelect2.configureTooltip(OCTooltip.OCTooltipPosition.LEFT, getContext().getString(com.oculus.fitnesstracker.R.string.immersive_projection_unavailable), null, null);
                }
            }
            C0U5.A07("projections");
            throw null;
        }
        getControlsViewModel().isSupportProjections.observe(this, new ImmersiveMediaView$setupProjectionsSelector$1(this));
        OCSelect oCSelect3 = this.projections;
        if (oCSelect3 != null) {
            oCSelect3.mIsCompact = true;
            oCSelect3.setIconMap(this.projectionIcons);
            OCSelect oCSelect4 = this.projections;
            if (oCSelect4 != null) {
                oCSelect4.setTitleMap(this.projectionTitles);
                OCSelect oCSelect5 = this.projections;
                if (oCSelect5 != null) {
                    oCSelect5.setOnItemClick(new Function() { // from class: com.oculus.video.ImmersiveMediaView$setupProjectionsSelector$2
                        @Override // java.util.function.Function
                        public final Object apply(MediaConstants.Projection projection) {
                            if (projection == null) {
                                return C0UD.A00;
                            }
                            ImmersiveMediaView.this.selectProjection(projection);
                            ImmersiveMediaView immersiveMediaView = ImmersiveMediaView.this;
                            String str = immersiveMediaView.fullFilePath;
                            if (str != null) {
                                return C12650xo.A00(null, new ImmersiveMediaView$setupProjectionsSelector$2$1$1(str, immersiveMediaView, projection, null), immersiveMediaView, 3);
                            }
                            return null;
                        }
                    });
                    return oCSelect5;
                }
            }
        }
        C0U5.A07("projections");
        throw null;
    }

    public static /* synthetic */ void syncMediaLayer$default(ImmersiveMediaView immersiveMediaView, Integer num, Integer num2, int i, Object obj) {
        if ((i & 1) != 0) {
            num = null;
        }
        if ((i & 2) != 0) {
            num2 = null;
        }
        immersiveMediaView.syncMediaLayer(num, num2);
    }

    public static /* synthetic */ void updateHideTimer$default(ImmersiveMediaView immersiveMediaView, Long l, int i, Object obj) {
        if ((i & 1) != 0) {
            l = null;
        }
        immersiveMediaView.updateHideTimer(l);
    }

    /* JADX WARN: Code restructure failed: missing block: B:3:0x0005, code lost:
    
        if (r2.isAppInOverlay != false) goto L5;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void changeImmersiveMode(boolean r3) {
        /*
            r2 = this;
            if (r3 == 0) goto L7
            boolean r1 = r2.isAppInOverlay
            r0 = 1
            if (r1 == 0) goto L8
        L7:
            r0 = 0
        L8:
            r2.useImmersiveMode = r0
            com.oculus.video.ImageModule r1 = r2.imageModule
            if (r1 == 0) goto L13
            boolean r0 = r2.theaterModeSupported
            r1.changeTheaterMode(r0)
        L13:
            com.oculus.video.VideoModule r1 = r2.videoModule
            if (r1 == 0) goto L1c
            boolean r0 = r2.theaterModeSupported
            r1.changeTheaterMode(r0)
        L1c:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.video.ImmersiveMediaView.changeImmersiveMode(boolean):void");
    }

    public final Object detectProjection(String str, FileModel.FileMetadata fileMetadata, InterfaceC12550xa interfaceC12550xa) {
        this.fullFilePath = str;
        return ProjectionDetection.INSTANCE.detectProjection(str, AnonymousClass000.A1T(this.videoModule), fileMetadata, interfaceC12550xa);
    }

    public final MediaApp.Bridge getBridge() {
        MediaApp.Bridge bridge = this.bridge;
        if (bridge != null) {
            return bridge;
        }
        C0U5.A07("bridge");
        throw null;
    }

    public final MediaControlsViewModel getControlsViewModel() {
        MediaControlsViewModel mediaControlsViewModel = this.controlsViewModel;
        if (mediaControlsViewModel != null) {
            return mediaControlsViewModel;
        }
        C0U5.A07("controlsViewModel");
        throw null;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final void initialize(AndroidPanelApp androidPanelApp, C0vR c0vR) {
        C0U5.A05(androidPanelApp, "null cannot be cast to non-null type com.oculus.video.MediaApp");
        init((MediaApp) androidPanelApp, false);
    }

    public final void setImageModule(ImageModule imageModule) {
        this.imageModule = imageModule;
    }

    public final void setVideoModule(VideoModule videoModule) {
        this.videoModule = videoModule;
    }

    private final void initCommandChannel(MediaApp.Bridge bridge) {
        String[] strArr = MediaConstants.ShellCommands.systems;
        bridge.registerCommands((String[]) Arrays.copyOf(strArr, strArr.length), false);
        String[] strArr2 = MediaConstants.ShellCommands.videos;
        bridge.registerCommands((String[]) Arrays.copyOf(strArr2, strArr2.length), true);
        C0wP c0wP = C0wC.A00;
        C12650xo.A00(c0wP, new ImmersiveMediaView$initCommandChannel$1(bridge, this, null), this, 2);
        C12650xo.A00(c0wP, new ImmersiveMediaView$initCommandChannel$2(bridge, this, null), this, 2);
        getControlsViewModel().isControlsVisible.observe(this, new ImmersiveMediaView$initCommandChannel$3(this));
    }

    private final void syncMediaLayer(Integer num, Integer num2) {
        EnvironmentModule.Spec spec = getSpec(num, num2);
        VideoModule videoModule = this.videoModule;
        if (videoModule != null) {
            videoModule.resize(spec.posX, spec.posY, spec.width, spec.height);
        }
        ImageModule imageModule = this.imageModule;
        if (imageModule != null) {
            MediaApp mediaApp = this.app;
            if (mediaApp == null) {
                C0U5.A07(ErrorReportingConstants.APP_NAME_KEY);
                throw null;
            }
            imageModule.resize(mediaApp, spec.posX, spec.posY, spec.width, spec.height);
        }
    }

    private final void updateHideTimer(Long l) {
        if (C06920gn.A0E(getControlsViewModel().hideControlsByTimer.data) > 0) {
            Timer timer = this.controlsHideTimer;
            if (timer != null) {
                timer.cancel();
            }
            Timer timer2 = new Timer();
            this.controlsHideTimer = timer2;
            timer2.schedule(new TimerTask() { // from class: com.oculus.video.ImmersiveMediaView$updateHideTimer$1
                @Override // java.util.TimerTask, java.lang.Runnable
                public void run() {
                    ImmersiveMediaView.this.getControlsViewModel().isControlsVisible.postValue(false);
                    Timer timer3 = ImmersiveMediaView.this.controlsHideTimer;
                    if (timer3 != null) {
                        timer3.cancel();
                    }
                }
            }, l != null ? l.longValue() : C06920gn.A0E(getControlsViewModel().hideControlsByTimer.data));
        }
    }

    @Override // X.C0w0
    public InterfaceC12520xX getCoroutineContext() {
        return this.coroutineContext;
    }

    @Override // com.oculus.video.controller.LightLiveData.Provider
    public LightLiveData.Storage getDataStorage() {
        return this.dataStorage;
    }

    public final MediaControlsViewModel getMediaControls() {
        return getControlsViewModel();
    }

    @Override // androidx.constraintlayout.widget.ConstraintLayout, android.view.ViewGroup, android.view.View
    public void onLayout(boolean z, int i, int i2, int i3, int i4) {
        super.onLayout(z, i, i2, i3, i4);
        if (this.isRenderingInReact || !z) {
            return;
        }
        syncMediaLayer(Integer.valueOf(i3 - i), Integer.valueOf(i4 - i2));
    }

    @Override // androidx.constraintlayout.widget.ConstraintLayout, android.view.View, android.view.ViewParent
    public void requestLayout() {
        super.requestLayout();
        if (this.isRenderingInReact) {
            syncMediaLayer(null, null);
        }
    }

    private final void initModuleViews(MediaViewBinding mediaViewBinding, ImageModule imageModule) {
        OCSelect oCSelect = this.projections;
        if (oCSelect != null) {
            List list = ImageModule.Projections.supportedProjections;
            C0U5.A04(list, 0);
            oCSelect.setItems(new C0vh(list));
            OCSelect oCSelect2 = this.projections;
            if (oCSelect2 != null) {
                oCSelect2.setSelectedItem(MediaConstants.Projection.P_2D);
                return;
            }
        }
        C0U5.A07("projections");
        throw null;
    }

    public final ImageModule getImageModule() {
        return this.imageModule;
    }

    public final VideoModule getVideoModule() {
        return this.videoModule;
    }
}
