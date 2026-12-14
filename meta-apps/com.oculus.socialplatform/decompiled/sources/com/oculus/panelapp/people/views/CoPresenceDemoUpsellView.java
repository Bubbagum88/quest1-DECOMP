package com.oculus.panelapp.people.views;

import android.content.Context;
import android.graphics.Outline;
import android.media.MediaPlayer;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewOutlineProvider;
import android.widget.VideoView;
import androidx.annotation.VisibleForTesting;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.common.copresencenuxcontextuallogger.CopresenceNuxContextualLogger;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.fetchers.CoPresenceDemoUpsellVideoFetcher;
import com.oculus.ocui.OCButton;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.databinding.CoPresenceDemoUpsellBinding;
import com.oculus.panelapp.people.fetchers.CoPresenceDemoUpsellVideoDataObserver;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.FrameCommandChannel;
import kotlin.C03K;
import kotlin.C07961lJ;
import kotlin.C0EU;
import kotlin.C0EY;
import kotlin.C0vB;
import kotlin.C0vC;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000p\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0005\n\u0002\u0010\b\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000 +2\u00020\u00012\u00020\u00022\u00020\u00032\u00020\u00042\u00020\u00052\u00020\u0006:\u0001+B%\u0012\u0006\u0010\u0007\u001a\u00020\b\u0012\u0006\u0010\t\u001a\u00020\n\u0012\u0006\u0010\u000b\u001a\u00020\f\u0012\u0006\u0010\r\u001a\u00020\u000e¢\u0006\u0002\u0010\u000fJ\b\u0010\u001a\u001a\u00020\u001bH\u0016J\u0010\u0010\u001c\u001a\u00020\u001b2\u0006\u0010\u001d\u001a\u00020\u0019H\u0016J\b\u0010\u001e\u001a\u00020\u001bH\u0016J \u0010\u001f\u001a\u00020\u000e2\u0006\u0010\u0016\u001a\u00020\u00172\u0006\u0010 \u001a\u00020!2\u0006\u0010\"\u001a\u00020!H\u0016J \u0010#\u001a\u00020\u000e2\u0006\u0010$\u001a\u00020\u00172\u0006\u0010 \u001a\u00020!2\u0006\u0010\"\u001a\u00020!H\u0016J\u0010\u0010%\u001a\u00020\u001b2\u0006\u0010$\u001a\u00020\u0017H\u0016J\u0018\u0010&\u001a\u00020\u001b2\u0006\u0010'\u001a\u00020(2\u0006\u0010)\u001a\u00020*H\u0016R\u001a\u0010\u0010\u001a\u0004\u0018\u00010\u00118\u0006@\u0006X\u0087\u000e¢\u0006\b\n\u0000\u0012\u0004\b\u0012\u0010\u0013R\u0010\u0010\u0014\u001a\u0004\u0018\u00010\u0015X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0016\u001a\u0004\u0018\u00010\u0017X\u0082\u000e¢\u0006\u0002\n\u0000R\u0010\u0010\u0018\u001a\u0004\u0018\u00010\u0019X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006,"}, d2 = {"Lcom/oculus/panelapp/people/views/CoPresenceDemoUpsellView;", "Lcom/oculus/panelapp/people/views/CoPresenceUpsellView;", "Lcom/oculus/panelapp/people/fetchers/CoPresenceDemoUpsellVideoDataObserver;", "Landroidx/lifecycle/LifecycleEventObserver;", "Landroid/media/MediaPlayer$OnInfoListener;", "Landroid/media/MediaPlayer$OnPreparedListener;", "Landroid/media/MediaPlayer$OnErrorListener;", "context", "Landroid/content/Context;", "logger", "Lcom/oculus/common/copresencenuxcontextuallogger/CopresenceNuxContextualLogger;", "preferencesManager", "Lcom/oculus/os/PreferencesManager;", "shouldShowCta", "", "(Landroid/content/Context;Lcom/oculus/common/copresencenuxcontextuallogger/CopresenceNuxContextualLogger;Lcom/oculus/os/PreferencesManager;Z)V", "binding", "Lcom/oculus/panelapp/people/databinding/CoPresenceDemoUpsellBinding;", "getBinding$annotations", "()V", "coPresenceDemoUpsellViewModel", "Lcom/oculus/panelapp/people/views/CoPresenceDemoUpsellViewModel;", "mediaPlayer", "Landroid/media/MediaPlayer;", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "destroy", "", "initialize", "peopleTabletPanelApp", "onCoPresenceDemoUpsellVideoDataUpdated", "onError", "what", "", "extra", "onInfo", "mp", "onPrepared", "onStateChanged", "source", "Landroidx/lifecycle/LifecycleOwner;", "event", "Landroidx/lifecycle/Lifecycle$Event;", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class CoPresenceDemoUpsellView extends CoPresenceUpsellView implements C0vC, CoPresenceDemoUpsellVideoDataObserver, MediaPlayer.OnErrorListener, MediaPlayer.OnInfoListener, MediaPlayer.OnPreparedListener {

    /* renamed from: Companion, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();
    public static final String TAG = LoggingUtil.tag(CoPresenceDemoUpsellView.class);

    @NotNull
    public static final String UPSELL_CTA_LOGGING_IDENTIFIER = "people_tab_upsell_cta";

    @NotNull
    public static final String UPSELL_DISMISS_LOGGING_IDENTIFIER = "people_tab_upsell_dismiss";

    @JvmField
    @Nullable
    public CoPresenceDemoUpsellBinding binding;

    @Nullable
    public CoPresenceDemoUpsellViewModel coPresenceDemoUpsellViewModel;

    @NotNull
    public final Context context;

    @NotNull
    public final CopresenceNuxContextualLogger logger;

    @Nullable
    public MediaPlayer mediaPlayer;

    @Nullable
    public PeopleTabletPanelApp panelApp;

    @NotNull
    public final PreferencesManager preferencesManager;
    public final boolean shouldShowCta;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public CoPresenceDemoUpsellView(@NotNull Context context, @NotNull CopresenceNuxContextualLogger copresenceNuxContextualLogger, @NotNull PreferencesManager preferencesManager, boolean z) {
        super(context);
        C2PO.A0L(context, 1, copresenceNuxContextualLogger);
        C2PO.A0K(preferencesManager, 3);
        this.context = context;
        this.logger = copresenceNuxContextualLogger;
        this.preferencesManager = preferencesManager;
        this.shouldShowCta = z;
        this.binding = CoPresenceDemoUpsellBinding.inflate(LayoutInflater.from(context), this, true);
    }

    @VisibleForTesting
    public static /* synthetic */ void getBinding$annotations() {
    }

    @Override // com.oculus.panelapp.people.views.CoPresenceUpsellView
    public void initialize(@NotNull PeopleTabletPanelApp peopleTabletPanelApp) {
        CoPresenceDemoUpsellBinding coPresenceDemoUpsellBinding;
        ConstraintLayout constraintLayout;
        ConstraintLayout constraintLayout2;
        CoPresenceDemoUpsellVideoFetcher coPresenceDemoUpsellVideoFetcher;
        C2PO.A0K(peopleTabletPanelApp, 0);
        if (this.binding != null) {
            this.panelApp = peopleTabletPanelApp;
            C0vB c0vB = peopleTabletPanelApp.mLifecycleRegistry;
            if (c0vB != null) {
                c0vB.A04(this);
            }
            PeopleTabletPanelApp peopleTabletPanelApp2 = this.panelApp;
            CoPresenceDemoUpsellViewModel coPresenceDemoUpsellViewModel = null;
            if (peopleTabletPanelApp2 != null && (coPresenceDemoUpsellVideoFetcher = peopleTabletPanelApp2.getCoPresenceDemoUpsellVideoFetcher()) != null) {
                coPresenceDemoUpsellViewModel = new CoPresenceDemoUpsellViewModel(this.context, coPresenceDemoUpsellVideoFetcher, this.logger);
            }
            this.coPresenceDemoUpsellViewModel = coPresenceDemoUpsellViewModel;
            CoPresenceDemoUpsellBinding coPresenceDemoUpsellBinding2 = this.binding;
            if (coPresenceDemoUpsellBinding2 != null) {
                coPresenceDemoUpsellBinding2.setViewModel(coPresenceDemoUpsellViewModel);
            }
            CoPresenceDemoUpsellViewModel coPresenceDemoUpsellViewModel2 = this.coPresenceDemoUpsellViewModel;
            if (coPresenceDemoUpsellViewModel2 != null) {
                coPresenceDemoUpsellViewModel2.mCoPresenceDemoUpsellVideoDataObserver = this;
                coPresenceDemoUpsellViewModel2.fetchUpsellVideo();
            }
            ViewOutlineProvider viewOutlineProvider = new ViewOutlineProvider() { // from class: com.oculus.panelapp.people.views.CoPresenceDemoUpsellView$initialize$outlineProvider$1
                @Override // android.view.ViewOutlineProvider
                public void getOutline(@NotNull View view, @NotNull Outline outline) {
                    C2PO.A0Q(view, outline);
                    outline.setRoundRect(0, 0, view.getWidth(), view.getHeight(), C1Gc.A02(CoPresenceDemoUpsellView.this.context));
                }
            };
            CoPresenceDemoUpsellBinding coPresenceDemoUpsellBinding3 = this.binding;
            if (coPresenceDemoUpsellBinding3 != null && (constraintLayout2 = coPresenceDemoUpsellBinding3.upsellView) != null) {
                constraintLayout2.setOutlineProvider(viewOutlineProvider);
            }
            CoPresenceDemoUpsellBinding coPresenceDemoUpsellBinding4 = this.binding;
            if (coPresenceDemoUpsellBinding4 != null && (constraintLayout = coPresenceDemoUpsellBinding4.upsellView) != null) {
                constraintLayout.setClipToOutline(true);
            }
            if (this.shouldShowCta && (coPresenceDemoUpsellBinding = this.binding) != null) {
                OCButton oCButton = coPresenceDemoUpsellBinding.cta;
                if (oCButton != null) {
                    oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.CoPresenceDemoUpsellView$initialize$2
                        @Override // android.view.View.OnClickListener
                        public final void onClick(View view) {
                            FrameCommandChannel frameCommandChannel;
                            CoPresenceDemoUpsellView.this.logger.logClickEvent("people_tab_upsell_cta", null);
                            PeopleTabletPanelApp peopleTabletPanelApp3 = CoPresenceDemoUpsellView.this.panelApp;
                            if (peopleTabletPanelApp3 == null || (frameCommandChannel = peopleTabletPanelApp3.mFrameCommandChannel) == null) {
                                return;
                            }
                            frameCommandChannel.launch(SystemUXRoute.CO_PRESENCE_NUX.path());
                        }
                    };
                }
                OCButton oCButton2 = coPresenceDemoUpsellBinding.cta;
                if (oCButton2 != null) {
                    oCButton2.setVisibility(0);
                }
            }
            CoPresenceDemoUpsellBinding coPresenceDemoUpsellBinding5 = this.binding;
            if (coPresenceDemoUpsellBinding5 != null) {
                OCButton oCButton3 = coPresenceDemoUpsellBinding5.dismissButton;
                if (oCButton3 != null) {
                    oCButton3.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.CoPresenceDemoUpsellView$initialize$3
                        @Override // android.view.View.OnClickListener
                        public final void onClick(View view) {
                            PreferencesManager preferencesManager;
                            ConstraintLayout constraintLayout3;
                            CoPresenceDemoUpsellView.this.logger.logClickEvent(CoPresenceDemoUpsellView.UPSELL_DISMISS_LOGGING_IDENTIFIER, null);
                            preferencesManager = CoPresenceDemoUpsellView.this.preferencesManager;
                            preferencesManager.set(CoPresenceDemoUpsellContainer.CO_PRESENCE_UPSELL_DISMISSED_PREF_KEY, true);
                            CoPresenceDemoUpsellBinding coPresenceDemoUpsellBinding6 = CoPresenceDemoUpsellView.this.binding;
                            if (coPresenceDemoUpsellBinding6 == null || (constraintLayout3 = coPresenceDemoUpsellBinding6.upsellView) == null) {
                                return;
                            }
                            constraintLayout3.setVisibility(8);
                        }
                    };
                }
                OCButton oCButton4 = coPresenceDemoUpsellBinding5.dismissButton;
                if (oCButton4 != null) {
                    oCButton4.setVisibility(0);
                }
            }
        }
    }

    @Override // android.media.MediaPlayer.OnInfoListener
    public boolean onInfo(@NotNull MediaPlayer mp, int what, int extra) {
        ConstraintLayout constraintLayout;
        if (what != 3) {
            return false;
        }
        CoPresenceDemoUpsellBinding coPresenceDemoUpsellBinding = this.binding;
        if (coPresenceDemoUpsellBinding != null && (constraintLayout = coPresenceDemoUpsellBinding.upsellView) != null) {
            constraintLayout.setVisibility(0);
        }
        return true;
    }

    @Override // android.media.MediaPlayer.OnPreparedListener
    public void onPrepared(@NotNull MediaPlayer mp) {
        C2PO.A0K(mp, 0);
        this.mediaPlayer = mp;
    }

    @Override // kotlin.C0vC
    public void onStateChanged(@NotNull C0EY c0ey, @NotNull C0EU c0eu) {
        C2PO.A0K(c0eu, 1);
        MediaPlayer mediaPlayer = this.mediaPlayer;
        if (mediaPlayer != null) {
            if (C0EU.ON_PAUSE == c0eu) {
                mediaPlayer.pause();
                return;
            }
            if (C0EU.ON_RESUME == c0eu) {
                mediaPlayer.seekTo(0);
                MediaPlayer mediaPlayer2 = this.mediaPlayer;
                if (mediaPlayer2 != null) {
                    mediaPlayer2.start();
                }
            }
        }
    }

    @Metadata(d1 = {"\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0006\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002R\u0016\u0010\u0003\u001a\n \u0005*\u0004\u0018\u00010\u00040\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u0016\u0010\u0006\u001a\u00020\u00048\u0006X\u0087T¢\u0006\b\n\u0000\u0012\u0004\b\u0007\u0010\u0002R\u0016\u0010\b\u001a\u00020\u00048\u0006X\u0087T¢\u0006\b\n\u0000\u0012\u0004\b\t\u0010\u0002¨\u0006\n"}, d2 = {"Lcom/oculus/panelapp/people/views/CoPresenceDemoUpsellView$Companion;", "", "()V", "TAG", "", "kotlin.jvm.PlatformType", "UPSELL_CTA_LOGGING_IDENTIFIER", "getUPSELL_CTA_LOGGING_IDENTIFIER$annotations", "UPSELL_DISMISS_LOGGING_IDENTIFIER", "getUPSELL_DISMISS_LOGGING_IDENTIFIER$annotations", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        @VisibleForTesting
        public static /* synthetic */ void getUPSELL_CTA_LOGGING_IDENTIFIER$annotations() {
        }

        @VisibleForTesting
        public static /* synthetic */ void getUPSELL_DISMISS_LOGGING_IDENTIFIER$annotations() {
        }

        public /* synthetic */ Companion(C07961lJ c07961lJ) {
        }

        public Companion() {
        }
    }

    @Override // com.oculus.panelapp.people.views.CoPresenceUpsellView
    public void destroy() {
        C0vB c0vB;
        VideoView videoView;
        VideoView videoView2;
        CoPresenceDemoUpsellViewModel coPresenceDemoUpsellViewModel = this.coPresenceDemoUpsellViewModel;
        if (coPresenceDemoUpsellViewModel != null) {
            coPresenceDemoUpsellViewModel.mCoPresenceDemoUpsellVideoDataObserver = null;
        }
        CoPresenceDemoUpsellBinding coPresenceDemoUpsellBinding = this.binding;
        if (coPresenceDemoUpsellBinding != null) {
            OCButton oCButton = coPresenceDemoUpsellBinding.cta;
            if (oCButton != null) {
                oCButton.mEventHandler = null;
                oCButton.mOnClickListener = null;
            }
            VideoView videoView3 = coPresenceDemoUpsellBinding.videoView;
            if (videoView3 != null) {
                videoView3.setOnInfoListener(null);
            }
            CoPresenceDemoUpsellBinding coPresenceDemoUpsellBinding2 = this.binding;
            if (coPresenceDemoUpsellBinding2 != null && (videoView2 = coPresenceDemoUpsellBinding2.videoView) != null) {
                videoView2.setOnPreparedListener(null);
            }
            try {
                CoPresenceDemoUpsellBinding coPresenceDemoUpsellBinding3 = this.binding;
                if (coPresenceDemoUpsellBinding3 != null && (videoView = coPresenceDemoUpsellBinding3.videoView) != null) {
                    videoView.stopPlayback();
                }
            } catch (IllegalStateException e) {
                Log.w(TAG, "MediaPlayer has not been initialized", e);
            }
        }
        MediaPlayer mediaPlayer = this.mediaPlayer;
        if (mediaPlayer != null) {
            mediaPlayer.release();
            this.mediaPlayer = null;
        }
        PeopleTabletPanelApp peopleTabletPanelApp = this.panelApp;
        if (peopleTabletPanelApp == null || (c0vB = peopleTabletPanelApp.mLifecycleRegistry) == null) {
            return;
        }
        c0vB.A05(this);
    }

    @Override // com.oculus.panelapp.people.fetchers.CoPresenceDemoUpsellVideoDataObserver
    public void onCoPresenceDemoUpsellVideoDataUpdated() {
        CoPresenceDemoUpsellViewModel coPresenceDemoUpsellViewModel;
        VideoView videoView;
        VideoView videoView2;
        VideoView videoView3;
        VideoView videoView4;
        VideoView videoView5;
        VideoView videoView6;
        VideoView videoView7;
        CoPresenceDemoUpsellBinding coPresenceDemoUpsellBinding = this.binding;
        if (coPresenceDemoUpsellBinding == null || (coPresenceDemoUpsellViewModel = this.coPresenceDemoUpsellViewModel) == null) {
            return;
        }
        if (coPresenceDemoUpsellViewModel.mVideoUrl != null) {
            if (coPresenceDemoUpsellBinding != null && (videoView7 = coPresenceDemoUpsellBinding.videoView) != null) {
                videoView7.setOnInfoListener(this);
            }
            CoPresenceDemoUpsellBinding coPresenceDemoUpsellBinding2 = this.binding;
            if (coPresenceDemoUpsellBinding2 != null && (videoView6 = coPresenceDemoUpsellBinding2.videoView) != null) {
                videoView6.setOnPreparedListener(this);
            }
            CoPresenceDemoUpsellBinding coPresenceDemoUpsellBinding3 = this.binding;
            if (coPresenceDemoUpsellBinding3 != null && (videoView5 = coPresenceDemoUpsellBinding3.videoView) != null) {
                videoView5.setOnErrorListener(this);
            }
            CoPresenceDemoUpsellBinding coPresenceDemoUpsellBinding4 = this.binding;
            if (coPresenceDemoUpsellBinding4 != null && (videoView4 = coPresenceDemoUpsellBinding4.videoView) != null) {
                videoView4.setAudioFocusRequest(0);
            }
            CoPresenceDemoUpsellBinding coPresenceDemoUpsellBinding5 = this.binding;
            if (coPresenceDemoUpsellBinding5 != null && (videoView3 = coPresenceDemoUpsellBinding5.videoView) != null) {
                CoPresenceDemoUpsellViewModel coPresenceDemoUpsellViewModel2 = this.coPresenceDemoUpsellViewModel;
                videoView3.setVideoPath(coPresenceDemoUpsellViewModel2 != null ? coPresenceDemoUpsellViewModel2.mVideoUrl : null);
            }
            CoPresenceDemoUpsellBinding coPresenceDemoUpsellBinding6 = this.binding;
            if (coPresenceDemoUpsellBinding6 != null && (videoView2 = coPresenceDemoUpsellBinding6.videoView) != null) {
                videoView2.requestFocus();
            }
            CoPresenceDemoUpsellBinding coPresenceDemoUpsellBinding7 = this.binding;
            if (coPresenceDemoUpsellBinding7 == null || (videoView = coPresenceDemoUpsellBinding7.videoView) == null) {
                return;
            }
            videoView.start();
        }
    }

    @Override // android.media.MediaPlayer.OnErrorListener
    public boolean onError(@NotNull MediaPlayer mediaPlayer, int what, int extra) {
        ConstraintLayout constraintLayout;
        Log.e(TAG, C03K.A0A("There was an error playing the video ", " extra ", what, extra));
        CoPresenceDemoUpsellBinding coPresenceDemoUpsellBinding = this.binding;
        if (coPresenceDemoUpsellBinding == null || (constraintLayout = coPresenceDemoUpsellBinding.upsellView) == null) {
            return true;
        }
        constraintLayout.setVisibility(0);
        return true;
    }
}
