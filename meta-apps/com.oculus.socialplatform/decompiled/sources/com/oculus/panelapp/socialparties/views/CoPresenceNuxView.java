package com.oculus.panelapp.socialparties.views;

import android.content.Context;
import android.graphics.Outline;
import android.media.MediaPlayer;
import android.util.Log;
import android.view.View;
import android.view.ViewOutlineProvider;
import android.view.ViewStub;
import androidx.annotation.VisibleForTesting;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.common.copresencenuxcontextuallogger.CopresenceNuxContextualLogger;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.socialparties.SocialPartiesTabletPanelApp;
import com.oculus.panelapp.socialparties.databinding.CoPresenceNuxBinding;
import com.oculus.vrshell.SystemUXRoute;
import kotlin.C03K;
import kotlin.C0EU;
import kotlin.C0EY;
import kotlin.C0vC;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.C3w7;
import kotlin.C3xZ;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u0080\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\b\n\u0002\b\b\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u00012\u00020\u00022\u00020\u00032\u00020\u00042\u00020\u0005B\u001d\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\t\u0012\u0006\u0010\n\u001a\u00020\u000b¢\u0006\u0002\u0010\fJ\u0006\u0010\u001e\u001a\u00020\u001fJ\u0018\u0010 \u001a\u00020\u001f2\u0006\u0010!\u001a\u00020\"2\u0006\u0010#\u001a\u00020$H\u0002J\u0010\u0010%\u001a\u00020\u001f2\u0006\u0010&\u001a\u00020\u000eH\u0016J \u0010'\u001a\u00020(2\u0006\u0010\u001a\u001a\u00020\u001b2\u0006\u0010)\u001a\u00020*2\u0006\u0010+\u001a\u00020*H\u0016J\u0006\u0010,\u001a\u00020\u001fJ \u0010-\u001a\u00020(2\u0006\u0010.\u001a\u00020\u001b2\u0006\u0010)\u001a\u00020*2\u0006\u0010+\u001a\u00020*H\u0016J\u0010\u0010/\u001a\u00020\u001f2\u0006\u0010.\u001a\u00020\u001bH\u0016J\u0006\u00100\u001a\u00020\u001fJ\u0018\u00101\u001a\u00020\u001f2\u0006\u00102\u001a\u0002032\u0006\u00104\u001a\u000205H\u0016R\u000e\u0010\r\u001a\u00020\u000eX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\u000eX\u0082D¢\u0006\u0002\n\u0000R&\u0010\u0010\u001a\u0004\u0018\u00010\u00118\u0006@\u0006X\u0087\u000e¢\u0006\u0014\n\u0000\u0012\u0004\b\u0012\u0010\u0013\u001a\u0004\b\u0014\u0010\u0015\"\u0004\b\u0016\u0010\u0017R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0018\u001a\u00020\u0019X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u001a\u001a\u0004\u0018\u00010\u001bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u001c\u001a\u0004\u0018\u00010\u001dX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000¨\u00066"}, d2 = {"Lcom/oculus/panelapp/socialparties/views/CoPresenceNuxView;", "Lcom/oculus/panelapp/socialparties/views/CoPresenceDemoUpsellVideoDataObserver;", "Landroidx/lifecycle/LifecycleEventObserver;", "Landroid/media/MediaPlayer$OnInfoListener;", "Landroid/media/MediaPlayer$OnPreparedListener;", "Landroid/media/MediaPlayer$OnErrorListener;", "context", "Landroid/content/Context;", "panelApp", "Lcom/oculus/panelapp/socialparties/SocialPartiesTabletPanelApp;", "viewStubProxy", "Landroidx/databinding/ViewStubProxy;", "(Landroid/content/Context;Lcom/oculus/panelapp/socialparties/SocialPartiesTabletPanelApp;Landroidx/databinding/ViewStubProxy;)V", "TAG", "", "UPSELL_CTA_LOGGING_IDENTIFIER", "binding", "Lcom/oculus/panelapp/socialparties/databinding/CoPresenceNuxBinding;", "getBinding$annotations", "()V", "getBinding", "()Lcom/oculus/panelapp/socialparties/databinding/CoPresenceNuxBinding;", "setBinding", "(Lcom/oculus/panelapp/socialparties/databinding/CoPresenceNuxBinding;)V", "logger", "Lcom/oculus/common/copresencenuxcontextuallogger/CopresenceNuxContextualLogger;", "mediaPlayer", "Landroid/media/MediaPlayer;", "viewModel", "Lcom/oculus/panelapp/socialparties/views/CoPresenceNuxViewModel;", "destroy", "", "initialize", "viewStub", "Landroid/view/ViewStub;", "view", "Landroid/view/View;", "onCoPresenceDemoUpsellVideoDataUpdated", "videoUrl", "onError", "", "what", "", "extra", "onHide", "onInfo", "mp", "onPrepared", "onShow", "onStateChanged", "source", "Landroidx/lifecycle/LifecycleOwner;", "event", "Landroidx/lifecycle/Lifecycle$Event;", "arvr.apps.SystemUX.PanelApps.SocialParties.socialparties_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class CoPresenceNuxView implements C0vC, CoPresenceDemoUpsellVideoDataObserver, MediaPlayer.OnErrorListener, MediaPlayer.OnInfoListener, MediaPlayer.OnPreparedListener {

    @NotNull
    public final String TAG;

    @NotNull
    public final String UPSELL_CTA_LOGGING_IDENTIFIER;

    @Nullable
    public CoPresenceNuxBinding binding;

    @NotNull
    public final Context context;

    @NotNull
    public final CopresenceNuxContextualLogger logger;

    @Nullable
    public MediaPlayer mediaPlayer;

    @NotNull
    public final SocialPartiesTabletPanelApp panelApp;

    @Nullable
    public CoPresenceNuxViewModel viewModel;

    @NotNull
    public final C3w7 viewStubProxy;

    @VisibleForTesting
    public static /* synthetic */ void getBinding$annotations() {
    }

    @Override // com.oculus.panelapp.socialparties.views.CoPresenceDemoUpsellVideoDataObserver
    public void onCoPresenceDemoUpsellVideoDataUpdated(@NotNull String videoUrl) {
        C2PO.A0K(videoUrl, 0);
        CoPresenceNuxBinding coPresenceNuxBinding = this.binding;
        if (coPresenceNuxBinding != null) {
            coPresenceNuxBinding.videoView.setOnInfoListener(this);
            coPresenceNuxBinding.videoView.setOnPreparedListener(this);
            coPresenceNuxBinding.videoView.setOnErrorListener(this);
            coPresenceNuxBinding.videoView.setAudioFocusRequest(0);
            coPresenceNuxBinding.videoView.setVideoPath(videoUrl);
            coPresenceNuxBinding.videoView.requestFocus();
            coPresenceNuxBinding.videoView.start();
        }
    }

    @Override // android.media.MediaPlayer.OnInfoListener
    public boolean onInfo(@NotNull MediaPlayer mp, int what, int extra) {
        ConstraintLayout constraintLayout;
        if (what != 3) {
            return false;
        }
        CoPresenceNuxBinding coPresenceNuxBinding = this.binding;
        if (coPresenceNuxBinding != null && (constraintLayout = coPresenceNuxBinding.nuxView) != null) {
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
        if (C0EU.ON_PAUSE == c0eu) {
            MediaPlayer mediaPlayer = this.mediaPlayer;
            if (mediaPlayer != null) {
                mediaPlayer.pause();
                return;
            }
            return;
        }
        if (C0EU.ON_RESUME == c0eu) {
            MediaPlayer mediaPlayer2 = this.mediaPlayer;
            if (mediaPlayer2 != null) {
                mediaPlayer2.seekTo(0);
            }
            MediaPlayer mediaPlayer3 = this.mediaPlayer;
            if (mediaPlayer3 != null) {
                mediaPlayer3.start();
            }
        }
    }

    public final void destroy() {
        CoPresenceNuxViewModel coPresenceNuxViewModel = this.viewModel;
        if (coPresenceNuxViewModel != null) {
            coPresenceNuxViewModel.observer = null;
        }
        CoPresenceNuxBinding coPresenceNuxBinding = this.binding;
        if (coPresenceNuxBinding != null) {
            OCButton oCButton = coPresenceNuxBinding.cta;
            oCButton.mEventHandler = null;
            oCButton.mOnClickListener = null;
            coPresenceNuxBinding.videoView.setOnInfoListener(null);
            coPresenceNuxBinding.videoView.setOnPreparedListener(null);
            try {
                coPresenceNuxBinding.videoView.stopPlayback();
            } catch (IllegalStateException e) {
                Log.w(this.TAG, "MediaPlayer has not been initialized", e);
            }
        }
        MediaPlayer mediaPlayer = this.mediaPlayer;
        if (mediaPlayer != null) {
            mediaPlayer.release();
        }
        this.mediaPlayer = null;
        this.panelApp.mLifecycleRegistry.A05(this);
    }

    @Nullable
    public final CoPresenceNuxBinding getBinding() {
        return this.binding;
    }

    @Override // android.media.MediaPlayer.OnErrorListener
    public boolean onError(@NotNull MediaPlayer mediaPlayer, int what, int extra) {
        ConstraintLayout constraintLayout;
        Log.e(this.TAG, C03K.A0A("There was an error playing the video ", " extra ", what, extra));
        CoPresenceNuxBinding coPresenceNuxBinding = this.binding;
        if (coPresenceNuxBinding == null || (constraintLayout = coPresenceNuxBinding.nuxView) == null) {
            return true;
        }
        constraintLayout.setVisibility(0);
        return true;
    }

    public final void onHide() {
        CoPresenceNuxBinding coPresenceNuxBinding;
        ConstraintLayout constraintLayout;
        if (this.viewStubProxy.A00 == null || (coPresenceNuxBinding = this.binding) == null || (constraintLayout = coPresenceNuxBinding.nuxView) == null) {
            return;
        }
        constraintLayout.setVisibility(8);
    }

    public final void onShow() {
        ConstraintLayout constraintLayout;
        ViewStub viewStub = this.viewStubProxy.A02;
        if (viewStub != null) {
            viewStub.inflate();
            return;
        }
        CoPresenceNuxBinding coPresenceNuxBinding = this.binding;
        if (coPresenceNuxBinding == null || (constraintLayout = coPresenceNuxBinding.nuxView) == null) {
            return;
        }
        constraintLayout.setVisibility(0);
    }

    public final void setBinding(@Nullable CoPresenceNuxBinding coPresenceNuxBinding) {
        this.binding = coPresenceNuxBinding;
    }

    public CoPresenceNuxView(@NotNull Context context, @NotNull SocialPartiesTabletPanelApp socialPartiesTabletPanelApp, @NotNull C3w7 c3w7) {
        C2PO.A0O(context, socialPartiesTabletPanelApp);
        C2PO.A0K(c3w7, 3);
        this.context = context;
        this.panelApp = socialPartiesTabletPanelApp;
        this.viewStubProxy = c3w7;
        this.TAG = C2PO.A07(CoPresenceNuxView.class);
        this.UPSELL_CTA_LOGGING_IDENTIFIER = "social_parties_panel_app_upsell_cta";
        this.logger = new CopresenceNuxContextualLogger(context);
        c3w7.A00(new ViewStub.OnInflateListener() { // from class: com.oculus.panelapp.socialparties.views.CoPresenceNuxView.1
            @Override // android.view.ViewStub.OnInflateListener
            public final void onInflate(@NotNull ViewStub viewStub, @NotNull View view) {
                C2PO.A0N(viewStub, view);
                CoPresenceNuxView.this.initialize(viewStub, view);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void initialize(ViewStub viewStub, View view) {
        OCButton oCButton;
        ConstraintLayout constraintLayout;
        ConstraintLayout constraintLayout2;
        CoPresenceNuxBinding coPresenceNuxBinding = (CoPresenceNuxBinding) C3xZ.A01(view);
        this.binding = coPresenceNuxBinding;
        if (coPresenceNuxBinding != null) {
            this.panelApp.mLifecycleRegistry.A04(this);
            CoPresenceNuxViewModel coPresenceNuxViewModel = new CoPresenceNuxViewModel(this.context, this.logger, this.panelApp);
            this.viewModel = coPresenceNuxViewModel;
            CoPresenceNuxBinding coPresenceNuxBinding2 = this.binding;
            if (coPresenceNuxBinding2 != null) {
                coPresenceNuxBinding2.setViewModel(coPresenceNuxViewModel);
            }
            CoPresenceNuxViewModel coPresenceNuxViewModel2 = this.viewModel;
            if (coPresenceNuxViewModel2 != null) {
                coPresenceNuxViewModel2.observer = this;
                coPresenceNuxViewModel2.fetchUpsellVideo();
            }
            ViewOutlineProvider viewOutlineProvider = new ViewOutlineProvider() { // from class: com.oculus.panelapp.socialparties.views.CoPresenceNuxView$initialize$outlineProvider$1
                @Override // android.view.ViewOutlineProvider
                public void getOutline(@NotNull View view2, @NotNull Outline outline) {
                    C2PO.A0Q(view2, outline);
                    outline.setRoundRect(0, 0, view2.getWidth(), view2.getHeight(), C1Gc.A02(CoPresenceNuxView.this.context));
                }
            };
            CoPresenceNuxBinding coPresenceNuxBinding3 = this.binding;
            if (coPresenceNuxBinding3 != null && (constraintLayout2 = coPresenceNuxBinding3.nuxView) != null) {
                constraintLayout2.setOutlineProvider(viewOutlineProvider);
            }
            CoPresenceNuxBinding coPresenceNuxBinding4 = this.binding;
            if (coPresenceNuxBinding4 != null && (constraintLayout = coPresenceNuxBinding4.nuxView) != null) {
                constraintLayout.setClipToOutline(true);
            }
            CoPresenceNuxBinding coPresenceNuxBinding5 = this.binding;
            if (coPresenceNuxBinding5 == null || (oCButton = coPresenceNuxBinding5.cta) == null) {
                return;
            }
            oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialparties.views.CoPresenceNuxView$initialize$1
                @Override // android.view.View.OnClickListener
                public final void onClick(View view2) {
                    CoPresenceNuxView coPresenceNuxView = CoPresenceNuxView.this;
                    coPresenceNuxView.logger.logClickEvent(coPresenceNuxView.UPSELL_CTA_LOGGING_IDENTIFIER, null);
                    CoPresenceNuxView.this.panelApp.mFrameCommandChannel.launch(SystemUXRoute.CO_PRESENCE_NUX.path());
                }
            };
        }
    }
}
