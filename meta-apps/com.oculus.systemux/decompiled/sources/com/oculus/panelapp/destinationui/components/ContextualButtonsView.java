package com.oculus.panelapp.destinationui.components;

import android.content.Context;
import android.content.res.Resources;
import android.util.AttributeSet;
import android.util.Log;
import android.util.Pair;
import android.view.View;
import android.view.animation.Animation;
import android.view.animation.AnimationUtils;
import android.widget.LinearLayout;
import androidx.annotation.RequiresApi;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.common.captureutil.AbuseReportCaptureUtil;
import com.oculus.common.captureutil.ScreenCaptureButtonUtil;
import com.oculus.common.captureutil.ScreenCaptureUtil;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.systemtooltip.TooltipController;
import com.oculus.common.systemtooltip.TooltipDelay;
import com.oculus.common.systemtooltip.TooltipOnHoverListener;
import com.oculus.library.model.ReportMethod;
import com.oculus.metacam.client.MetaCamClient;
import com.oculus.metacam.client.MetaCamClientHolder;
import com.oculus.metacam.client.OnServiceConnected;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTooltip;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.destinationui.DestinationUiPanelApp;
import com.oculus.panelapp.destinationui.R;
import com.oculus.panelapp.destinationui.databinding.ContexualButtonsBinding;
import com.oculus.panelapp.destinationui.utils.ReportAction;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.tablet.navigation.TabletDeepLinkingUriUtil;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.systemtooltip.TooltipDefinition;
import com.oculus.vrshell.panels.systemtooltip.TooltipPosition;
import java.time.Instant;
import java.time.temporal.ChronoUnit;
import java.time.temporal.TemporalUnit;
import java.util.Date;
import java.util.Optional;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.Reflection;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: ContextualButtonsView.kt */
@Metadata
/* loaded from: classes2.dex */
public final class ContextualButtonsView extends ConstraintLayout {

    @NotNull
    public static final String CAPTURE_EDU_TOOLTIP_LAST_OPEN_DATE_KEY = "capture_education_dui_last_opened_date";

    @NotNull
    private static final String CASTING_BUTTON_TOOLTIP_ID = "anytime_tablet_destination_ui_v2_casting_button";

    @NotNull
    public static final String CASTING_EDU_TOOLTIP_OPENED_KEY = "casting_education_dui_opened";

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    public static final String RECORDING_BUTTON_OGA_SEEN_KEY = "destination_ui_recording_button_oga_seen";

    @NotNull
    private static final String REPORT_BUTTON_TOOLTIP_ID = "anytime_tablet_destination_ui_v2_report_button";

    @NotNull
    private static final String SCREENSHOT_BUTTON_TOOLTIP_ID = "anytime_tablet_destination_ui_v2_screenshot_button";

    @NotNull
    private static final String VIDEO_RECORDING_BUTTON_TOOLTIP_ID = "anytime_tablet_destination_ui_v2_video_recording_button";

    @Nullable
    private final String TAG;
    private AbuseReportCaptureUtil abuseReportCaptureUtil;
    private ContexualButtonsBinding binding;

    @Nullable
    private MetaCamClient.CastStateListener castStateListener;

    @NotNull
    private final OCTooltip castingButtonEducationTooltip;

    @NotNull
    private final Runnable castingButtonEducationTooltipCallback;
    private String layerName;
    private DestinationUiPanelApp panelApp;
    private PreferencesManager.PreferencesListener preferencesListener;

    @NotNull
    private final PreferencesManager preferencesManager;

    @NotNull
    private final OCTooltip recordingButtonEducationTooltip;

    @NotNull
    private final Runnable recordingButtonEducationTooltipCallback;

    @NotNull
    private final OCTooltip recordingButtonTooltip;

    @NotNull
    private final Runnable recordingButtonTooltipCallback;
    private ScreenCaptureButtonUtil screenCaptureButtonUtil;
    private ScreenCaptureUtil.ChangeObserver screenCaptureChangeObserver;
    private ScreenCaptureUtil screenCaptureUtil;
    private ContextualButtonsViewModel viewModel;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ContextualButtonsView(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        Intrinsics.checkNotNullParameter(context, "context");
        this.TAG = Reflection.getOrCreateKotlinClass(ContextualButtonsView.class).getSimpleName();
        this.preferencesManager = new PreferencesManager();
        this.recordingButtonTooltip = new OCTooltip(context);
        this.recordingButtonEducationTooltip = new OCTooltip(context);
        this.castingButtonEducationTooltip = new OCTooltip(context);
        this.recordingButtonTooltipCallback = new Runnable() { // from class: com.oculus.panelapp.destinationui.components.ContextualButtonsView$recordingButtonTooltipCallback$1
            @Override // java.lang.Runnable
            public final void run() {
                this.this$0.recordingButtonTooltip.show();
            }
        };
        this.recordingButtonEducationTooltipCallback = new Runnable() { // from class: com.oculus.panelapp.destinationui.components.ContextualButtonsView$recordingButtonEducationTooltipCallback$1
            @Override // java.lang.Runnable
            public final void run() {
                this.this$0.recordingButtonEducationTooltip.show();
            }
        };
        this.castingButtonEducationTooltipCallback = new Runnable() { // from class: com.oculus.panelapp.destinationui.components.ContextualButtonsView$castingButtonEducationTooltipCallback$1
            @Override // java.lang.Runnable
            public final void run() {
                this.this$0.castingButtonEducationTooltip.show();
            }
        };
    }

    @RequiresApi(api = 29)
    public final void initialize(@NotNull DestinationUiPanelApp panelApp, @NotNull String layerName, @NotNull ContexualButtonsBinding binding) {
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(layerName, "layerName");
        Intrinsics.checkNotNullParameter(binding, "binding");
        this.panelApp = panelApp;
        this.layerName = layerName;
        this.binding = binding;
        Context context = getContext();
        Intrinsics.checkNotNullExpressionValue(context, "context");
        this.viewModel = new ContextualButtonsViewModel(context, panelApp);
        ContextualButtonsViewModel contextualButtonsViewModel = this.viewModel;
        if (contextualButtonsViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            contextualButtonsViewModel = null;
        }
        this.screenCaptureUtil = contextualButtonsViewModel.getScreenCaptureUtil();
        ContextualButtonsViewModel contextualButtonsViewModel2 = this.viewModel;
        if (contextualButtonsViewModel2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            contextualButtonsViewModel2 = null;
        }
        this.screenCaptureButtonUtil = contextualButtonsViewModel2.getScreenCaptureButtonUtil();
        this.abuseReportCaptureUtil = new AbuseReportCaptureUtil(getContext(), new AbuseReportCaptureUtil.AbuseReportTimerObserver() { // from class: com.oculus.panelapp.destinationui.components.ContextualButtonsView.initialize.1
            @Override // com.oculus.common.captureutil.AbuseReportCaptureUtil.AbuseReportTimerObserver
            public void onTimerTick() throws Resources.NotFoundException {
                ContextualButtonsView.this.updateRecordingButtonTooltip();
                ContextualButtonsView.this.maybeCreateRecordingButtonTooltip();
            }

            @Override // com.oculus.common.captureutil.AbuseReportCaptureUtil.AbuseReportTimerObserver
            public void onTimerFinish() {
                super.onTimerFinish();
            }
        });
        ContextualButtonsViewModel contextualButtonsViewModel3 = this.viewModel;
        if (contextualButtonsViewModel3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            contextualButtonsViewModel3 = null;
        }
        binding.setViewModel(contextualButtonsViewModel3);
        initializeScreenRecordingButton(layerName);
        initializeScreenRecordingTooltip();
        initializeDUIEducationTooltip();
        initializeScreenshotButton(layerName);
        initializeCastingButton(layerName);
        initializeReportButton(layerName);
        initializeAvatarButton();
        initializeEnvironmentButton();
        initializeSharingButton();
        initializeOTVButton();
        initializeScreenCaptureObserver();
        maybeInitializeMetacamListener();
    }

    public final void setIsVideoCaptureButtonVisible(boolean z) {
        ContextualButtonsViewModel contextualButtonsViewModel = this.viewModel;
        if (contextualButtonsViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            contextualButtonsViewModel = null;
        }
        contextualButtonsViewModel.setVideoCaptureButtonVisible(z);
    }

    public final void setIsImageCaptureButtonVisible(boolean z) {
        ContextualButtonsViewModel contextualButtonsViewModel = this.viewModel;
        if (contextualButtonsViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            contextualButtonsViewModel = null;
        }
        contextualButtonsViewModel.setImageCaptureButtonVisible(z);
    }

    public final void setIsCastingButtonVisible(boolean z) {
        ContextualButtonsViewModel contextualButtonsViewModel = this.viewModel;
        if (contextualButtonsViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            contextualButtonsViewModel = null;
        }
        contextualButtonsViewModel.setCastingButtonVisible(z);
    }

    public final void setIsReportButtonVisible(boolean z) {
        ContextualButtonsViewModel contextualButtonsViewModel = this.viewModel;
        if (contextualButtonsViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            contextualButtonsViewModel = null;
        }
        contextualButtonsViewModel.setReportButtonVisible(z);
        ContextualButtonsViewModel contextualButtonsViewModel2 = this.viewModel;
        if (contextualButtonsViewModel2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            contextualButtonsViewModel2 = null;
        }
        if (contextualButtonsViewModel2.isReportButtonVisible()) {
            return;
        }
        ContextualButtonsViewModel contextualButtonsViewModel3 = this.viewModel;
        if (contextualButtonsViewModel3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            contextualButtonsViewModel3 = null;
        }
        contextualButtonsViewModel3.setReportButtonSpinnerVisible(false);
    }

    public final void setIsEnvironmentButtonVisible(boolean z) {
        ContextualButtonsViewModel contextualButtonsViewModel = this.viewModel;
        if (contextualButtonsViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            contextualButtonsViewModel = null;
        }
        contextualButtonsViewModel.setEnvironmentButtonVisible(z);
    }

    public final void setIsAvatarButtonVisible(boolean z) {
        ContextualButtonsViewModel contextualButtonsViewModel = this.viewModel;
        if (contextualButtonsViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            contextualButtonsViewModel = null;
        }
        contextualButtonsViewModel.setAvatarButtonVisible(z);
    }

    public final void setIsSharingButtonVisible(boolean z) {
        ContextualButtonsViewModel contextualButtonsViewModel = this.viewModel;
        if (contextualButtonsViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            contextualButtonsViewModel = null;
        }
        contextualButtonsViewModel.setSharingButtonVisible(z);
    }

    public final void setIsOTVButtonVisible(boolean z) {
        ContextualButtonsViewModel contextualButtonsViewModel = this.viewModel;
        if (contextualButtonsViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            contextualButtonsViewModel = null;
        }
        contextualButtonsViewModel.setOTVButtonVisible(z);
    }

    private final void initializeScreenCaptureObserver() {
        this.screenCaptureChangeObserver = new ScreenCaptureUtil.ChangeObserver() { // from class: com.oculus.panelapp.destinationui.components.ContextualButtonsView.initializeScreenCaptureObserver.1
            @Override // com.oculus.common.captureutil.ScreenCaptureUtil.ChangeObserver
            public void onLivestreamAllowedChanged(boolean z) {
            }

            @Override // com.oculus.common.captureutil.ScreenCaptureUtil.ChangeObserver
            public void onLivestreamStateChanged(boolean z) {
            }

            @Override // com.oculus.common.captureutil.ScreenCaptureUtil.ChangeObserver
            public void onLocalStreamStateChanged(boolean z) {
                ContextualButtonsViewModel contextualButtonsViewModel = ContextualButtonsView.this.viewModel;
                if (contextualButtonsViewModel == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                    contextualButtonsViewModel = null;
                }
                contextualButtonsViewModel.setCasting(z);
            }

            @Override // com.oculus.common.captureutil.ScreenCaptureUtil.ChangeObserver
            public void onCastingAllowedChanged(boolean z) {
                ContextualButtonsViewModel contextualButtonsViewModel = ContextualButtonsView.this.viewModel;
                if (contextualButtonsViewModel == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                    contextualButtonsViewModel = null;
                }
                contextualButtonsViewModel.setCastingAllowed(z);
            }

            @Override // com.oculus.common.captureutil.ScreenCaptureUtil.ChangeObserver
            public void onVideoCaptureStateChanged(boolean z) throws Resources.NotFoundException {
                ContextualButtonsViewModel contextualButtonsViewModel = ContextualButtonsView.this.viewModel;
                if (contextualButtonsViewModel == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                    contextualButtonsViewModel = null;
                }
                contextualButtonsViewModel.setCapturingScreenRecording(z);
                ContextualButtonsViewModel contextualButtonsViewModel2 = ContextualButtonsView.this.viewModel;
                if (contextualButtonsViewModel2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                    contextualButtonsViewModel2 = null;
                }
                contextualButtonsViewModel2.setCastingAllowed(!z);
                ContextualButtonsView.this.updateRecordingButtonAnimation();
            }

            @Override // com.oculus.common.captureutil.ScreenCaptureUtil.ChangeObserver
            public void onCaptureAllowedChanged(boolean z) {
                ContextualButtonsViewModel contextualButtonsViewModel = ContextualButtonsView.this.viewModel;
                if (contextualButtonsViewModel == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                    contextualButtonsViewModel = null;
                }
                contextualButtonsViewModel.setCaptureAllowed(z);
            }

            @Override // com.oculus.common.captureutil.ScreenCaptureUtil.ChangeObserver
            public void onAbuseReportCaptureStateChanged(boolean z, @NotNull Optional<Long> elapsedRecordingTime) throws Resources.NotFoundException {
                Intrinsics.checkNotNullParameter(elapsedRecordingTime, "elapsedRecordingTime");
                ContextualButtonsViewModel contextualButtonsViewModel = ContextualButtonsView.this.viewModel;
                if (contextualButtonsViewModel == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                    contextualButtonsViewModel = null;
                }
                contextualButtonsViewModel.setCapturingAbuseReport(z);
                if (z) {
                    AbuseReportCaptureUtil abuseReportCaptureUtil = ContextualButtonsView.this.abuseReportCaptureUtil;
                    if (abuseReportCaptureUtil == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("abuseReportCaptureUtil");
                        abuseReportCaptureUtil = null;
                    }
                    abuseReportCaptureUtil.setAbuseReportRecordingTimer(elapsedRecordingTime);
                } else {
                    AbuseReportCaptureUtil abuseReportCaptureUtil2 = ContextualButtonsView.this.abuseReportCaptureUtil;
                    if (abuseReportCaptureUtil2 == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("abuseReportCaptureUtil");
                        abuseReportCaptureUtil2 = null;
                    }
                    abuseReportCaptureUtil2.clearAbuseReportRecordingTimer();
                }
                ContextualButtonsView.this.updateRecordingButtonAnimation();
            }
        };
        ScreenCaptureUtil screenCaptureUtil = this.screenCaptureUtil;
        if (screenCaptureUtil == null) {
            Intrinsics.throwUninitializedPropertyAccessException("screenCaptureUtil");
            screenCaptureUtil = null;
        }
        ScreenCaptureUtil.ChangeObserver changeObserver = this.screenCaptureChangeObserver;
        if (changeObserver == null) {
            Intrinsics.throwUninitializedPropertyAccessException("screenCaptureChangeObserver");
            changeObserver = null;
        }
        screenCaptureUtil.addObserver(changeObserver);
        ScreenCaptureUtil screenCaptureUtil2 = this.screenCaptureUtil;
        if (screenCaptureUtil2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("screenCaptureUtil");
            screenCaptureUtil2 = null;
        }
        ScreenCaptureUtil.ChangeObserver changeObserver2 = this.screenCaptureChangeObserver;
        if (changeObserver2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("screenCaptureChangeObserver");
            changeObserver2 = null;
        }
        screenCaptureUtil2.lambda$refreshAllObservers$9$ScreenCaptureUtil(changeObserver2);
    }

    private final void initializeAvatarButton() {
        ContexualButtonsBinding contexualButtonsBinding = this.binding;
        DestinationUiPanelApp destinationUiPanelApp = null;
        if (contexualButtonsBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            contexualButtonsBinding = null;
        }
        OCButton oCButton = contexualButtonsBinding.avatarButton;
        DestinationUiPanelApp destinationUiPanelApp2 = this.panelApp;
        if (destinationUiPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
        } else {
            destinationUiPanelApp = destinationUiPanelApp2;
        }
        oCButton.setEventHandler(destinationUiPanelApp);
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.destinationui.components.ContextualButtonsView$initializeAvatarButton$1$1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                DestinationUiPanelApp destinationUiPanelApp3 = this.this$0.panelApp;
                if (destinationUiPanelApp3 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                    destinationUiPanelApp3 = null;
                }
                destinationUiPanelApp3.logButtonClick(ClickEventButtonId.AUI_DESTINATION_UI_V2_AVATAR);
                DestinationUiPanelApp destinationUiPanelApp4 = this.this$0.panelApp;
                if (destinationUiPanelApp4 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                    destinationUiPanelApp4 = null;
                }
                destinationUiPanelApp4.actionNavigate(SystemUXRoute.AVATAR_EDITOR.path(), "");
            }
        });
    }

    private final void initializeEnvironmentButton() {
        ContexualButtonsBinding contexualButtonsBinding = this.binding;
        DestinationUiPanelApp destinationUiPanelApp = null;
        if (contexualButtonsBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            contexualButtonsBinding = null;
        }
        OCButton oCButton = contexualButtonsBinding.environmentButton;
        DestinationUiPanelApp destinationUiPanelApp2 = this.panelApp;
        if (destinationUiPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
        } else {
            destinationUiPanelApp = destinationUiPanelApp2;
        }
        oCButton.setEventHandler(destinationUiPanelApp);
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.destinationui.components.ContextualButtonsView$initializeEnvironmentButton$1$1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                DestinationUiPanelApp destinationUiPanelApp3 = this.this$0.panelApp;
                if (destinationUiPanelApp3 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                    destinationUiPanelApp3 = null;
                }
                destinationUiPanelApp3.logButtonClick(ClickEventButtonId.AUI_DESTINATION_UI_V2_ENVIRONMENT);
                DestinationUiPanelApp destinationUiPanelApp4 = this.this$0.panelApp;
                if (destinationUiPanelApp4 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                    destinationUiPanelApp4 = null;
                }
                destinationUiPanelApp4.actionNavigate(SystemUXRoute.SETTINGS, TabletDeepLinkingUriUtil.SETTINGS_ENVIRONMENT_URI);
            }
        });
    }

    private final void initializeSharingButton() {
        ContexualButtonsBinding contexualButtonsBinding = this.binding;
        DestinationUiPanelApp destinationUiPanelApp = null;
        if (contexualButtonsBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            contexualButtonsBinding = null;
        }
        OCButton oCButton = contexualButtonsBinding.sharingButton;
        DestinationUiPanelApp destinationUiPanelApp2 = this.panelApp;
        if (destinationUiPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
        } else {
            destinationUiPanelApp = destinationUiPanelApp2;
        }
        oCButton.setEventHandler(destinationUiPanelApp);
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.destinationui.components.ContextualButtonsView$initializeSharingButton$1$1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                DestinationUiPanelApp destinationUiPanelApp3 = this.this$0.panelApp;
                if (destinationUiPanelApp3 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                    destinationUiPanelApp3 = null;
                }
                destinationUiPanelApp3.logButtonClick(ClickEventButtonId.AUI_DESTINATION_UI_V2_SHARING);
                DestinationUiPanelApp destinationUiPanelApp4 = this.this$0.panelApp;
                if (destinationUiPanelApp4 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                    destinationUiPanelApp4 = null;
                }
                destinationUiPanelApp4.actionNavigate(SystemUXRoute.SHARING, "");
            }
        });
    }

    private final void initializeOTVButton() {
        ContexualButtonsBinding contexualButtonsBinding = this.binding;
        DestinationUiPanelApp destinationUiPanelApp = null;
        if (contexualButtonsBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            contexualButtonsBinding = null;
        }
        OCButton oCButton = contexualButtonsBinding.otvButton;
        DestinationUiPanelApp destinationUiPanelApp2 = this.panelApp;
        if (destinationUiPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
        } else {
            destinationUiPanelApp = destinationUiPanelApp2;
        }
        oCButton.setEventHandler(destinationUiPanelApp);
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.destinationui.components.ContextualButtonsView$initializeOTVButton$1$1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                DestinationUiPanelApp destinationUiPanelApp3 = this.this$0.panelApp;
                if (destinationUiPanelApp3 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                    destinationUiPanelApp3 = null;
                }
                destinationUiPanelApp3.logButtonClick(ClickEventButtonId.AUI_DESTINATION_UI_V2_OCULUS_TV);
                DestinationUiPanelApp destinationUiPanelApp4 = this.this$0.panelApp;
                if (destinationUiPanelApp4 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                    destinationUiPanelApp4 = null;
                }
                destinationUiPanelApp4.actionNavigate(SystemUXRoute.TV, "");
            }
        });
    }

    private final void initializeScreenRecordingButton(final String str) {
        ScreenCaptureButtonUtil screenCaptureButtonUtil;
        ContexualButtonsBinding contexualButtonsBinding = this.binding;
        if (contexualButtonsBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            contexualButtonsBinding = null;
        }
        final OCButton oCButton = contexualButtonsBinding.screenRecordingButton;
        DestinationUiPanelApp destinationUiPanelApp = this.panelApp;
        if (destinationUiPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        }
        oCButton.setEventHandler(destinationUiPanelApp);
        final Context context = oCButton.getContext();
        DestinationUiPanelApp destinationUiPanelApp2 = this.panelApp;
        if (destinationUiPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp2 = null;
        }
        final TooltipController tooltipController = destinationUiPanelApp2.getTooltipController();
        final TooltipDelay tooltipDelay = TooltipDelay.DELAYED;
        oCButton.setOnHoverListener(new TooltipOnHoverListener(context, tooltipController, tooltipDelay) { // from class: com.oculus.panelapp.destinationui.components.ContextualButtonsView$initializeScreenRecordingButton$1$1
            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @Nullable
            public TooltipDefinition getTooltipDefinition() {
                ContextualButtonsViewModel contextualButtonsViewModel = this.this$0.viewModel;
                if (contextualButtonsViewModel == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                    contextualButtonsViewModel = null;
                }
                if (!contextualButtonsViewModel.isCaptureAllowed()) {
                    return null;
                }
                ContextualButtonsViewModel contextualButtonsViewModel2 = this.this$0.viewModel;
                if (contextualButtonsViewModel2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                    contextualButtonsViewModel2 = null;
                }
                if (!contextualButtonsViewModel2.isCapturingScreenRecording()) {
                    ContextualButtonsViewModel contextualButtonsViewModel3 = this.this$0.viewModel;
                    if (contextualButtonsViewModel3 == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                        contextualButtonsViewModel3 = null;
                    }
                    if (contextualButtonsViewModel3.isCapturingAbuseReport()) {
                        return null;
                    }
                    return new TooltipDefinition(str, oCButton.getContext().getResources().getString(R.string.tooltip_video_recording), TooltipPosition.Top, "anytime_tablet_destination_ui_v2_video_recording_button");
                }
                return new TooltipDefinition(str, oCButton.getContext().getResources().getString(R.string.tooltip_video_recording_active), TooltipPosition.Top, "anytime_tablet_destination_ui_v2_video_recording_button");
            }
        });
        ScreenCaptureButtonUtil screenCaptureButtonUtil2 = this.screenCaptureButtonUtil;
        if (screenCaptureButtonUtil2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("screenCaptureButtonUtil");
            screenCaptureButtonUtil = null;
        } else {
            screenCaptureButtonUtil = screenCaptureButtonUtil2;
        }
        OCButton oCButton2 = oCButton;
        DestinationUiPanelApp destinationUiPanelApp3 = this.panelApp;
        if (destinationUiPanelApp3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp3 = null;
        }
        screenCaptureButtonUtil.initializeScreenRecordingButton(oCButton2, destinationUiPanelApp3, ClickEventButtonId.AUI_DESTINATION_UI_V2_SCREEN_RECORDING_START, ClickEventButtonId.AUI_DESTINATION_UI_V2_SCREEN_RECORDING_STOP, ClickEventButtonId.AUI_DESTINATION_UI_V2_SCREEN_RECORDING_ABUSE_VIDEO_STOP);
        ContexualButtonsBinding contexualButtonsBinding2 = this.binding;
        if (contexualButtonsBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            contexualButtonsBinding2 = null;
        }
        LinearLayout linearLayout = contexualButtonsBinding2.screenRecordingButtonContainer;
        Context context2 = getContext();
        DestinationUiPanelApp destinationUiPanelApp4 = this.panelApp;
        if (destinationUiPanelApp4 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp4 = null;
        }
        linearLayout.setOnHoverListener(new TooltipOnHoverListener(context2, destinationUiPanelApp4.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.destinationui.components.ContextualButtonsView.initializeScreenRecordingButton.2
            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @Nullable
            public TooltipDefinition getTooltipDefinition() {
                ContextualButtonsViewModel contextualButtonsViewModel = ContextualButtonsView.this.viewModel;
                if (contextualButtonsViewModel == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                    contextualButtonsViewModel = null;
                }
                if (contextualButtonsViewModel.isCaptureAllowed()) {
                    return null;
                }
                return new TooltipDefinition(str, ContextualButtonsView.this.getContext().getResources().getString(R.string.tooltip_screen_capture_button), TooltipPosition.Top, ContextualButtonsView.VIDEO_RECORDING_BUTTON_TOOLTIP_ID);
            }
        });
    }

    private final void initializeDUIEducationTooltip() {
        Context context = getContext();
        DestinationUiPanelApp destinationUiPanelApp = this.panelApp;
        DestinationUiPanelApp destinationUiPanelApp2 = null;
        if (destinationUiPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        }
        UiThreadExecutor uiThreadExecutor = destinationUiPanelApp.getUiThreadExecutor();
        DestinationUiPanelApp destinationUiPanelApp3 = this.panelApp;
        if (destinationUiPanelApp3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
        } else {
            destinationUiPanelApp2 = destinationUiPanelApp3;
        }
        DeviceConfigHelper.getDeviceBooleanAsync(context, uiThreadExecutor, destinationUiPanelApp2.getBgThreadExecutor(), SystemUXDeviceConfig.OCULUS_CAPTURE__EDUCATION_DUI_TOOLTIP, new DeviceConfigHelper.GetDeviceBooleanCallback() { // from class: com.oculus.panelapp.destinationui.components.ContextualButtonsView.initializeDUIEducationTooltip.1
            @Override // com.oculus.common.deviceconfig.DeviceConfigHelper.GetDeviceBooleanCallback
            public final void onValue(boolean z) throws Resources.NotFoundException {
                if (z) {
                    Log.d(ContextualButtonsView.this.TAG, "initializeDUIEducationTootip");
                    ContextualButtonsView.this.maybeCreateEducationTooltip();
                } else {
                    Log.d(ContextualButtonsView.this.TAG, "OCULUS_CAPTURE__EDUCATION_DUI_TOOLTIP gk is not passed!");
                }
            }
        });
    }

    private final void initializeScreenRecordingTooltip() {
        String[] strArr = {RECORDING_BUTTON_OGA_SEEN_KEY};
        this.preferencesListener = new PreferencesManager.PreferencesListener() { // from class: com.oculus.panelapp.destinationui.components.ContextualButtonsView.initializeScreenRecordingTooltip.1
            public void onConnectionEstablished() {
            }

            public void onConnectionLost() {
            }

            public void onChanged(@NotNull String[] keys) throws Resources.NotFoundException {
                Intrinsics.checkNotNullParameter(keys, "keys");
                ContextualButtonsView.this.maybeCreateRecordingButtonTooltip();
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
    public final void maybeCreateRecordingButtonTooltip() throws Resources.NotFoundException {
        Pair pair = this.preferencesManager.getBoolean(RECORDING_BUTTON_OGA_SEEN_KEY);
        ContextualButtonsViewModel contextualButtonsViewModel = this.viewModel;
        if (contextualButtonsViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            contextualButtonsViewModel = null;
        }
        if (contextualButtonsViewModel.isCapturingAbuseReport()) {
            ContextualButtonsViewModel contextualButtonsViewModel2 = this.viewModel;
            if (contextualButtonsViewModel2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                contextualButtonsViewModel2 = null;
            }
            if (contextualButtonsViewModel2.isAbuseReportTooltipDismissed()) {
                return;
            }
            updateRecordingButtonTooltip();
            ContexualButtonsBinding contexualButtonsBinding = this.binding;
            if (contexualButtonsBinding == null) {
                Intrinsics.throwUninitializedPropertyAccessException("binding");
                contexualButtonsBinding = null;
            }
            contexualButtonsBinding.screenRecordingButtonContainer.post(this.recordingButtonTooltipCallback);
            return;
        }
        Object obj = pair.first;
        Intrinsics.checkNotNullExpressionValue(obj, "preference.first");
        if (!((Boolean) obj).booleanValue() || ((Boolean) pair.second).booleanValue()) {
            return;
        }
        this.recordingButtonTooltip.setDismissButtonVisibility(true);
        OCTooltip oCTooltip = this.recordingButtonTooltip;
        String string = getResources().getString(R.string.tooltip_video_recording_oga);
        OCTooltip.OCTooltipPosition oCTooltipPosition = OCTooltip.OCTooltipPosition.TOP;
        ContexualButtonsBinding contexualButtonsBinding2 = this.binding;
        if (contexualButtonsBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            contexualButtonsBinding2 = null;
        }
        LinearLayout linearLayout = contexualButtonsBinding2.screenRecordingButtonContainer;
        DestinationUiPanelApp destinationUiPanelApp = this.panelApp;
        if (destinationUiPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        }
        oCTooltip.configureTooltip(string, oCTooltipPosition, linearLayout, destinationUiPanelApp, null);
        this.recordingButtonTooltip.setIcon(getContext().getResources().getDrawable(com.oculus.common.quickpromotion.R.drawable.qp_tooltip_filled_tip_icon, getContext().getTheme()));
        this.recordingButtonTooltip.setIconVisibility(true);
        ContexualButtonsBinding contexualButtonsBinding3 = this.binding;
        if (contexualButtonsBinding3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            contexualButtonsBinding3 = null;
        }
        contexualButtonsBinding3.screenRecordingButtonContainer.post(this.recordingButtonTooltipCallback);
        this.preferencesManager.set(RECORDING_BUTTON_OGA_SEEN_KEY, true);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void maybeCreateEducationTooltip() throws Resources.NotFoundException {
        Pair pair = this.preferencesManager.getLong(CAPTURE_EDU_TOOLTIP_LAST_OPEN_DATE_KEY);
        Pair pair2 = this.preferencesManager.getBoolean(CASTING_EDU_TOOLTIP_OPENED_KEY);
        Object obj = pair.first;
        Intrinsics.checkNotNullExpressionValue(obj, "captureLastOpenDate.first");
        if (((Boolean) obj).booleanValue()) {
            Object obj2 = pair.second;
            Intrinsics.checkNotNullExpressionValue(obj2, "captureLastOpenDate.second");
            if (((Number) obj2).longValue() < 0) {
                Log.d(this.TAG, "show Capture Edu Tooltip");
                createDUICaptureEducationTooltip();
                return;
            }
        }
        Object obj3 = pair2.first;
        Intrinsics.checkNotNullExpressionValue(obj3, "castingDuiOpened.first");
        if (!((Boolean) obj3).booleanValue() || ((Boolean) pair2.second).booleanValue()) {
            return;
        }
        Object obj4 = pair.first;
        Intrinsics.checkNotNullExpressionValue(obj4, "captureLastOpenDate.first");
        if (((Boolean) obj4).booleanValue()) {
            Object obj5 = pair.second;
            Intrinsics.checkNotNullExpressionValue(obj5, "captureLastOpenDate.second");
            if (((Number) obj5).longValue() > 0) {
                Object obj6 = pair.second;
                Intrinsics.checkNotNullExpressionValue(obj6, "captureLastOpenDate.second");
                Instant instant = new Date(((Number) obj6).longValue()).toInstant();
                Instant instantNow = Instant.now();
                boolean zIsBefore = instant.isBefore(instantNow.minus(24L, (TemporalUnit) ChronoUnit.HOURS));
                Log.d(this.TAG, "last capture opened on : " + instant + " and now is : " + instantNow);
                if (zIsBefore) {
                    Log.d(this.TAG, "show Casting Edu Tooltip");
                    createDUICastingEducationTooltip();
                }
            }
        }
    }

    private final void createDUICaptureEducationTooltip() throws Resources.NotFoundException {
        this.recordingButtonEducationTooltip.setDismissButtonVisibility(true);
        OCTooltip oCTooltip = this.recordingButtonEducationTooltip;
        String string = getResources().getString(R.string.education_tooltip_video_recording);
        OCTooltip.OCTooltipPosition oCTooltipPosition = OCTooltip.OCTooltipPosition.TOP;
        ContexualButtonsBinding contexualButtonsBinding = this.binding;
        if (contexualButtonsBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            contexualButtonsBinding = null;
        }
        LinearLayout linearLayout = contexualButtonsBinding.screenRecordingButtonContainer;
        DestinationUiPanelApp destinationUiPanelApp = this.panelApp;
        if (destinationUiPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        }
        oCTooltip.configureTooltip(string, oCTooltipPosition, linearLayout, destinationUiPanelApp, null);
        this.recordingButtonEducationTooltip.setIcon(getContext().getResources().getDrawable(com.oculus.common.quickpromotion.R.drawable.qp_tooltip_filled_tip_icon, getContext().getTheme()));
        this.recordingButtonEducationTooltip.setIconVisibility(true);
        ContexualButtonsBinding contexualButtonsBinding2 = this.binding;
        if (contexualButtonsBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            contexualButtonsBinding2 = null;
        }
        contexualButtonsBinding2.screenRecordingButtonContainer.post(this.recordingButtonEducationTooltipCallback);
        this.preferencesManager.set(CAPTURE_EDU_TOOLTIP_LAST_OPEN_DATE_KEY, new Date().getTime());
    }

    private final void createDUICastingEducationTooltip() throws Resources.NotFoundException {
        this.castingButtonEducationTooltip.setDismissButtonVisibility(true);
        OCTooltip oCTooltip = this.castingButtonEducationTooltip;
        String string = getResources().getString(R.string.education_tooltip_casting);
        OCTooltip.OCTooltipPosition oCTooltipPosition = OCTooltip.OCTooltipPosition.TOP;
        ContexualButtonsBinding contexualButtonsBinding = this.binding;
        if (contexualButtonsBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            contexualButtonsBinding = null;
        }
        LinearLayout linearLayout = contexualButtonsBinding.castingButtonContainer;
        DestinationUiPanelApp destinationUiPanelApp = this.panelApp;
        if (destinationUiPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        }
        oCTooltip.configureTooltip(string, oCTooltipPosition, linearLayout, destinationUiPanelApp, null);
        this.castingButtonEducationTooltip.setIcon(getContext().getResources().getDrawable(com.oculus.common.quickpromotion.R.drawable.qp_tooltip_filled_tip_icon, getContext().getTheme()));
        this.castingButtonEducationTooltip.setIconVisibility(true);
        ContexualButtonsBinding contexualButtonsBinding2 = this.binding;
        if (contexualButtonsBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            contexualButtonsBinding2 = null;
        }
        contexualButtonsBinding2.castingButtonContainer.post(this.castingButtonEducationTooltipCallback);
        this.preferencesManager.set(CASTING_EDU_TOOLTIP_OPENED_KEY, true);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void updateRecordingButtonTooltip() {
        OCTooltip oCTooltip = this.recordingButtonTooltip;
        AbuseReportCaptureUtil abuseReportCaptureUtil = this.abuseReportCaptureUtil;
        DestinationUiPanelApp destinationUiPanelApp = null;
        if (abuseReportCaptureUtil == null) {
            Intrinsics.throwUninitializedPropertyAccessException("abuseReportCaptureUtil");
            abuseReportCaptureUtil = null;
        }
        String abuseReportRecordingText = abuseReportCaptureUtil.getAbuseReportRecordingText();
        OCTooltip.OCTooltipPosition oCTooltipPosition = OCTooltip.OCTooltipPosition.TOP;
        ContexualButtonsBinding contexualButtonsBinding = this.binding;
        if (contexualButtonsBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            contexualButtonsBinding = null;
        }
        LinearLayout linearLayout = contexualButtonsBinding.screenRecordingButtonContainer;
        DestinationUiPanelApp destinationUiPanelApp2 = this.panelApp;
        if (destinationUiPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
        } else {
            destinationUiPanelApp = destinationUiPanelApp2;
        }
        oCTooltip.configureTooltip(abuseReportRecordingText, oCTooltipPosition, linearLayout, destinationUiPanelApp, new OCTooltip.OCTooltipDismissHandler() { // from class: com.oculus.panelapp.destinationui.components.ContextualButtonsView.updateRecordingButtonTooltip.1
            @Override // com.oculus.ocui.OCTooltip.OCTooltipDismissHandler
            public final void onDismissTooltip() {
                ContextualButtonsViewModel contextualButtonsViewModel = ContextualButtonsView.this.viewModel;
                if (contextualButtonsViewModel == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                    contextualButtonsViewModel = null;
                }
                if (contextualButtonsViewModel.isCapturingAbuseReport()) {
                    ContextualButtonsViewModel contextualButtonsViewModel2 = ContextualButtonsView.this.viewModel;
                    if (contextualButtonsViewModel2 == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                        contextualButtonsViewModel2 = null;
                    }
                    contextualButtonsViewModel2.setAbuseReportTooltipDismissed(true);
                }
            }
        });
    }

    private final void initializeScreenshotButton(final String str) {
        ContexualButtonsBinding contexualButtonsBinding = this.binding;
        if (contexualButtonsBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            contexualButtonsBinding = null;
        }
        final OCButton oCButton = contexualButtonsBinding.screenshotButton;
        DestinationUiPanelApp destinationUiPanelApp = this.panelApp;
        if (destinationUiPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        }
        oCButton.setEventHandler(destinationUiPanelApp);
        final Context context = oCButton.getContext();
        DestinationUiPanelApp destinationUiPanelApp2 = this.panelApp;
        if (destinationUiPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp2 = null;
        }
        final TooltipController tooltipController = destinationUiPanelApp2.getTooltipController();
        final TooltipDelay tooltipDelay = TooltipDelay.DELAYED;
        oCButton.setOnHoverListener(new TooltipOnHoverListener(context, tooltipController, tooltipDelay) { // from class: com.oculus.panelapp.destinationui.components.ContextualButtonsView$initializeScreenshotButton$1$1
            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @Nullable
            public TooltipDefinition getTooltipDefinition() {
                ContextualButtonsViewModel contextualButtonsViewModel = this.this$0.viewModel;
                if (contextualButtonsViewModel == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                    contextualButtonsViewModel = null;
                }
                if (contextualButtonsViewModel.isCaptureAllowed()) {
                    return new TooltipDefinition(str, oCButton.getContext().getResources().getString(R.string.tooltip_screenshot), TooltipPosition.Top, "anytime_tablet_destination_ui_v2_screenshot_button");
                }
                return null;
            }
        });
        ScreenCaptureButtonUtil screenCaptureButtonUtil = this.screenCaptureButtonUtil;
        if (screenCaptureButtonUtil == null) {
            Intrinsics.throwUninitializedPropertyAccessException("screenCaptureButtonUtil");
            screenCaptureButtonUtil = null;
        }
        OCButton oCButton2 = oCButton;
        DestinationUiPanelApp destinationUiPanelApp3 = this.panelApp;
        if (destinationUiPanelApp3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp3 = null;
        }
        screenCaptureButtonUtil.initializeScreenshotButton(oCButton2, destinationUiPanelApp3, ClickEventButtonId.AUI_DESTINATION_UI_V2_SCREENSHOT, true);
        ContexualButtonsBinding contexualButtonsBinding2 = this.binding;
        if (contexualButtonsBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            contexualButtonsBinding2 = null;
        }
        LinearLayout linearLayout = contexualButtonsBinding2.screenshotButtonContainer;
        Context context2 = getContext();
        DestinationUiPanelApp destinationUiPanelApp4 = this.panelApp;
        if (destinationUiPanelApp4 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp4 = null;
        }
        linearLayout.setOnHoverListener(new TooltipOnHoverListener(context2, destinationUiPanelApp4.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.destinationui.components.ContextualButtonsView.initializeScreenshotButton.2
            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @Nullable
            public TooltipDefinition getTooltipDefinition() {
                ContextualButtonsViewModel contextualButtonsViewModel = ContextualButtonsView.this.viewModel;
                if (contextualButtonsViewModel == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                    contextualButtonsViewModel = null;
                }
                if (contextualButtonsViewModel.isCaptureAllowed()) {
                    return null;
                }
                return new TooltipDefinition(str, ContextualButtonsView.this.getContext().getResources().getString(R.string.tooltip_screen_capture_button), TooltipPosition.Top, ContextualButtonsView.SCREENSHOT_BUTTON_TOOLTIP_ID);
            }
        });
    }

    private final void initializeCastingButton(final String str) {
        ContexualButtonsBinding contexualButtonsBinding = this.binding;
        if (contexualButtonsBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            contexualButtonsBinding = null;
        }
        final OCButton oCButton = contexualButtonsBinding.castingButton;
        DestinationUiPanelApp destinationUiPanelApp = this.panelApp;
        if (destinationUiPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        }
        oCButton.setEventHandler(destinationUiPanelApp);
        final Context context = oCButton.getContext();
        DestinationUiPanelApp destinationUiPanelApp2 = this.panelApp;
        if (destinationUiPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp2 = null;
        }
        final TooltipController tooltipController = destinationUiPanelApp2.getTooltipController();
        final TooltipDelay tooltipDelay = TooltipDelay.DELAYED;
        oCButton.setOnHoverListener(new TooltipOnHoverListener(context, tooltipController, tooltipDelay) { // from class: com.oculus.panelapp.destinationui.components.ContextualButtonsView$initializeCastingButton$1$1
            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @Nullable
            public TooltipDefinition getTooltipDefinition() {
                return new TooltipDefinition(str, oCButton.getContext().getResources().getString(R.string.tooltip_casting), TooltipPosition.Top, "anytime_tablet_destination_ui_v2_casting_button");
            }
        });
        ScreenCaptureButtonUtil screenCaptureButtonUtil = this.screenCaptureButtonUtil;
        if (screenCaptureButtonUtil == null) {
            Intrinsics.throwUninitializedPropertyAccessException("screenCaptureButtonUtil");
            screenCaptureButtonUtil = null;
        }
        OCButton oCButton2 = oCButton;
        DestinationUiPanelApp destinationUiPanelApp3 = this.panelApp;
        if (destinationUiPanelApp3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp3 = null;
        }
        screenCaptureButtonUtil.initializeCastingButton(oCButton2, destinationUiPanelApp3, ClickEventButtonId.AUI_DESTINATION_UI_V2_CASTING_START, ClickEventButtonId.AUI_DESTINATION_UI_V2_CASTING_STOP);
        ContexualButtonsBinding contexualButtonsBinding2 = this.binding;
        if (contexualButtonsBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            contexualButtonsBinding2 = null;
        }
        LinearLayout linearLayout = contexualButtonsBinding2.castingButtonContainer;
        Context context2 = getContext();
        DestinationUiPanelApp destinationUiPanelApp4 = this.panelApp;
        if (destinationUiPanelApp4 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp4 = null;
        }
        linearLayout.setOnHoverListener(new TooltipOnHoverListener(context2, destinationUiPanelApp4.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.destinationui.components.ContextualButtonsView.initializeCastingButton.2
            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @Nullable
            public TooltipDefinition getTooltipDefinition() {
                ContextualButtonsViewModel contextualButtonsViewModel = ContextualButtonsView.this.viewModel;
                if (contextualButtonsViewModel == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                    contextualButtonsViewModel = null;
                }
                if (contextualButtonsViewModel.isCastingAllowed()) {
                    return null;
                }
                return new TooltipDefinition(str, ContextualButtonsView.this.getContext().getResources().getString(R.string.tooltip_casting_button), TooltipPosition.Top, ContextualButtonsView.SCREENSHOT_BUTTON_TOOLTIP_ID);
            }
        });
    }

    private final void initializeReportButton(final String str) {
        ContexualButtonsBinding contexualButtonsBinding = this.binding;
        DestinationUiPanelApp destinationUiPanelApp = null;
        if (contexualButtonsBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            contexualButtonsBinding = null;
        }
        final OCButton oCButton = contexualButtonsBinding.reportButton;
        DestinationUiPanelApp destinationUiPanelApp2 = this.panelApp;
        if (destinationUiPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp2 = null;
        }
        oCButton.setEventHandler(destinationUiPanelApp2);
        final Context context = oCButton.getContext();
        DestinationUiPanelApp destinationUiPanelApp3 = this.panelApp;
        if (destinationUiPanelApp3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
        } else {
            destinationUiPanelApp = destinationUiPanelApp3;
        }
        final TooltipController tooltipController = destinationUiPanelApp.getTooltipController();
        final TooltipDelay tooltipDelay = TooltipDelay.DELAYED;
        oCButton.setOnHoverListener(new TooltipOnHoverListener(context, tooltipController, tooltipDelay) { // from class: com.oculus.panelapp.destinationui.components.ContextualButtonsView$initializeReportButton$1$1
            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @Nullable
            public TooltipDefinition getTooltipDefinition() {
                return new TooltipDefinition(str, oCButton.getContext().getResources().getString(R.string.tooltip_report), TooltipPosition.Top, "anytime_tablet_destination_ui_v2_report_button");
            }
        });
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.destinationui.components.ContextualButtonsView$initializeReportButton$1$2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                Context context2 = oCButton.getContext();
                Intrinsics.checkNotNullExpressionValue(context2, "context");
                DestinationUiPanelApp destinationUiPanelApp4 = this.panelApp;
                if (destinationUiPanelApp4 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                    destinationUiPanelApp4 = null;
                }
                ReportAction reportAction = new ReportAction(context2, destinationUiPanelApp4);
                DestinationUiPanelApp destinationUiPanelApp5 = this.panelApp;
                if (destinationUiPanelApp5 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                    destinationUiPanelApp5 = null;
                }
                destinationUiPanelApp5.logButtonClick(ClickEventButtonId.AUI_DESTINATION_UI_V2_REPORT);
                ContextualButtonsViewModel contextualButtonsViewModel = this.viewModel;
                if (contextualButtonsViewModel == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                    contextualButtonsViewModel = null;
                }
                contextualButtonsViewModel.setReportButtonSpinnerVisible(reportAction.runningAppReportMethod() == ReportMethod.CALLBACK);
                final ContextualButtonsView contextualButtonsView = this;
                reportAction.report(null, new Function0<Unit>() { // from class: com.oculus.panelapp.destinationui.components.ContextualButtonsView$initializeReportButton$1$2.1
                    {
                        super(0);
                    }

                    @Override // kotlin.jvm.functions.Function0
                    public /* bridge */ /* synthetic */ Unit invoke() {
                        invoke2();
                        return Unit.INSTANCE;
                    }

                    /* renamed from: invoke, reason: avoid collision after fix types in other method */
                    public final void invoke2() {
                        ContextualButtonsViewModel contextualButtonsViewModel2 = contextualButtonsView.viewModel;
                        if (contextualButtonsViewModel2 == null) {
                            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                            contextualButtonsViewModel2 = null;
                        }
                        contextualButtonsViewModel2.setReportButtonSpinnerVisible(false);
                    }
                });
            }
        });
    }

    private final void startRecordingButtonAnimation() throws Resources.NotFoundException {
        Animation animationLoadAnimation = AnimationUtils.loadAnimation(getContext(), R.anim.video_recording_button_pulse);
        ContexualButtonsBinding contexualButtonsBinding = this.binding;
        if (contexualButtonsBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            contexualButtonsBinding = null;
        }
        contexualButtonsBinding.pulseBackground.startAnimation(animationLoadAnimation);
    }

    private final void stopRecordingButtonAnimation() {
        ContexualButtonsBinding contexualButtonsBinding = this.binding;
        if (contexualButtonsBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            contexualButtonsBinding = null;
        }
        contexualButtonsBinding.pulseBackground.clearAnimation();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void updateRecordingButtonAnimation() throws Resources.NotFoundException {
        ContextualButtonsViewModel contextualButtonsViewModel = this.viewModel;
        if (contextualButtonsViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            contextualButtonsViewModel = null;
        }
        if (!contextualButtonsViewModel.isCapturingScreenRecording()) {
            ContextualButtonsViewModel contextualButtonsViewModel2 = this.viewModel;
            if (contextualButtonsViewModel2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                contextualButtonsViewModel2 = null;
            }
            if (!contextualButtonsViewModel2.isCapturingAbuseReport()) {
                stopRecordingButtonAnimation();
                return;
            }
        }
        startRecordingButtonAnimation();
    }

    @RequiresApi(api = 29)
    private final void maybeInitializeMetacamListener() {
        Context context = getContext();
        DestinationUiPanelApp destinationUiPanelApp = this.panelApp;
        DestinationUiPanelApp destinationUiPanelApp2 = null;
        if (destinationUiPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        }
        UiThreadExecutor uiThreadExecutor = destinationUiPanelApp.getUiThreadExecutor();
        DestinationUiPanelApp destinationUiPanelApp3 = this.panelApp;
        if (destinationUiPanelApp3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
        } else {
            destinationUiPanelApp2 = destinationUiPanelApp3;
        }
        DeviceConfigHelper.getDeviceBooleanAsync(context, uiThreadExecutor, destinationUiPanelApp2.getBgThreadExecutor(), SystemUXDeviceConfig.OCULUS_CASTING__VR_CASTING_METACAM_APK, new DeviceConfigHelper.GetDeviceBooleanCallback() { // from class: com.oculus.panelapp.destinationui.components.ContextualButtonsView.maybeInitializeMetacamListener.1
            @Override // com.oculus.common.deviceconfig.DeviceConfigHelper.GetDeviceBooleanCallback
            public final void onValue(boolean z) {
                if (z) {
                    final ContextualButtonsView contextualButtonsView = ContextualButtonsView.this;
                    contextualButtonsView.castStateListener = new MetaCamClient.CastStateListener() { // from class: com.oculus.panelapp.destinationui.components.ContextualButtonsView.maybeInitializeMetacamListener.1.1
                        @Override // com.oculus.metacam.client.MetaCamClient.CastStateListener
                        public final void onChange(boolean z2) {
                            ScreenCaptureUtil screenCaptureUtil = contextualButtonsView.screenCaptureUtil;
                            if (screenCaptureUtil == null) {
                                Intrinsics.throwUninitializedPropertyAccessException("screenCaptureUtil");
                                screenCaptureUtil = null;
                            }
                            screenCaptureUtil.onIsMetacamCastingUpdate(z2);
                        }
                    };
                    MetaCamClientHolder.INSTANCE instance = MetaCamClientHolder.INSTANCE;
                    Context context2 = ContextualButtonsView.this.getContext();
                    Intrinsics.checkNotNullExpressionValue(context2, "context");
                    MetaCamClient instance2 = instance.getInstance(context2);
                    final ContextualButtonsView contextualButtonsView2 = ContextualButtonsView.this;
                    final MetaCamClient metaCamClient = instance2;
                    MetaCamClient.CastStateListener castStateListener = contextualButtonsView2.castStateListener;
                    if (castStateListener != null) {
                        metaCamClient.addCastStateListener(castStateListener);
                        metaCamClient.waitForServiceConnected(new OnServiceConnected() { // from class: com.oculus.panelapp.destinationui.components.ContextualButtonsView$maybeInitializeMetacamListener$1$2$2
                            @Override // com.oculus.metacam.client.OnServiceConnected
                            public final void onConnected() {
                                Boolean boolM13isCasting = metaCamClient.m13isCasting();
                                if (boolM13isCasting == null) {
                                    boolM13isCasting = false;
                                }
                                ScreenCaptureUtil screenCaptureUtil = contextualButtonsView2.screenCaptureUtil;
                                if (screenCaptureUtil == null) {
                                    Intrinsics.throwUninitializedPropertyAccessException("screenCaptureUtil");
                                    screenCaptureUtil = null;
                                }
                                screenCaptureUtil.onIsMetacamCastingUpdate(boolM13isCasting.booleanValue());
                            }
                        });
                        return;
                    }
                    throw new IllegalStateException("castStateListener should not be null".toString());
                }
            }
        });
    }

    public final void onShow() {
        updateRecordingButtonAnimation();
    }

    public final void onHide() {
        stopRecordingButtonAnimation();
        ContexualButtonsBinding contexualButtonsBinding = this.binding;
        if (contexualButtonsBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            contexualButtonsBinding = null;
        }
        contexualButtonsBinding.screenRecordingButtonContainer.removeCallbacks(this.recordingButtonTooltipCallback);
        this.recordingButtonTooltip.dismiss();
    }

    @RequiresApi(api = 29)
    public final void destroy() {
        MetaCamClient.CastStateListener castStateListener = this.castStateListener;
        if (castStateListener != null) {
            MetaCamClientHolder.INSTANCE instance = MetaCamClientHolder.INSTANCE;
            Context context = getContext();
            Intrinsics.checkNotNullExpressionValue(context, "context");
            instance.getInstance(context).removeCastStateListener(castStateListener);
            this.castStateListener = null;
        }
        this.preferencesManager.clearListener();
        ScreenCaptureUtil screenCaptureUtil = this.screenCaptureUtil;
        if (screenCaptureUtil == null) {
            Intrinsics.throwUninitializedPropertyAccessException("screenCaptureUtil");
            screenCaptureUtil = null;
        }
        ScreenCaptureUtil.ChangeObserver changeObserver = this.screenCaptureChangeObserver;
        if (changeObserver == null) {
            Intrinsics.throwUninitializedPropertyAccessException("screenCaptureChangeObserver");
            changeObserver = null;
        }
        screenCaptureUtil.removeObserver(changeObserver);
        ContextualButtonsViewModel contextualButtonsViewModel = this.viewModel;
        if (contextualButtonsViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            contextualButtonsViewModel = null;
        }
        contextualButtonsViewModel.destroy();
    }

    /* compiled from: ContextualButtonsView.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
