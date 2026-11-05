package com.oculus.panelapp.destinationui.pause;

import android.content.Context;
import android.content.res.Resources;
import android.net.Uri;
import android.os.Handler;
import android.os.Looper;
import android.util.AttributeSet;
import android.util.Log;
import android.util.Pair;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewTreeObserver;
import android.widget.ImageView;
import androidx.annotation.VisibleForTesting;
import androidx.databinding.ViewDataBinding;
import com.facebook.common.identifiers.SafeUUIDGenerator;
import com.facebook.drawee.backends.pipeline.Fresco;
import com.oculus.common.funnellogger.SimpleClickLogger;
import com.oculus.common.funnellogger.model.ClickEvent;
import com.oculus.common.funnellogger.model.Surface;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.presence.PresenceSessionHelper;
import com.oculus.common.systemtooltip.TooltipDelay;
import com.oculus.common.systemtooltip.TooltipOnHoverListener;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTooltip;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.PreferencesManager;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.panelapp.destinationui.DestinationUiPanelApp;
import com.oculus.panelapp.destinationui.R;
import com.oculus.panelapp.destinationui.components.ContextualButtonsView;
import com.oculus.panelapp.destinationui.databinding.ContexualButtonsBinding;
import com.oculus.panelapp.destinationui.databinding.PauseViewBinding;
import com.oculus.panelapp.destinationui.databinding.UserListTemplateBinding;
import com.oculus.panelapp.destinationui.dialog.HomeOptionsTravelDialog;
import com.oculus.panelapp.destinationui.list.UserListTemplateView;
import com.oculus.panelapp.destinationui.model.CopresentUser;
import com.oculus.panelapp.destinationui.pause.PauseDestinationViewModel;
import com.oculus.panelapp.destinationui.utils.BackgroundImageHelper;
import com.oculus.panelapp.destinationui.utils.PauseStateResult;
import com.oculus.panelapp.destinationui.utils.RosterManager;
import com.oculus.qplclient.QplClient;
import com.oculus.socialdialogs.SocialPartyDialogs;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.tablet.view.BaseView;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.systemtooltip.TooltipDefinition;
import com.oculus.vrshell.panels.systemtooltip.TooltipPosition;
import com.oculus.vrshell.panels.telemetry.SourceConstants;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: PauseDestinationView.kt */
@Metadata
/* loaded from: classes2.dex */
public final class PauseDestinationView extends BaseView {

    @NotNull
    private static final String DISABLED_INVITE_BUTTON_TOOLTIP_ID = "anytime_tablet_destination_ui_v2_disabled_invite_button";

    @NotNull
    public static final String INVITE_BUTTON_OGA_SEEN_KEY = "destination_ui_invite_button_oga_seen";

    @NotNull
    private static final String LOG_AUI_ROSTER_INVITE_BUTTON_CLICKED = "log_aui_roster_invite_button_clicked";

    @NotNull
    private static final String ROSTER_BUTTON_TOOLTIP_ID = "anytime_tablet_destination_ui_v2_roster_button";

    @NotNull
    private String backgroundImageUri;
    private ImageView backgroundView;
    private PauseViewBinding binding;

    @Nullable
    private SimpleClickLogger clickLogger;
    private boolean coldStart;
    private ContextualButtonsView contextualButtons;

    @NotNull
    private final OCTooltip inviteButtonTooltip;

    @NotNull
    private final Runnable inviteButtonTooltipCallback;
    private String layerName;
    private Handler mainLooperHandler;
    private DestinationUiPanelApp panelApp;
    private PreferencesManager.PreferencesListener preferencesListener;

    @NotNull
    private final PreferencesManager preferencesManager;
    private QplClient qplClient;
    private boolean renderListenerSet;

    @Nullable
    private UserListTemplateView userListTemplateView;
    public PauseDestinationViewModel viewModel;

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(PauseDestinationView.class);

    /* compiled from: PauseDestinationView.kt */
    @Metadata
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[PauseState.values().length];
            try {
                iArr[PauseState.GROUP.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[PauseState.RECENTLY_PLAYED.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    @VisibleForTesting
    public static /* synthetic */ void getViewModel$annotations() {
    }

    public PauseDestinationView(@Nullable Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.preferencesManager = new PreferencesManager();
        this.inviteButtonTooltip = new OCTooltip(context);
        this.inviteButtonTooltipCallback = new Runnable() { // from class: com.oculus.panelapp.destinationui.pause.PauseDestinationView$inviteButtonTooltipCallback$1
            @Override // java.lang.Runnable
            public final void run() {
                this.this$0.inviteButtonTooltip.show();
            }
        };
        this.backgroundImageUri = "";
        this.coldStart = true;
    }

    @NotNull
    public final PauseDestinationViewModel getViewModel() {
        PauseDestinationViewModel pauseDestinationViewModel = this.viewModel;
        if (pauseDestinationViewModel != null) {
            return pauseDestinationViewModel;
        }
        Intrinsics.throwUninitializedPropertyAccessException("viewModel");
        return null;
    }

    public final void setViewModel(@NotNull PauseDestinationViewModel pauseDestinationViewModel) {
        Intrinsics.checkNotNullParameter(pauseDestinationViewModel, "<set-?>");
        this.viewModel = pauseDestinationViewModel;
    }

    public final void initialize(@NotNull DestinationUiPanelApp panelApp, @NotNull String layerName, @NotNull String prelaunchPackageName, @NotNull ImageView backgroundView, @NotNull ViewDataBinding viewBinding) {
        DestinationUiPanelApp destinationUiPanelApp;
        Handler handler;
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(layerName, "layerName");
        Intrinsics.checkNotNullParameter(prelaunchPackageName, "prelaunchPackageName");
        Intrinsics.checkNotNullParameter(backgroundView, "backgroundView");
        Intrinsics.checkNotNullParameter(viewBinding, "viewBinding");
        this.panelApp = panelApp;
        this.layerName = layerName;
        this.backgroundView = backgroundView;
        this.binding = (PauseViewBinding) viewBinding;
        this.mainLooperHandler = new Handler(Looper.getMainLooper());
        DestinationUiPanelApp destinationUiPanelApp2 = this.panelApp;
        if (destinationUiPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp2 = null;
        }
        Context context = destinationUiPanelApp2.getContext();
        Intrinsics.checkNotNullExpressionValue(context, "this.panelApp.context");
        DestinationUiPanelApp destinationUiPanelApp3 = this.panelApp;
        if (destinationUiPanelApp3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        } else {
            destinationUiPanelApp = destinationUiPanelApp3;
        }
        PresenceSessionHelper presenceSessionHelper = panelApp.getPresenceSessionHelper();
        Handler handler2 = this.mainLooperHandler;
        if (handler2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("mainLooperHandler");
            handler = null;
        } else {
            handler = handler2;
        }
        setViewModel(new PauseDestinationViewModel(context, destinationUiPanelApp, prelaunchPackageName, presenceSessionHelper, handler));
        PauseViewBinding pauseViewBinding = this.binding;
        if (pauseViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            pauseViewBinding = null;
        }
        pauseViewBinding.setViewModel(getViewModel());
        QplClient qplClient = QplClient.getInstance();
        Intrinsics.checkNotNullExpressionValue(qplClient, "getInstance()");
        this.qplClient = qplClient;
        initializeAppChangeCallback();
        initializeContextualButtons();
        initializeInviteToAppButton();
        initializePrimaryButton();
        initializeSecondaryButton();
        initializeInviteButtonTooltip();
        inflateTemplate();
        initializeRosterChangeCallback();
        initializeFunnelLogger();
    }

    public final void updateAppPackage(@NotNull String prelaunchPackageName) {
        Intrinsics.checkNotNullParameter(prelaunchPackageName, "prelaunchPackageName");
        getViewModel().updateApp(prelaunchPackageName);
    }

    private final void initializeAppChangeCallback() {
        getViewModel().setUpdateUIOnAppChange(new PauseDestinationViewModel.AppUpdateCallback() { // from class: com.oculus.panelapp.destinationui.pause.PauseDestinationView.initializeAppChangeCallback.1
            @Override // com.oculus.panelapp.destinationui.pause.PauseDestinationViewModel.AppUpdateCallback
            public void onBackgroundChange(@Nullable String str) {
                PauseDestinationView.this.updateBackgroundImage(str);
            }
        });
    }

    private final void initializeContextualButtons() {
        PauseViewBinding pauseViewBinding = this.binding;
        PauseViewBinding pauseViewBinding2 = null;
        if (pauseViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            pauseViewBinding = null;
        }
        View root = pauseViewBinding.contexualButtons.getRoot();
        Intrinsics.checkNotNull(root, "null cannot be cast to non-null type com.oculus.panelapp.destinationui.components.ContextualButtonsView");
        this.contextualButtons = (ContextualButtonsView) root;
        ContextualButtonsView contextualButtonsView = this.contextualButtons;
        if (contextualButtonsView == null) {
            Intrinsics.throwUninitializedPropertyAccessException("contextualButtons");
            contextualButtonsView = null;
        }
        DestinationUiPanelApp destinationUiPanelApp = this.panelApp;
        if (destinationUiPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        }
        String str = this.layerName;
        if (str == null) {
            Intrinsics.throwUninitializedPropertyAccessException("layerName");
            str = null;
        }
        PauseViewBinding pauseViewBinding3 = this.binding;
        if (pauseViewBinding3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
        } else {
            pauseViewBinding2 = pauseViewBinding3;
        }
        ContexualButtonsBinding contexualButtonsBinding = pauseViewBinding2.contexualButtons;
        Intrinsics.checkNotNullExpressionValue(contexualButtonsBinding, "binding.contexualButtons");
        contextualButtonsView.initialize(destinationUiPanelApp, str, contexualButtonsBinding);
    }

    private final void initializeRosterChangeCallback() {
        getViewModel().setRosterUpdateCallback(new PauseDestinationViewModel.RosterUpdateCallback() { // from class: com.oculus.panelapp.destinationui.pause.PauseDestinationView.initializeRosterChangeCallback.1
            @Override // com.oculus.panelapp.destinationui.pause.PauseDestinationViewModel.RosterUpdateCallback
            public void onRosterChange(@Nullable String str, @Nullable String str2, @NotNull List<CopresentUser> users, @Nullable String str3) throws Resources.NotFoundException {
                UserListTemplateView userListTemplateView;
                Intrinsics.checkNotNullParameter(users, "users");
                if (str2 == null || users.isEmpty()) {
                    PauseViewBinding pauseViewBinding = PauseDestinationView.this.binding;
                    if (pauseViewBinding == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("binding");
                        pauseViewBinding = null;
                    }
                    pauseViewBinding.rosterTemplate.removeAllViews();
                    PauseDestinationView.this.userListTemplateView = null;
                    return;
                }
                if (PauseDestinationView.this.userListTemplateView == null) {
                    PauseDestinationView.this.inflateTemplate();
                }
                UserListTemplateView userListTemplateView2 = PauseDestinationView.this.userListTemplateView;
                if (userListTemplateView2 != null) {
                    userListTemplateView2.updateList(str2, users);
                }
                if (PauseDestinationView.this.getViewModel().getState() == PauseState.GROUP && (userListTemplateView = PauseDestinationView.this.userListTemplateView) != null) {
                    userListTemplateView.initializeFriendingTooltip(str3);
                }
                PauseDestinationView.this.maybeCreateInviteButtonTooltip(str3, str);
            }
        });
    }

    private final void initializePrimaryButton() {
        PauseViewBinding pauseViewBinding = this.binding;
        DestinationUiPanelApp destinationUiPanelApp = null;
        if (pauseViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            pauseViewBinding = null;
        }
        OCButton oCButton = pauseViewBinding.primaryActionButton;
        DestinationUiPanelApp destinationUiPanelApp2 = this.panelApp;
        if (destinationUiPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
        } else {
            destinationUiPanelApp = destinationUiPanelApp2;
        }
        oCButton.setEventHandler(destinationUiPanelApp);
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.destinationui.pause.PauseDestinationView$initializePrimaryButton$1$onClickListener$1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.this$0.resume();
            }
        });
    }

    private final void initializeSecondaryButton() {
        PauseViewBinding pauseViewBinding = this.binding;
        DestinationUiPanelApp destinationUiPanelApp = null;
        if (pauseViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            pauseViewBinding = null;
        }
        OCButton oCButton = pauseViewBinding.secondaryActionButton;
        DestinationUiPanelApp destinationUiPanelApp2 = this.panelApp;
        if (destinationUiPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
        } else {
            destinationUiPanelApp = destinationUiPanelApp2;
        }
        oCButton.setEventHandler(destinationUiPanelApp);
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.destinationui.pause.PauseDestinationView$initializeSecondaryButton$1$1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) throws Resources.NotFoundException {
                this.this$0.maybeShowHomeOptionsTravelDialog();
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void updateBackgroundImage(String str) {
        if (Intrinsics.areEqual(this.backgroundImageUri, str) || str == null) {
            return;
        }
        this.backgroundImageUri = str;
        BackgroundImageHelper backgroundImageHelper = BackgroundImageHelper.INSTANCE;
        String str2 = this.backgroundImageUri;
        ImageView imageView = this.backgroundView;
        DestinationUiPanelApp destinationUiPanelApp = null;
        if (imageView == null) {
            Intrinsics.throwUninitializedPropertyAccessException("backgroundView");
            imageView = null;
        }
        DestinationUiPanelApp destinationUiPanelApp2 = this.panelApp;
        if (destinationUiPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
        } else {
            destinationUiPanelApp = destinationUiPanelApp2;
        }
        backgroundImageHelper.updateBackgroundImage(str2, imageView, destinationUiPanelApp, true);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void inflateTemplate() {
        UserListTemplateView userListTemplateView;
        int i = WhenMappings.$EnumSwitchMapping$0[getViewModel().getState().ordinal()];
        if (i == 1 || i == 2) {
            Log.d(TAG, "Inflating template");
            LayoutInflater layoutInflaterFrom = LayoutInflater.from(getContext());
            PauseViewBinding pauseViewBinding = this.binding;
            DestinationUiPanelApp destinationUiPanelApp = null;
            if (pauseViewBinding == null) {
                Intrinsics.throwUninitializedPropertyAccessException("binding");
                pauseViewBinding = null;
            }
            UserListTemplateBinding userListTemplateBindingInflate = UserListTemplateBinding.inflate(layoutInflaterFrom, pauseViewBinding.rosterTemplate, true);
            Intrinsics.checkNotNullExpressionValue(userListTemplateBindingInflate, "inflate(\n               …ing.rosterTemplate, true)");
            View root = userListTemplateBindingInflate.getRoot();
            Intrinsics.checkNotNull(root, "null cannot be cast to non-null type com.oculus.panelapp.destinationui.list.UserListTemplateView");
            this.userListTemplateView = (UserListTemplateView) root;
            String userListTitle = getViewModel().getUserListTitle();
            if (userListTitle == null || (userListTemplateView = this.userListTemplateView) == null) {
                return;
            }
            DestinationUiPanelApp destinationUiPanelApp2 = this.panelApp;
            if (destinationUiPanelApp2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            } else {
                destinationUiPanelApp = destinationUiPanelApp2;
            }
            userListTemplateView.initialize(destinationUiPanelApp, userListTemplateBindingInflate, userListTitle, getViewModel().getUsersForCurrentState());
        }
    }

    private final void initializeInviteButtonTooltip() {
        String[] strArr = {INVITE_BUTTON_OGA_SEEN_KEY};
        this.preferencesListener = new PreferencesManager.PreferencesListener() { // from class: com.oculus.panelapp.destinationui.pause.PauseDestinationView.initializeInviteButtonTooltip.1
            public void onConnectionEstablished() {
            }

            public void onConnectionLost() {
            }

            public void onChanged(@NotNull String[] keys) throws Resources.NotFoundException {
                Intrinsics.checkNotNullParameter(keys, "keys");
                PauseDestinationView pauseDestinationView = PauseDestinationView.this;
                pauseDestinationView.maybeCreateInviteButtonTooltip(pauseDestinationView.getViewModel().getFriendableUserId(), PauseDestinationView.this.getViewModel().getTitleText());
            }
        };
        PreferencesManager preferencesManager = this.preferencesManager;
        PreferencesManager.PreferencesListener preferencesListener = this.preferencesListener;
        if (preferencesListener == null) {
            Intrinsics.throwUninitializedPropertyAccessException("preferencesListener");
            preferencesListener = null;
        }
        preferencesManager.setListener(preferencesListener, strArr);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void maybeCreateInviteButtonTooltip(String str, String str2) throws Resources.NotFoundException {
        Pair pair = this.preferencesManager.getBoolean(INVITE_BUTTON_OGA_SEEN_KEY);
        if (getViewModel().getState() == PauseState.GROUP) {
            Object obj = pair.first;
            Intrinsics.checkNotNullExpressionValue(obj, "preference.first");
            if (!((Boolean) obj).booleanValue() || ((Boolean) pair.second).booleanValue()) {
                return;
            }
            String str3 = str;
            if (str3 == null || str3.length() == 0) {
                this.inviteButtonTooltip.setDismissButtonVisibility(true);
                OCTooltip oCTooltip = this.inviteButtonTooltip;
                String string = getResources().getString(R.string.tooltip_invite_button_oga, str2);
                OCTooltip.OCTooltipPosition oCTooltipPosition = OCTooltip.OCTooltipPosition.TOP;
                PauseViewBinding pauseViewBinding = this.binding;
                if (pauseViewBinding == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("binding");
                    pauseViewBinding = null;
                }
                OCButton oCButton = pauseViewBinding.rosterInviteButton;
                DestinationUiPanelApp destinationUiPanelApp = this.panelApp;
                if (destinationUiPanelApp == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                    destinationUiPanelApp = null;
                }
                oCTooltip.configureTooltip(string, oCTooltipPosition, oCButton, destinationUiPanelApp, null);
                this.inviteButtonTooltip.setIcon(getContext().getResources().getDrawable(com.oculus.common.quickpromotion.R.drawable.qp_tooltip_filled_tip_icon, getContext().getTheme()));
                this.inviteButtonTooltip.setIconVisibility(true);
                if (getViewModel().getInviteButtonEnabled() && getViewModel().getInviteButtonVisibility() == 0) {
                    PauseViewBinding pauseViewBinding2 = this.binding;
                    if (pauseViewBinding2 == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("binding");
                        pauseViewBinding2 = null;
                    }
                    pauseViewBinding2.rosterInviteButton.post(this.inviteButtonTooltipCallback);
                    this.preferencesManager.set(INVITE_BUTTON_OGA_SEEN_KEY, true);
                    RosterManager.Companion companion = RosterManager.Companion;
                    DestinationUiPanelApp destinationUiPanelApp2 = this.panelApp;
                    if (destinationUiPanelApp2 == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                        destinationUiPanelApp2 = null;
                    }
                    companion.logInviteButtonTooltipShown(destinationUiPanelApp2);
                }
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void resume() {
        DestinationUiPanelApp destinationUiPanelApp = this.panelApp;
        if (destinationUiPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        }
        destinationUiPanelApp.actionPauseStateResult(PauseStateResult.RESUME);
        DestinationUiPanelApp destinationUiPanelApp2 = this.panelApp;
        if (destinationUiPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp2 = null;
        }
        destinationUiPanelApp2.logButtonClick(ClickEventButtonId.AUI_DESTINATION_UI_V2_RESUME);
        String appId = getViewModel().getAppId();
        if (appId != null) {
            logClick(appId, ClickEvent.RESUME_APP);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void quit() {
        QplClient qplClient = this.qplClient;
        if (qplClient == null) {
            Intrinsics.throwUninitializedPropertyAccessException("qplClient");
            qplClient = null;
        }
        qplClient.markerPoint(422451884, "dui_pause_dest_view_quit_app");
        DestinationUiPanelApp destinationUiPanelApp = this.panelApp;
        if (destinationUiPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        }
        destinationUiPanelApp.actionPauseStateResult(PauseStateResult.QUIT);
        DestinationUiPanelApp destinationUiPanelApp2 = this.panelApp;
        if (destinationUiPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp2 = null;
        }
        destinationUiPanelApp2.actionQuitAndHide();
        DestinationUiPanelApp destinationUiPanelApp3 = this.panelApp;
        if (destinationUiPanelApp3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp3 = null;
        }
        destinationUiPanelApp3.logButtonClick(ClickEventButtonId.AUI_DESTINATION_UI_V2_QUIT);
        String appId = getViewModel().getAppId();
        if (appId != null) {
            logClick(appId, ClickEvent.CLOSE_APP);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void goToPartyLeaderHome(PresenceSessionHelper presenceSessionHelper, String str) {
        Log.d(TAG, "Attempting to travel to party leader home");
        QplClient qplClient = this.qplClient;
        if (qplClient == null) {
            Intrinsics.throwUninitializedPropertyAccessException("qplClient");
            qplClient = null;
        }
        qplClient.markerPoint(422451884, "dui_pause_dest_view_leader_home");
        if (presenceSessionHelper != null) {
            presenceSessionHelper.travelToAnchoredHome(new PresenceSessionHelper.TravelCallback() { // from class: com.oculus.panelapp.destinationui.pause.PauseDestinationView.goToPartyLeaderHome.1
                @Override // com.oculus.common.presence.PresenceSessionHelper.TravelCallback
                public void onTravelFailed() {
                    Log.d(PauseDestinationView.TAG, "User was unable to travel because AnchoredHomeGroup was not found.");
                    QplClient qplClient2 = PauseDestinationView.this.qplClient;
                    if (qplClient2 == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("qplClient");
                        qplClient2 = null;
                    }
                    qplClient2.markerPoint(422451884, "dui_pause_dest_view_leader_home_failed");
                    QplClient qplClient3 = PauseDestinationView.this.qplClient;
                    if (qplClient3 == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("qplClient");
                        qplClient3 = null;
                    }
                    qplClient3.markerEnd(422451884, (short) 3);
                }
            }, SourceConstants.AUI_DESTINATION_UI_V2_QUIT_TO_ANCHORED_HOME, str);
        }
    }

    private final void initializeInviteToAppButton() {
        DestinationUiPanelApp destinationUiPanelApp = this.panelApp;
        DestinationUiPanelApp destinationUiPanelApp2 = null;
        if (destinationUiPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        }
        final UnifiedTelemetryLogger unifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(destinationUiPanelApp.getContext());
        PauseViewBinding pauseViewBinding = this.binding;
        if (pauseViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            pauseViewBinding = null;
        }
        OCButton oCButton = pauseViewBinding.rosterInviteButton;
        DestinationUiPanelApp destinationUiPanelApp3 = this.panelApp;
        if (destinationUiPanelApp3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp3 = null;
        }
        oCButton.setEventHandler(destinationUiPanelApp3);
        PauseViewBinding pauseViewBinding2 = this.binding;
        if (pauseViewBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            pauseViewBinding2 = null;
        }
        pauseViewBinding2.rosterInviteButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.destinationui.pause.PauseDestinationView.initializeInviteToAppButton.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                unifiedTelemetryLogger.reportEvent(new AnalyticsEvent(PauseDestinationView.LOG_AUI_ROSTER_INVITE_BUTTON_CLICKED), false);
                Uri uriBuild = new Uri.Builder().appendPath("application_invites").appendQueryParameter("state", SocialPartyDialogs.INVITE_ACTION).appendQueryParameter("source", SourceConstants.DESTINATION_UI_ROSTER_BUTTON).build();
                DestinationUiPanelApp destinationUiPanelApp4 = this.panelApp;
                if (destinationUiPanelApp4 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                    destinationUiPanelApp4 = null;
                }
                destinationUiPanelApp4.actionNavigate(SystemUXRoute.SOCIAL_OVERLAY_PANEL, uriBuild.toString());
            }
        });
        PauseViewBinding pauseViewBinding3 = this.binding;
        if (pauseViewBinding3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            pauseViewBinding3 = null;
        }
        OCButton oCButton2 = pauseViewBinding3.rosterInviteButton;
        Context context = getContext();
        DestinationUiPanelApp destinationUiPanelApp4 = this.panelApp;
        if (destinationUiPanelApp4 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp4 = null;
        }
        oCButton2.setOnHoverListener(new TooltipOnHoverListener(context, destinationUiPanelApp4.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.destinationui.pause.PauseDestinationView.initializeInviteToAppButton.2
            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @NotNull
            public TooltipDefinition getTooltipDefinition() throws Resources.NotFoundException {
                Resources resources;
                String str = PauseDestinationView.this.layerName;
                String string = null;
                if (str == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("layerName");
                    str = null;
                }
                Context context2 = PauseDestinationView.this.getContext();
                if (context2 != null && (resources = context2.getResources()) != null) {
                    string = resources.getString(R.string.tooltip_roster_invite);
                }
                return new TooltipDefinition(str, string, TooltipPosition.Top, PauseDestinationView.ROSTER_BUTTON_TOOLTIP_ID);
            }
        });
        PauseViewBinding pauseViewBinding4 = this.binding;
        if (pauseViewBinding4 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            pauseViewBinding4 = null;
        }
        View view = pauseViewBinding4.inviteDisabledButtonViewForTooltip;
        Context context2 = getContext();
        DestinationUiPanelApp destinationUiPanelApp5 = this.panelApp;
        if (destinationUiPanelApp5 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
        } else {
            destinationUiPanelApp2 = destinationUiPanelApp5;
        }
        view.setOnHoverListener(new TooltipOnHoverListener(context2, destinationUiPanelApp2.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.destinationui.pause.PauseDestinationView.initializeInviteToAppButton.3
            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @NotNull
            public TooltipDefinition getTooltipDefinition() throws Resources.NotFoundException {
                Resources resources;
                String str = PauseDestinationView.this.layerName;
                String string = null;
                if (str == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("layerName");
                    str = null;
                }
                Context context3 = PauseDestinationView.this.getContext();
                if (context3 != null && (resources = context3.getResources()) != null) {
                    string = resources.getString(R.string.tooltip_roster_invite_disabled);
                }
                return new TooltipDefinition(str, string, TooltipPosition.Top, PauseDestinationView.DISABLED_INVITE_BUTTON_TOOLTIP_ID);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void maybeShowHomeOptionsTravelDialog() throws Resources.NotFoundException {
        Log.i(TAG, "maybeShowHomeOptionsTravelDialog isViewerInCall: " + getViewModel().isViewerInCall() + " - isCopresenceEnabled: " + getViewModel().isCopresenceEnabled() + " - hasAnchoredHome: " + getViewModel().hasAnchoredHome() + " - isViewerCallOwner: " + getViewModel().isViewerCallOwner());
        markTravelFlowStart("dui_pause_dest_view_show");
        final String string = SafeUUIDGenerator.randomUUID().toString();
        Intrinsics.checkNotNullExpressionValue(string, "randomUUID().toString()");
        DestinationUiPanelApp destinationUiPanelApp = this.panelApp;
        if (destinationUiPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        }
        destinationUiPanelApp.logButtonClick(ClickEventButtonId.AUI_DESTINATION_UI_V2_QUIT, string);
        DestinationUiPanelApp destinationUiPanelApp2 = this.panelApp;
        if (destinationUiPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp2 = null;
        }
        final PresenceSessionHelper presenceSessionHelper = destinationUiPanelApp2.getPresenceSessionHelper();
        if (!getViewModel().isViewerInCall() || !getViewModel().hasAnchoredHome() || !getViewModel().isCopresenceEnabled()) {
            quit();
            QplClient qplClient = this.qplClient;
            if (qplClient == null) {
                Intrinsics.throwUninitializedPropertyAccessException("qplClient");
                qplClient = null;
            }
            qplClient.markerPoint(422451884, "dui_pause_dest_view_quit_no_anchored_home_to_travel");
            QplClient qplClient2 = this.qplClient;
            if (qplClient2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("qplClient");
                qplClient2 = null;
            }
            qplClient2.markerEnd(422451884, (short) 4);
            return;
        }
        if (getViewModel().isViewerCallOwner()) {
            quit();
            QplClient qplClient3 = this.qplClient;
            if (qplClient3 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("qplClient");
                qplClient3 = null;
            }
            qplClient3.markerPoint(422451884, "dui_pause_dest_view_quit_leader_own_home");
            goToPartyLeaderHome(presenceSessionHelper, string);
            return;
        }
        HomeOptionsTravelDialog homeOptionsTravelDialog = HomeOptionsTravelDialog.INSTANCE;
        DestinationUiPanelApp destinationUiPanelApp3 = this.panelApp;
        if (destinationUiPanelApp3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp3 = null;
        }
        Context context = destinationUiPanelApp3.getContext();
        Intrinsics.checkNotNullExpressionValue(context, "panelApp.context");
        DialogDefinitionCustom homeOptionsTravelDialog2 = homeOptionsTravelDialog.getInstance(context);
        homeOptionsTravelDialog2.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.destinationui.pause.PauseDestinationView.maybeShowHomeOptionsTravelDialog.1
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                if (Intrinsics.areEqual(dialogResult.getDialogAction(), HomeOptionsTravelDialog.ACTION_YOUR_HOME)) {
                    DestinationUiPanelApp destinationUiPanelApp4 = PauseDestinationView.this.panelApp;
                    if (destinationUiPanelApp4 == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                        destinationUiPanelApp4 = null;
                    }
                    destinationUiPanelApp4.logButtonClick(ClickEventButtonId.AUI_DESTINATION_UI_V2_QUIT_TO_OWN_HOME, string);
                    PauseDestinationView.this.quit();
                    QplClient qplClient4 = PauseDestinationView.this.qplClient;
                    if (qplClient4 == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("qplClient");
                        qplClient4 = null;
                    }
                    qplClient4.markerPoint(422451884, "dui_pause_dest_view_quit_solo_home");
                    QplClient qplClient5 = PauseDestinationView.this.qplClient;
                    if (qplClient5 == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("qplClient");
                        qplClient5 = null;
                    }
                    qplClient5.markerEnd(422451884, (short) 2);
                    return true;
                }
                if (Intrinsics.areEqual(dialogResult.getDialogAction(), HomeOptionsTravelDialog.ACTION_PARTY_LEADER_HOME)) {
                    DestinationUiPanelApp destinationUiPanelApp5 = PauseDestinationView.this.panelApp;
                    if (destinationUiPanelApp5 == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                        destinationUiPanelApp5 = null;
                    }
                    destinationUiPanelApp5.logButtonClick(ClickEventButtonId.AUI_DESTINATION_UI_V2_QUIT_TO_ANCHORED_HOME, string);
                    PauseDestinationView.this.quit();
                    PauseDestinationView.this.goToPartyLeaderHome(presenceSessionHelper, string);
                    return true;
                }
                QplClient qplClient6 = PauseDestinationView.this.qplClient;
                if (qplClient6 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("qplClient");
                    qplClient6 = null;
                }
                qplClient6.markerPoint(422451884, "dui_pause_dest_view_quit_dialog_cancel");
                QplClient qplClient7 = PauseDestinationView.this.qplClient;
                if (qplClient7 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("qplClient");
                    qplClient7 = null;
                }
                qplClient7.markerEnd(422451884, (short) 4);
                DestinationUiPanelApp destinationUiPanelApp6 = PauseDestinationView.this.panelApp;
                if (destinationUiPanelApp6 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                    destinationUiPanelApp6 = null;
                }
                destinationUiPanelApp6.logButtonClick(ClickEventButtonId.AUI_DESTINATION_UI_V2_QUIT_DIALOG_CANCEL, string);
                return true;
            }
        });
        DestinationUiPanelApp destinationUiPanelApp4 = this.panelApp;
        if (destinationUiPanelApp4 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp4 = null;
        }
        destinationUiPanelApp4.getDialogManager().showDialog(homeOptionsTravelDialog2);
    }

    private final void initializeFunnelLogger() {
        DestinationUiPanelApp destinationUiPanelApp = this.panelApp;
        if (destinationUiPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        }
        this.clickLogger = new SimpleClickLogger(destinationUiPanelApp, getContext());
    }

    private final void logClick(String str, ClickEvent clickEvent) {
        SimpleClickLogger simpleClickLogger = this.clickLogger;
        if (simpleClickLogger != null) {
            simpleClickLogger.logClick(Surface.AUI, str, Surface.DEST_UI.toString(), null, clickEvent);
        }
    }

    /* compiled from: PauseDestinationView.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }

    @Override // com.oculus.tablet.view.BaseView
    /* renamed from: onShow */
    public void lambda$onShow$11$AndroidSettingsView(@Nullable String str) {
        Log.d(TAG, "Showing PauseDestinationView");
        if (this.coldStart) {
            setRenderListener(this);
        } else {
            logStartupLatency();
        }
        DestinationUiPanelApp destinationUiPanelApp = this.panelApp;
        if (destinationUiPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        }
        destinationUiPanelApp.markTabletAppShown(this.coldStart);
        this.coldStart = false;
        ContextualButtonsView contextualButtonsView = this.contextualButtons;
        if (contextualButtonsView == null) {
            Intrinsics.throwUninitializedPropertyAccessException("contextualButtons");
            contextualButtonsView = null;
        }
        contextualButtonsView.onShow();
        getViewModel().onShow();
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
        Log.d(TAG, "Hiding PauseDestinationView");
        this.inviteButtonTooltip.dismiss();
        PauseViewBinding pauseViewBinding = this.binding;
        if (pauseViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            pauseViewBinding = null;
        }
        pauseViewBinding.rosterInviteButton.removeCallbacks(this.inviteButtonTooltipCallback);
        ContextualButtonsView contextualButtonsView = this.contextualButtons;
        if (contextualButtonsView == null) {
            Intrinsics.throwUninitializedPropertyAccessException("contextualButtons");
            contextualButtonsView = null;
        }
        contextualButtonsView.onHide();
        getViewModel().onHide();
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        Log.d(TAG, "Destroying PauseDestinationView");
        this.preferencesManager.clearListener();
        Handler handler = this.mainLooperHandler;
        if (handler == null) {
            Intrinsics.throwUninitializedPropertyAccessException("mainLooperHandler");
            handler = null;
        }
        handler.removeCallbacksAndMessages(null);
        this.inviteButtonTooltip.dismiss();
        PauseViewBinding pauseViewBinding = this.binding;
        if (pauseViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            pauseViewBinding = null;
        }
        pauseViewBinding.rosterInviteButton.removeCallbacks(this.inviteButtonTooltipCallback);
        ContextualButtonsView contextualButtonsView = this.contextualButtons;
        if (contextualButtonsView == null) {
            Intrinsics.throwUninitializedPropertyAccessException("contextualButtons");
            contextualButtonsView = null;
        }
        contextualButtonsView.destroy();
        getViewModel().destroy();
        Fresco.getImagePipeline().clearMemoryCaches();
    }

    private final void setRenderListener(final View view) {
        if (this.renderListenerSet) {
            return;
        }
        this.renderListenerSet = true;
        view.getViewTreeObserver().addOnGlobalLayoutListener(new ViewTreeObserver.OnGlobalLayoutListener() { // from class: com.oculus.panelapp.destinationui.pause.PauseDestinationView.setRenderListener.1
            @Override // android.view.ViewTreeObserver.OnGlobalLayoutListener
            public void onGlobalLayout() {
                view.getViewTreeObserver().removeGlobalOnLayoutListener(this);
                this.logStartupLatency();
            }
        });
    }

    public final void logStartupLatency() {
        DestinationUiPanelApp destinationUiPanelApp = this.panelApp;
        if (destinationUiPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        }
        destinationUiPanelApp.markCommonAnnotations(631119098);
        DestinationUiPanelApp destinationUiPanelApp2 = this.panelApp;
        if (destinationUiPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp2 = null;
        }
        destinationUiPanelApp2.markTabletAppAnnotations(631119098, this.coldStart);
        QplClient qplClient = this.qplClient;
        if (qplClient == null) {
            Intrinsics.throwUninitializedPropertyAccessException("qplClient");
            qplClient = null;
        }
        qplClient.markerEnd(631119098);
    }

    private final void markTravelFlowStart(String str) {
        QplClient qplClient = this.qplClient;
        if (qplClient == null) {
            Intrinsics.throwUninitializedPropertyAccessException("qplClient");
            qplClient = null;
        }
        qplClient.markerEnd(422451884, (short) 4);
        QplClient qplClient2 = this.qplClient;
        if (qplClient2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("qplClient");
            qplClient2 = null;
        }
        qplClient2.markerStartWithTimeout(422451884, 300000);
        QplClient qplClient3 = this.qplClient;
        if (qplClient3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("qplClient");
            qplClient3 = null;
        }
        qplClient3.markerPoint(422451884, str);
    }
}
