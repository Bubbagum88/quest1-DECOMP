package com.oculus.panelapp.people.peoplehub.widgets.multiplayer;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.GradientDrawable;
import android.media.MediaPlayer;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import android.widget.ImageView;
import android.widget.TextView;
import android.widget.VideoView;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCConstants;
import com.oculus.panelapp.people.di.DiGraph;
import com.oculus.panelapp.people.peoplehub.PeopleHubViewModel;
import com.oculus.panelapp.people.peoplehub.ui.data.App;
import com.oculus.panelapp.people.util.AnimationUtilsKt;
import com.oculus.panelapp.people.util.ImageViewUtils;
import com.oculus.panelapp.people.util.VideoViewUtils;
import com.oculus.panelapp.people.util.ViewUtilsKt;
import com.oculus.panelapp.socialandroidbackpanel.views.destination_gating.DestinationGatingView;
import com.oculus.qplclient.Utils;
import com.oculus.socialplatform.R;
import com.oculus.tablet.view.LifecycleAwareBaseView;
import kotlin.C07961lJ;
import kotlin.C0Eg;
import kotlin.C0Em;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.Metadata;
import kotlin.jvm.JvmOverloads;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000®\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\n\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0010\u0007\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0018\u0002\n\u0002\b\u0002\b\u0007\u0018\u0000 Y2\u00020\u00012\u00020\u00022\u00020\u00032\u00020\u00042\u00020\u00052\u00020\u00062\u00020\u0007:\u0001YB\u001b\b\u0007\u0012\u0006\u0010\b\u001a\u00020\t\u0012\n\b\u0002\u0010\n\u001a\u0004\u0018\u00010\u000b¢\u0006\u0002\u0010\fJ\b\u00100\u001a\u000201H\u0002J\u0010\u00102\u001a\u0002012\u0006\u00103\u001a\u00020 H\u0002J\b\u00104\u001a\u000205H\u0002J\u0010\u00106\u001a\u0002012\u0006\u00107\u001a\u00020 H\u0002J\u0010\u00108\u001a\u0002092\u0006\u0010:\u001a\u000209H\u0002J\b\u0010;\u001a\u000201H\u0002J\u0012\u0010<\u001a\u0002012\b\u0010=\u001a\u0004\u0018\u00010\u0016H\u0016J\u0012\u0010>\u001a\u0002012\b\u0010?\u001a\u0004\u0018\u00010@H\u0016J \u0010A\u001a\u00020 2\u0006\u0010?\u001a\u00020@2\u0006\u0010B\u001a\u00020C2\u0006\u0010D\u001a\u00020CH\u0016J\u0018\u0010E\u001a\u00020 2\u0006\u0010=\u001a\u00020\u00162\u0006\u0010F\u001a\u00020GH\u0016J \u0010H\u001a\u00020 2\u0006\u0010I\u001a\u00020@2\u0006\u0010B\u001a\u00020C2\u0006\u0010D\u001a\u00020CH\u0016J\u0010\u0010J\u001a\u0002012\u0006\u0010I\u001a\u00020@H\u0016J\b\u0010K\u001a\u000201H\u0002J\u0010\u0010L\u001a\u0002012\u0006\u0010M\u001a\u00020NH\u0002J\b\u0010O\u001a\u000201H\u0002J\u0010\u0010P\u001a\u0002012\u0006\u0010M\u001a\u00020NH\u0002J\u0010\u0010Q\u001a\u0002012\u0006\u0010M\u001a\u00020NH\u0002J\u0010\u0010R\u001a\u0002012\u0006\u0010M\u001a\u00020NH\u0002J\u0016\u0010S\u001a\u0002012\u0006\u0010:\u001a\u0002092\u0006\u0010T\u001a\u00020 J\b\u0010U\u001a\u000201H\u0002J\u0010\u0010V\u001a\u0002012\u0006\u0010W\u001a\u00020XH\u0002R\u000e\u0010\r\u001a\u00020\u000eX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\u0010X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\u000eX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0012\u001a\u00020\u000eX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0013\u001a\u00020\u0014X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0015\u001a\u00020\u0016X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0017\u001a\u00020\u0018X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0019\u001a\u00020\u0010X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u001a\u001a\u00020\u0016X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u001b\u001a\u00020\u0018X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u001c\u001a\u00020\u0018X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u001d\u001a\u00020\u001eX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u001f\u001a\u00020 X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010!\u001a\u00020\u0016X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\"\u001a\u00020\u0016X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010#\u001a\u00020\u0010X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010$\u001a\u00020\u0010X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010%\u001a\u00020\u0010X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010&\u001a\u00020\u0016X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010'\u001a\u00020\u000eX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010(\u001a\u00020 X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010)\u001a\u00020 X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010*\u001a\u00020+X\u0082\u0004¢\u0006\u0002\n\u0000R\u0011\u0010,\u001a\u00020-¢\u0006\b\n\u0000\u001a\u0004\b.\u0010/¨\u0006Z"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/widgets/multiplayer/MultiplayerView;", "Lcom/oculus/tablet/view/LifecycleAwareBaseView;", "Landroid/view/View$OnHoverListener;", "Landroid/media/MediaPlayer$OnPreparedListener;", "Landroid/media/MediaPlayer$OnErrorListener;", "Landroid/media/MediaPlayer$OnInfoListener;", "Landroid/view/View$OnClickListener;", "Landroid/media/MediaPlayer$OnCompletionListener;", "context", "Landroid/content/Context;", "attrs", "Landroid/util/AttributeSet;", "(Landroid/content/Context;Landroid/util/AttributeSet;)V", "appDescriptionText", "Landroid/widget/TextView;", "appImage", "Landroid/widget/ImageView;", "appIsFreeText", "appNameText", "avatarGenerator", "Lcom/oculus/panelapp/people/peoplehub/widgets/multiplayer/AvatarGenerator;", "backgroundBottomOverlay", "Landroid/view/View;", "backgroundContainer", "Landroidx/constraintlayout/widget/ConstraintLayout;", "backgroundImage", "backgroundTopOverlay", "bottomContainer", "container", "ctaButton", "Lcom/oculus/ocui/OCButton;", "firstRender", "", "hoverListenerView", "loadingSpinner", "peopleCalloutImage01", "peopleCalloutImage02", "peopleCalloutImage03", "peopleCalloutText", "sectionTitleText", "slidingIn", "videoPlaying", "videoView", "Landroid/widget/VideoView;", "viewModel", "Lcom/oculus/panelapp/people/peoplehub/widgets/multiplayer/MultiplayerViewModel;", "getViewModel", "()Lcom/oculus/panelapp/people/peoplehub/widgets/multiplayer/MultiplayerViewModel;", "animateIn", "", "animateOut", "skipAnimation", "bottomAnimationDistance", "", "changeVisibilityOfNotLoadingElements", "isVisible", "getGameDescription", "", DestinationGatingView.PACKAGE_NAME_KEY, "onAnimatedOut", "onClick", "view", "onCompletion", "mediaPlayer", "Landroid/media/MediaPlayer;", "onError", "what", "", "extra", "onHover", "motionEvent", "Landroid/view/MotionEvent;", "onInfo", "mp", "onPrepared", "playVideo", "setAppTitle", ErrorReportingConstants.APP_NAME_KEY, "Lcom/oculus/panelapp/people/peoplehub/ui/data/App;", "setAvatarImages", "setBackgroundImage", "setCTAText", "setIconImage", "showApp", "showSectionTitle", "stopVideo", "updateUI", "uiState", "Lcom/oculus/panelapp/people/peoplehub/widgets/multiplayer/MultiplayerUIState;", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
@SuppressLint({"NewApi"})
/* loaded from: classes2.dex */
public final class MultiplayerView extends LifecycleAwareBaseView implements View.OnClickListener, View.OnHoverListener, MediaPlayer.OnCompletionListener, MediaPlayer.OnErrorListener, MediaPlayer.OnInfoListener, MediaPlayer.OnPreparedListener {
    public static final long SLIDE_TIME = 125;
    public static final long VIDEO_FADE_TIME = 125;

    @NotNull
    public final TextView appDescriptionText;

    @NotNull
    public final ImageView appImage;

    @NotNull
    public final TextView appIsFreeText;

    @NotNull
    public final TextView appNameText;

    @NotNull
    public final AvatarGenerator avatarGenerator;

    @NotNull
    public final View backgroundBottomOverlay;

    @NotNull
    public final ConstraintLayout backgroundContainer;

    @NotNull
    public final ImageView backgroundImage;

    @NotNull
    public final View backgroundTopOverlay;

    @NotNull
    public final ConstraintLayout bottomContainer;

    @NotNull
    public final ConstraintLayout container;

    @NotNull
    public final OCButton ctaButton;
    public boolean firstRender;

    @NotNull
    public final View hoverListenerView;

    @NotNull
    public final View loadingSpinner;

    @NotNull
    public final ImageView peopleCalloutImage01;

    @NotNull
    public final ImageView peopleCalloutImage02;

    @NotNull
    public final ImageView peopleCalloutImage03;

    @NotNull
    public final View peopleCalloutText;

    @NotNull
    public final TextView sectionTitleText;
    public boolean slidingIn;
    public boolean videoPlaying;

    @NotNull
    public final VideoView videoView;

    @NotNull
    public final MultiplayerViewModel viewModel;

    private final void animateIn() {
        this.slidingIn = true;
        this.ctaButton.setVisibility(0);
        if (this.bottomContainer.getTranslationY() == Utils.MEMORY_PRESSURE_0) {
            this.bottomContainer.setTranslationY(bottomAnimationDistance());
        }
        AnimationUtilsKt.slideY(this.bottomContainer, Utils.MEMORY_PRESSURE_0, 125L, new MultiplayerView$animateIn$1(this));
    }

    @Override // android.media.MediaPlayer.OnErrorListener
    public boolean onError(@NotNull MediaPlayer mediaPlayer, int what, int extra) {
        return true;
    }

    @Override // android.view.View.OnHoverListener
    public boolean onHover(@NotNull View view, @NotNull MotionEvent motionEvent) {
        C2PO.A0K(motionEvent, 1);
        if (motionEvent.getAction() == 9) {
            this.viewModel.onHover(true);
            return true;
        }
        if (motionEvent.getAction() != 10) {
            return false;
        }
        this.viewModel.onHover(false);
        return true;
    }

    @Override // android.media.MediaPlayer.OnInfoListener
    public boolean onInfo(@NotNull MediaPlayer mp, int what, int extra) {
        C2PO.A0K(mp, 0);
        if (what != 3) {
            return false;
        }
        mp.setVolume(Utils.MEMORY_PRESSURE_0, Utils.MEMORY_PRESSURE_0);
        AnimationUtilsKt.fadeOutAndHideView(this.backgroundImage, 125L, null);
        this.videoPlaying = true;
        return true;
    }

    @Override // android.media.MediaPlayer.OnPreparedListener
    public void onPrepared(@NotNull MediaPlayer mp) {
        C2PO.A0K(mp, 0);
        VideoViewUtils.preserveAspectRatio(this.videoView, mp);
    }

    public final void showApp(@NotNull String packageName, boolean showSectionTitle) {
        C2PO.A0K(packageName, 0);
        this.firstRender = true;
        onShow(null);
        this.viewModel.setData(packageName, showSectionTitle);
    }

    public /* synthetic */ MultiplayerView(Context context, AttributeSet attributeSet, int i, C07961lJ c07961lJ) {
        this(context, (i & 2) != 0 ? null : attributeSet);
    }

    private final void animateOut(boolean skipAnimation) {
        if (skipAnimation) {
            onAnimatedOut();
        } else {
            AnimationUtilsKt.slideY(this.bottomContainer, bottomAnimationDistance(), 125L, new MultiplayerView$animateOut$1(this));
        }
    }

    private final void changeVisibilityOfNotLoadingElements(boolean isVisible) {
        ViewUtilsKt.batchChangeVisibility(isVisible, new View[]{this.peopleCalloutText, this.peopleCalloutImage01, this.peopleCalloutImage02, this.peopleCalloutImage03, this.appDescriptionText, this.appNameText, this.appImage, this.sectionTitleText, this.backgroundTopOverlay, this.backgroundBottomOverlay, this.ctaButton, this.appIsFreeText});
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void onAnimatedOut() {
        if (this.slidingIn) {
            return;
        }
        this.ctaButton.setVisibility(8);
        this.bottomContainer.setTranslationY(Utils.MEMORY_PRESSURE_0);
    }

    private final void playVideo() {
        App app;
        MultiplayerUIState A02 = this.viewModel.uiState.A02();
        if (A02 == null || (app = A02.app) == null) {
            return;
        }
        VideoView videoView = this.videoView;
        videoView.setVisibility(0);
        videoView.setVideoPath(app.video);
        videoView.start();
    }

    private final void setAppTitle(App app) {
        this.appIsFreeText.setVisibility(C1Gc.A00(app.isFree ? 1 : 0));
        this.appNameText.setText(app.name);
    }

    private final void setAvatarImages() {
        AvatarGenerator avatarGenerator = this.avatarGenerator;
        avatarGenerator.fillWithAvatar(this.peopleCalloutImage01);
        avatarGenerator.fillWithAvatar(this.peopleCalloutImage02);
        avatarGenerator.fillWithAvatar(this.peopleCalloutImage03);
    }

    private final void setBackgroundImage(App app) {
        ImageView imageView = this.backgroundImage;
        String str = app.coverPortraitImage;
        Resources resources = getResources();
        int dimensionPixelSize = resources.getDimensionPixelSize(R.dimen.home_owner_card_height);
        getResources();
        ImageViewUtils.loadImage(imageView, str, dimensionPixelSize, resources.getDimensionPixelSize(R.dimen.integrity_body_text_width), 0);
    }

    private final void setCTAText(App app) {
        OCButton oCButton;
        Context context;
        int i;
        if (app.isInstalled) {
            oCButton = this.ctaButton;
            context = getContext();
            i = R.string.widget_multiplayer_cta_open_app;
        } else if (app.isDownloading) {
            oCButton = this.ctaButton;
            context = getContext();
            i = R.string.widget_multiplayer_cta_downloading;
        } else {
            boolean z = app.isPurchased;
            oCButton = this.ctaButton;
            context = getContext();
            i = R.string.widget_multiplayer_cta_go_to_store;
            if (z) {
                i = R.string.widget_multiplayer_cta_install;
            }
        }
        oCButton.setText(context.getString(i));
    }

    private final void setIconImage(App app) {
        ImageView imageView = this.appImage;
        String str = app.iconImage;
        Resources resources = getResources();
        int dimensionPixelSize = resources.getDimensionPixelSize(R.dimen.anytime_tablet_common_rectangular_button_height);
        getResources();
        int dimensionPixelSize2 = resources.getDimensionPixelSize(R.dimen.anytime_tablet_common_rectangular_button_height);
        getResources();
        ImageViewUtils.loadImage(imageView, str, dimensionPixelSize, dimensionPixelSize2, resources.getDimensionPixelSize(R.dimen.abc_button_padding_horizontal_material));
    }

    private final void stopVideo() {
        this.videoView.stopPlayback();
        if (!this.videoPlaying) {
            this.videoView.setVisibility(8);
        } else {
            this.videoPlaying = false;
            AnimationUtilsKt.fadeInAndShowView(this.backgroundImage, 125L, new MultiplayerView$stopVideo$1(this));
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void updateUI(MultiplayerUIState uiState) {
        if (uiState.loading) {
            this.loadingSpinner.setVisibility(0);
            changeVisibilityOfNotLoadingElements(false);
            stopVideo();
            return;
        }
        App app = uiState.app;
        if (app != null) {
            this.loadingSpinner.setVisibility(8);
            if (this.firstRender) {
                changeVisibilityOfNotLoadingElements(true);
                this.appDescriptionText.setText(getGameDescription(uiState.app.packageName));
                this.sectionTitleText.setVisibility(C1Gc.A00(uiState.showSectionTitle ? 1 : 0));
                this.backgroundTopOverlay.setVisibility(uiState.showSectionTitle ? 0 : 8);
                setIconImage(app);
                setBackgroundImage(app);
                setAppTitle(app);
                setAvatarImages();
            }
            setCTAText(app);
            if (uiState.isHovering) {
                animateIn();
                playVideo();
            } else {
                animateOut(this.firstRender);
                stopVideo();
            }
            this.firstRender = false;
        }
    }

    @NotNull
    public final MultiplayerViewModel getViewModel() {
        return this.viewModel;
    }

    @Override // android.view.View.OnClickListener
    public void onClick(@Nullable View view) {
        this.viewModel.onClickApp();
        stopVideo();
    }

    private final float bottomAnimationDistance() {
        Resources resources = getResources();
        float dimension = resources.getDimension(R.dimen.anytime_tablet_common_rectangular_button_height);
        getResources();
        return dimension + resources.getDimension(R.dimen.abc_floating_window_z);
    }

    private final String getGameDescription(String packageName) {
        int i;
        switch (packageName.hashCode()) {
            case -1253821979:
                if (!packageName.equals(PeopleHubViewModel.ECHO_VR_VR_PACKAGE_NAME)) {
                    return "";
                }
                i = R.string.people_hub_widget_multiplayer_echo_vr;
                break;
            case -467730993:
                if (!packageName.equals(PeopleHubViewModel.AMONG_US_VR_PACKAGE_NAME)) {
                    return "";
                }
                i = R.string.people_hub_widget_multiplayer_among_us;
                break;
            case 2021535893:
                if (!packageName.equals(PeopleHubViewModel.WALKABOUT_MINI_GOLF_PACKAGE_NAME)) {
                    return "";
                }
                i = R.string.people_hub_widget_multiplayer_mini_golf;
                break;
            case 2098551031:
                if (!packageName.equals(PeopleHubViewModel.REC_ROOM_PACKAGE_NAME)) {
                    return "";
                }
                i = R.string.people_hub_widget_multiplayer_rec_room;
                break;
            default:
                return "";
        }
        Integer valueOf = Integer.valueOf(i);
        if (valueOf == null) {
            return "";
        }
        String string = getContext().getString(valueOf.intValue());
        C2PO.A0E(string);
        return string;
    }

    @Override // android.media.MediaPlayer.OnCompletionListener
    public void onCompletion(@Nullable MediaPlayer mediaPlayer) {
        stopVideo();
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    @JvmOverloads
    public MultiplayerView(@NotNull Context context) {
        this(context, null);
        C2PO.A0K(context, 1);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    @JvmOverloads
    public MultiplayerView(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        C2PO.A0K(context, 1);
        DiGraph.Companion companion = DiGraph.INSTANCE;
        C0Em acquireViewModel = acquireViewModel(MultiplayerViewModel.class, companion.getInstance().getPeopleHubScope().getMultiplayerScope().provideMultiplayerViewModelFactory());
        C2PO.A0E(acquireViewModel);
        MultiplayerViewModel multiplayerViewModel = (MultiplayerViewModel) acquireViewModel;
        this.viewModel = multiplayerViewModel;
        this.avatarGenerator = new AvatarGenerator(context);
        this.firstRender = true;
        LifecycleAwareBaseView.inflate(context, R.layout.people_hub_widget_multiplayer, this);
        View findViewById = findViewById(R.id.container);
        C2PO.A0E(findViewById);
        ConstraintLayout constraintLayout = (ConstraintLayout) findViewById;
        this.container = constraintLayout;
        View findViewById2 = findViewById(R.id.background_image);
        C2PO.A0E(findViewById2);
        this.backgroundImage = (ImageView) findViewById2;
        View findViewById3 = findViewById(R.id.app_image);
        C2PO.A0E(findViewById3);
        this.appImage = (ImageView) findViewById3;
        View findViewById4 = findViewById(R.id.app_name_text);
        C2PO.A0E(findViewById4);
        this.appNameText = (TextView) findViewById4;
        View findViewById5 = findViewById(R.id.app_is_free_text);
        C2PO.A0E(findViewById5);
        this.appIsFreeText = (TextView) findViewById5;
        View findViewById6 = findViewById(R.id.app_description_text);
        C2PO.A0E(findViewById6);
        this.appDescriptionText = (TextView) findViewById6;
        View findViewById7 = findViewById(R.id.section_title_text);
        C2PO.A0E(findViewById7);
        this.sectionTitleText = (TextView) findViewById7;
        View findViewById8 = findViewById(R.id.cta_button);
        C2PO.A0E(findViewById8);
        OCButton oCButton = (OCButton) findViewById8;
        this.ctaButton = oCButton;
        View findViewById9 = findViewById(R.id.video_view);
        C2PO.A0E(findViewById9);
        VideoView videoView = (VideoView) findViewById9;
        this.videoView = videoView;
        View findViewById10 = findViewById(R.id.hover_listener);
        C2PO.A0E(findViewById10);
        this.hoverListenerView = findViewById10;
        View findViewById11 = findViewById(R.id.people_callout_text);
        C2PO.A0E(findViewById11);
        this.peopleCalloutText = findViewById11;
        View findViewById12 = findViewById(R.id.people_callout_image_03);
        C2PO.A0E(findViewById12);
        this.peopleCalloutImage03 = (ImageView) findViewById12;
        View findViewById13 = findViewById(R.id.people_callout_image_02);
        C2PO.A0E(findViewById13);
        this.peopleCalloutImage02 = (ImageView) findViewById13;
        View findViewById14 = findViewById(R.id.people_callout_image_01);
        C2PO.A0E(findViewById14);
        this.peopleCalloutImage01 = (ImageView) findViewById14;
        View findViewById15 = findViewById(R.id.multiplayer_loading_spinner);
        C2PO.A0E(findViewById15);
        this.loadingSpinner = findViewById15;
        View findViewById16 = findViewById(R.id.background_image_bottom_overlay);
        C2PO.A0E(findViewById16);
        this.backgroundBottomOverlay = findViewById16;
        View findViewById17 = findViewById(R.id.background_image_top_overlay);
        C2PO.A0E(findViewById17);
        this.backgroundTopOverlay = findViewById17;
        View findViewById18 = findViewById(R.id.bottom_container);
        C2PO.A0E(findViewById18);
        this.bottomContainer = (ConstraintLayout) findViewById18;
        View findViewById19 = findViewById(R.id.bg_container);
        C2PO.A0E(findViewById19);
        ConstraintLayout constraintLayout2 = (ConstraintLayout) findViewById19;
        this.backgroundContainer = constraintLayout2;
        findViewById10.setOnHoverListener(this);
        constraintLayout.setClipToOutline(true);
        GradientDrawable gradientDrawable = new GradientDrawable();
        gradientDrawable.setCornerRadius(OCConstants.getAppTileBorderRadiusInPixels(context.getTheme()) + 8);
        constraintLayout2.setBackground(gradientDrawable);
        constraintLayout2.setClipToOutline(true);
        oCButton.setVisibility(8);
        oCButton.mOnClickListener = this;
        oCButton.mEventHandler = companion.getInstance().ocEventHandler;
        videoView.setVisibility(8);
        videoView.setAudioFocusRequest(0);
        videoView.setOnPreparedListener(this);
        videoView.setOnErrorListener(this);
        videoView.setOnInfoListener(this);
        videoView.setOnCompletionListener(this);
        MultiplayerUIState A02 = multiplayerViewModel.uiState.A02();
        if (A02 != null) {
            updateUI(A02);
        }
        multiplayerViewModel.uiState.A06(this, new C0Eg() { // from class: com.oculus.panelapp.people.peoplehub.widgets.multiplayer.MultiplayerView.4
            @Override // kotlin.C0Eg
            public final void onChanged(MultiplayerUIState multiplayerUIState) {
                MultiplayerView multiplayerView = MultiplayerView.this;
                C2PO.A0F(multiplayerUIState);
                multiplayerView.updateUI(multiplayerUIState);
            }
        });
    }
}
