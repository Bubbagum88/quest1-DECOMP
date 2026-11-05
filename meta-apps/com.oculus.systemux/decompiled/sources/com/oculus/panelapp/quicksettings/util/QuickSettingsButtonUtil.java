package com.oculus.panelapp.quicksettings.util;

import android.annotation.TargetApi;
import android.app.PendingIntent;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.res.Resources;
import android.os.Handler;
import android.os.SystemClock;
import android.util.Log;
import android.view.MotionEvent;
import android.view.View;
import android.widget.SeekBar;
import androidx.annotation.VisibleForTesting;
import com.facebook.secure.pendingintent.SecurePendingIntent;
import com.oculus.common.airlink.AirlinkUtils;
import com.oculus.common.captionutil.CaptionUtil;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.common.settings.permissions.PermissionNames;
import com.oculus.common.settings.permissions.PermissionsUtil;
import com.oculus.common.systemtooltip.TooltipDelay;
import com.oculus.common.systemtooltip.TooltipOnHoverListener;
import com.oculus.library.model.App;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSlider;
import com.oculus.ocui.OCTileButton;
import com.oculus.os.ActivityManagerUtils;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.panelapp.quicksettings.QuickSettingsPanelApp;
import com.oculus.panelapp.quicksettings.QuickSettingsViewModel;
import com.oculus.panelapp.quicksettings.R;
import com.oculus.systemdialog.CommonSystemDialog;
import com.oculus.systemdialog.DialogDefinitionCommon;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.tablet.navigation.TabletDeepLinkingUriUtil;
import com.oculus.vrnotifications.util.NotificationsDisplayDuration;
import com.oculus.vrnotificationslib.VrNotifBuilder;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.systemtooltip.TooltipDefinition;
import com.oculus.vrshell.panels.systemtooltip.TooltipPosition;
import com.oculus.vrshell.util.AppUtil;
import com.oculus.vrshell.util.LibraryApiUtil;
import java.util.ArrayList;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.StringsKt;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* compiled from: QuickSettingsButtonUtil.kt */
@Metadata
/* loaded from: classes2.dex */
public final class QuickSettingsButtonUtil {

    @NotNull
    private static final String ACTION_OVERLAY = "com.oculus.vrshell.intent.action.OVERLAY";

    @NotNull
    public static final String ACTIVATE_ASSISTANT_ACTION = "com.oculus.assistant.ACTIVATE_ASSISTANT";

    @NotNull
    private static final String ANYTIME_TABLET_SETTINGS_BUG_REPORT_TOOLTIP_ID = "anytime_tablet_quick_settings_bug_report_tooltip";

    @NotNull
    private static final String ANYTIME_TABLET_SETTINGS_CLOSED_CAPTIONS_TOOLTIP_ID = "anytime_tablet_quick_settings_closed_captions_tooltip";

    @NotNull
    private static final String ANYTIME_TABLET_SETTINGS_DIRECT_TOUCH_TOOLTIP_ID = "anytime_tablet_quick_settings_direct_touch_tooltip";

    @NotNull
    private static final String ANYTIME_TABLET_SETTINGS_DMS_TOOLTIP_ID = "anytime_tablet_settings_dms_tooltip";

    @NotNull
    private static final String ANYTIME_TABLET_SETTINGS_DND_TOOLTIP_ID = "anytime_tablet_settings_dnd_tooltip";

    @NotNull
    private static final String ANYTIME_TABLET_SETTINGS_EYE_TOOLTIP_ID = "anytime_tablet_settings_eye_tooltip";

    @NotNull
    private static final String ANYTIME_TABLET_SETTINGS_FACE_TOOLTIP_ID = "anytime_tablet_settings_face_tooltip";

    @NotNull
    private static final String ANYTIME_TABLET_SETTINGS_HANDS_TOOLTIP_ID = "anytime_tablet_settings_hands_tooltip";

    @NotNull
    private static final String ANYTIME_TABLET_SETTINGS_MIC_TOOLTIP_ID = "anytime_tablet_settings_mic_tooltip";

    @NotNull
    private static final String ANYTIME_TABLET_SETTINGS_NIGHTSHIFT_TOOLTIP_ID = "anytime_tablet_settings_nightshift_tooltip";

    @NotNull
    private static final String ANYTIME_TABLET_SETTINGS_OCULUS_AIRLINK_BUTTON_DISABLED_TOOLTIP_ID = "anytime_tablet_settings_oculus_airlink_button_disabled_tooltip";

    @NotNull
    private static final String ANYTIME_TABLET_SETTINGS_RESET_VIEW_TOOLTIP_ID = "anytime_tablet_settings_reset_view_tooltip";

    @NotNull
    private static final String ANYTIME_TABLET_SETTINGS_SYSTEM_SEARCH_TOOLTIP_ID = "anytime_tablet_settings_system_search_tooltip";

    @NotNull
    private static final String ANYTIME_TABLET_SETTINGS_VOICE_COMMANDS_TOOLTIP_ID = "anytime_tablet_quick_settings_voice_commands_tooltip";

    @NotNull
    public static final String ASSISTANT_EXTRA_INTENT_DATA = "intent_data";

    @NotNull
    public static final String ASSISTANT_EXTRA_SOURCE = "source";

    @NotNull
    public static final String ASSISTANT_EXTRA_START_TIME = "start_time";

    @NotNull
    private static final String DEEPLINK_LAUNCH_RECEIVER = "com.oculus.vrshell.ShellControlBroadcastReceiver";

    @NotNull
    public static final String DISCONNECT_REASON_PC_NOT_DETECTED = "pc_not_detected";
    private static final int EYE_TRACKING_PENDIND_INTENT_ID = 1;
    private static final int FACE_TRACKING_PENDIND_INTENT_ID = 2;

    @NotNull
    private static final String KEY_AUI_INTENT_DATA = "intent_data";

    @NotNull
    private static final String KEY_AUI_URI_EXTRAS = "uri";
    private static final int MAX_REALITY_TUNER_VALUE = 100;

    @NotNull
    public static final String OCULUS_MOVE_OVERLAY_TOOLTIP_ID = "anytime_tablet_settings_oculus_move_overlay_tooltip";
    private static final int OculusWakeWordEventTypes_QUICK_SETTINGS_BUTTON = 4;
    private static final int TOAST_ID = -1;

    @NotNull
    public static final QuickSettingsButtonUtil INSTANCE = new QuickSettingsButtonUtil();
    private static final String TAG = QuickSettingsButtonUtil.class.getSimpleName();

    @VisibleForTesting
    public static /* synthetic */ void getOCULUS_MOVE_OVERLAY_TOOLTIP_ID$annotations() {
    }

    private QuickSettingsButtonUtil() {
    }

    @JvmStatic
    public static final void initializeMicrophoneButton(@NotNull OCButton button, @NotNull final QuickSettingsPanelApp panelApp, @NotNull String layerName, @NotNull final QuickSettingsViewModel viewModel, @NotNull final ClickEventButtonId eventButtonId) {
        Intrinsics.checkNotNullParameter(button, "button");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(layerName, "layerName");
        Intrinsics.checkNotNullParameter(viewModel, "viewModel");
        Intrinsics.checkNotNullParameter(eventButtonId, "eventButtonId");
        Log.d(TAG, "Initializing microphone button");
        Context context = button.getContext();
        button.setEventHandler(panelApp);
        button.setOnHoverListener(new TooltipOnHoverListener(context, viewModel, layerName, panelApp.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.quicksettings.util.QuickSettingsButtonUtil.initializeMicrophoneButton.1
            final /* synthetic */ Context $context;
            final /* synthetic */ String $layerName;
            final /* synthetic */ QuickSettingsViewModel $viewModel;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(context, tooltipController, tooltipDelay);
                this.$context = context;
                this.$viewModel = viewModel;
                this.$layerName = layerName;
            }

            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @NotNull
            public TooltipDefinition getTooltipDefinition() throws Resources.NotFoundException {
                String string;
                if (this.$viewModel.getButtonLabelsEnabled()) {
                    string = this.$context.getResources().getString(R.string.quick_settings_mute_mic_button_label_tooltip);
                    Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr…mic_button_label_tooltip)");
                } else if (this.$viewModel.getMicrophoneEnabled()) {
                    string = this.$context.getResources().getString(R.string.quick_settings_mic_unmute_tooltip);
                    Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr…tings_mic_unmute_tooltip)");
                } else {
                    string = this.$context.getResources().getString(R.string.quick_settings_mic_tooltip);
                    Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr…ick_settings_mic_tooltip)");
                }
                return new TooltipDefinition(this.$layerName, string, TooltipPosition.Top, QuickSettingsButtonUtil.ANYTIME_TABLET_SETTINGS_MIC_TOOLTIP_ID);
            }
        });
        button.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.quicksettings.util.QuickSettingsButtonUtil.initializeMicrophoneButton.2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                boolean microphoneEnabled = viewModel.getMicrophoneEnabled();
                viewModel.setMicrophoneEnabled(!microphoneEnabled);
                panelApp.logButtonClick(eventButtonId);
                QuickSettingsButtonUtil quickSettingsButtonUtil = QuickSettingsButtonUtil.INSTANCE;
                Context context2 = panelApp.getContext();
                Intrinsics.checkNotNullExpressionValue(context2, "panelApp.context");
                quickSettingsButtonUtil.logEvent(context2, eventButtonId, Boolean.valueOf(!microphoneEnabled));
            }
        });
        Log.d(TAG, "Initialized microphone button");
    }

    @JvmStatic
    public static final void initializeResetViewButton(@NotNull OCButton button, @NotNull final QuickSettingsPanelApp panelApp, @NotNull String layerName, @NotNull QuickSettingsViewModel viewModel, @NotNull final ClickEventButtonId eventButtonId) {
        Intrinsics.checkNotNullParameter(button, "button");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(layerName, "layerName");
        Intrinsics.checkNotNullParameter(viewModel, "viewModel");
        Intrinsics.checkNotNullParameter(eventButtonId, "eventButtonId");
        Log.d(TAG, "Initializing reset view button");
        Context context = button.getContext();
        button.setEventHandler(panelApp);
        button.setOnHoverListener(new TooltipOnHoverListener(context, viewModel, layerName, panelApp.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.quicksettings.util.QuickSettingsButtonUtil.initializeResetViewButton.1
            final /* synthetic */ Context $context;
            final /* synthetic */ String $layerName;
            final /* synthetic */ QuickSettingsViewModel $viewModel;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(context, tooltipController, tooltipDelay);
                this.$context = context;
                this.$viewModel = viewModel;
                this.$layerName = layerName;
            }

            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @NotNull
            public TooltipDefinition getTooltipDefinition() throws Resources.NotFoundException {
                int i;
                Resources resources = this.$context.getResources();
                if (this.$viewModel.getButtonLabelsEnabled()) {
                    i = R.string.quick_settings_reset_view_button_label_tooltip;
                } else {
                    i = R.string.quick_settings_reset_view_tooltip;
                }
                String string = resources.getString(i);
                Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr…tings_reset_view_tooltip)");
                return new TooltipDefinition(this.$layerName, string, TooltipPosition.Top, QuickSettingsButtonUtil.ANYTIME_TABLET_SETTINGS_RESET_VIEW_TOOLTIP_ID);
            }
        });
        button.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.quicksettings.util.QuickSettingsButtonUtil.initializeResetViewButton.2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                panelApp.actionReorient();
                panelApp.logButtonClick(eventButtonId);
                QuickSettingsButtonUtil quickSettingsButtonUtil = QuickSettingsButtonUtil.INSTANCE;
                Context context2 = panelApp.getContext();
                Intrinsics.checkNotNullExpressionValue(context2, "panelApp.context");
                QuickSettingsButtonUtil.logEvent$default(quickSettingsButtonUtil, context2, eventButtonId, null, 4, null);
            }
        });
        Log.d(TAG, "Initialized reset view button");
    }

    @JvmStatic
    public static final void initializeDoNotDisturbButton(@NotNull OCButton button, @NotNull final QuickSettingsPanelApp panelApp, @NotNull String layerName, @NotNull final QuickSettingsViewModel viewModel, @NotNull final ClickEventButtonId eventButtonId) {
        Intrinsics.checkNotNullParameter(button, "button");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(layerName, "layerName");
        Intrinsics.checkNotNullParameter(viewModel, "viewModel");
        Intrinsics.checkNotNullParameter(eventButtonId, "eventButtonId");
        Log.d(TAG, "Initializing do not disturb button");
        Context context = button.getContext();
        button.setEventHandler(panelApp);
        button.setOnHoverListener(new TooltipOnHoverListener(context, viewModel, layerName, panelApp.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.quicksettings.util.QuickSettingsButtonUtil.initializeDoNotDisturbButton.1
            final /* synthetic */ String $layerName;

            @NotNull
            private final String tooltipText;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                int i;
                super(context, tooltipController, tooltipDelay);
                this.$layerName = layerName;
                Resources resources = context.getResources();
                if (viewModel.getButtonLabelsEnabled()) {
                    i = R.string.quick_settings_dnd_button_label_tooltip;
                } else {
                    i = R.string.quick_settings_dnd_tooltip;
                }
                String string = resources.getString(i);
                Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr…ick_settings_dnd_tooltip)");
                this.tooltipText = string;
            }

            @NotNull
            public final String getTooltipText() {
                return this.tooltipText;
            }

            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @NotNull
            public TooltipDefinition getTooltipDefinition() {
                return new TooltipDefinition(this.$layerName, this.tooltipText, TooltipPosition.Top, QuickSettingsButtonUtil.ANYTIME_TABLET_SETTINGS_DND_TOOLTIP_ID);
            }
        });
        button.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.quicksettings.util.QuickSettingsButtonUtil.initializeDoNotDisturbButton.2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                boolean doNotDisturbEnabled = viewModel.getDoNotDisturbEnabled();
                viewModel.setDoNotDisturbEnabled(!doNotDisturbEnabled);
                panelApp.logButtonClick(eventButtonId);
                QuickSettingsButtonUtil quickSettingsButtonUtil = QuickSettingsButtonUtil.INSTANCE;
                Context context2 = panelApp.getContext();
                Intrinsics.checkNotNullExpressionValue(context2, "panelApp.context");
                quickSettingsButtonUtil.logEvent(context2, eventButtonId, Boolean.valueOf(!doNotDisturbEnabled));
            }
        });
        Log.d(TAG, "Initialized do not disturb button");
    }

    @JvmStatic
    public static final void initializeDisplayModeSwitchButton(@NotNull final OCButton button, @NotNull final QuickSettingsPanelApp panelApp, @NotNull String layerName, @NotNull final QuickSettingsViewModel viewModel, @NotNull final ClickEventButtonId eventButtonId) {
        Intrinsics.checkNotNullParameter(button, "button");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(layerName, "layerName");
        Intrinsics.checkNotNullParameter(viewModel, "viewModel");
        Intrinsics.checkNotNullParameter(eventButtonId, "eventButtonId");
        Log.d(TAG, "Initializing Display Mode Switch button");
        Context context = button.getContext();
        button.setEventHandler(panelApp);
        button.setOnHoverListener(new TooltipOnHoverListener(context, viewModel, layerName, panelApp.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.quicksettings.util.QuickSettingsButtonUtil.initializeDisplayModeSwitchButton.1
            final /* synthetic */ Context $context;
            final /* synthetic */ String $layerName;
            final /* synthetic */ QuickSettingsViewModel $viewModel;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(context, tooltipController, tooltipDelay);
                this.$context = context;
                this.$viewModel = viewModel;
                this.$layerName = layerName;
            }

            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @NotNull
            public TooltipDefinition getTooltipDefinition() throws Resources.NotFoundException {
                int i;
                Resources resources = this.$context.getResources();
                if (this.$viewModel.getButtonLabelsEnabled()) {
                    i = R.string.quick_settings_dms_button_label_tooltip;
                } else {
                    i = R.string.quick_settings_dms_tooltip;
                }
                String string = resources.getString(i);
                Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr…ick_settings_dms_tooltip)");
                return new TooltipDefinition(this.$layerName, string, TooltipPosition.Top, QuickSettingsButtonUtil.ANYTIME_TABLET_SETTINGS_DMS_TOOLTIP_ID);
            }
        });
        button.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.quicksettings.util.QuickSettingsButtonUtil.initializeDisplayModeSwitchButton.2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) throws JSONException {
                ClickEventButtonId clickEventButtonId;
                View.OnHoverListener onHoverListener = button.getOnHoverListener();
                if (onHoverListener instanceof TooltipOnHoverListener) {
                    ((TooltipOnHoverListener) onHoverListener).hideTooltip();
                }
                String str = viewModel.getInDesktopMode() ? LoggingConstants.TABLET : "desktop";
                if (viewModel.getDirectTouchEnabled()) {
                    viewModel.setDirectTouchTabletEnabled(!viewModel.getDirectTouchTabletEnabled());
                    clickEventButtonId = ClickEventButtonId.AUI_QUICK_SETTINGS_DISPLAY_MODE_SWITCH_DT_ENABLED;
                } else {
                    JSONObject jSONObject = new JSONObject();
                    jSONObject.put("adaptabilityMode", str);
                    String string = jSONObject.toString();
                    Intrinsics.checkNotNullExpressionValue(string, "adaptabilityModeRequestJson.toString()");
                    panelApp.getCommandChannel().sendCommand("adaptabilityModeRequest " + string);
                    clickEventButtonId = ClickEventButtonId.AUI_QUICK_SETTINGS_DISPLAY_MODE_SWITCH_DT_DISABLED;
                }
                QuickSettingsButtonUtil quickSettingsButtonUtil = QuickSettingsButtonUtil.INSTANCE;
                Context context2 = panelApp.getContext();
                Intrinsics.checkNotNullExpressionValue(context2, "panelApp.context");
                quickSettingsButtonUtil.logEvent(context2, eventButtonId, str);
                QuickSettingsButtonUtil quickSettingsButtonUtil2 = QuickSettingsButtonUtil.INSTANCE;
                Context context3 = panelApp.getContext();
                Intrinsics.checkNotNullExpressionValue(context3, "panelApp.context");
                quickSettingsButtonUtil2.logEvent(context3, clickEventButtonId, str);
            }
        });
        Log.d(TAG, "Initialized Display Mode Switch button");
    }

    @JvmStatic
    public static final void initializeFaceButton(@NotNull final OCButton button, @NotNull final QuickSettingsPanelApp panelApp, @NotNull String layerName, @NotNull final QuickSettingsViewModel viewModel, @NotNull final ActivityManagerUtils activityManagerUtils, @NotNull final ClickEventButtonId eventButtonId) {
        Intrinsics.checkNotNullParameter(button, "button");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(layerName, "layerName");
        Intrinsics.checkNotNullParameter(viewModel, "viewModel");
        Intrinsics.checkNotNullParameter(activityManagerUtils, "activityManagerUtils");
        Intrinsics.checkNotNullParameter(eventButtonId, "eventButtonId");
        Log.d(TAG, "Initializing face button");
        final Context context = button.getContext();
        button.setEventHandler(panelApp);
        button.setOnHoverListener(new TooltipOnHoverListener(context, viewModel, layerName, panelApp.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.quicksettings.util.QuickSettingsButtonUtil.initializeFaceButton.1
            final /* synthetic */ Context $context;
            final /* synthetic */ String $layerName;
            final /* synthetic */ QuickSettingsViewModel $viewModel;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(context, tooltipController, tooltipDelay);
                this.$context = context;
                this.$viewModel = viewModel;
                this.$layerName = layerName;
            }

            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @NotNull
            public TooltipDefinition getTooltipDefinition() throws Resources.NotFoundException {
                int i;
                String string;
                boolean faceEnabled = this.$viewModel.getFaceEnabled();
                if (this.$viewModel.getButtonLabelsEnabled()) {
                    string = this.$context.getResources().getString(R.string.quick_settings_face_tracking_button_label_tooltip);
                    Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr…ing_button_label_tooltip)");
                } else {
                    Resources resources = this.$context.getResources();
                    if (faceEnabled) {
                        i = R.string.quick_settings_pause_face_tooltip;
                    } else {
                        i = R.string.quick_settings_unpause_face_tooltip;
                    }
                    string = resources.getString(i);
                    Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr…ngs_unpause_face_tooltip)");
                }
                return new TooltipDefinition(this.$layerName, string, TooltipPosition.Top, QuickSettingsButtonUtil.ANYTIME_TABLET_SETTINGS_FACE_TOOLTIP_ID);
            }
        });
        button.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.quicksettings.util.QuickSettingsButtonUtil.initializeFaceButton.2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                App application_BLOCKING;
                boolean faceEnabled = viewModel.getFaceEnabled();
                if (!faceEnabled) {
                    String foregroundApp = activityManagerUtils.getForegroundApp(context);
                    Log.d(QuickSettingsButtonUtil.TAG, "ForegroundApp = " + foregroundApp);
                    List arrayList = new ArrayList();
                    if (foregroundApp != null && !StringsKt.equals("com.oculus.shellenv", foregroundApp, true) && (application_BLOCKING = LibraryApiUtil.getApplication_BLOCKING(context, foregroundApp)) != null) {
                        List list = arrayList;
                        list.add(application_BLOCKING);
                        List<App> listExcludeHiddenApps = AppUtil.excludeHiddenApps(list);
                        Intrinsics.checkNotNullExpressionValue(listExcludeHiddenApps, "excludeHiddenApps(apps)");
                        arrayList = AppUtil.excludeSystemAppsWithNoUserPermissions(listExcludeHiddenApps);
                        Intrinsics.checkNotNullExpressionValue(arrayList, "excludeSystemAppsWithNoUserPermissions(apps)");
                    }
                    if (foregroundApp != null && (!arrayList.isEmpty()) && PermissionsUtil.getRequestedPermissionsForApp(context, foregroundApp).contains(PermissionNames.FT_PERMISSION) && !PermissionsUtil.isPermissionGranted(context, PermissionNames.FT_PERMISSION, foregroundApp)) {
                        Log.d(QuickSettingsButtonUtil.TAG, "com.oculus.permission.FACE_TRACKING is not yet granted to " + foregroundApp);
                        VrNotifBuilder vrNotifBuilderWithSound = new VrNotifBuilder(context).withId(-1).withTag("face_tracking_in_quick_settings").withTitle(context.getResources().getString(R.string.quick_settings_face_tracking_toast_title)).withMessage(context.getResources().getString(R.string.quick_settings_face_tracking_toast_body)).withSystemIconResourceId(com.oculus.common.ocui.R.drawable.oc_icon_face_tracking_off_filled_24).withDisplayDuration(NotificationsDisplayDuration.SHORT).withToast().withNoFeed().withSound();
                        Intrinsics.checkNotNullExpressionValue(vrNotifBuilderWithSound, "VrNotifBuilder(context)\n…             .withSound()");
                        Context context2 = context;
                        Intrinsics.checkNotNullExpressionValue(context2, "context");
                        PendingIntent pendingIntentBuildPendingIntent = QuickSettingsButtonUtil.buildPendingIntent(context2, PermissionNames.FT_PERMISSION_GROUP_NAME, 2);
                        if (pendingIntentBuildPendingIntent != null) {
                            vrNotifBuilderWithSound.withBodyClickAction(pendingIntentBuildPendingIntent);
                        }
                        vrNotifBuilderWithSound.show();
                    } else {
                        new VrNotifBuilder(context).withId(-1).withTag("face_tracking_in_quick_settings").withTitle(context.getResources().getString(R.string.quick_settings_face_tracking_toast_title)).withMessage(context.getResources().getString(R.string.quick_settings_turn_on_face_tracking_toast)).withSystemIconResourceId(com.oculus.common.ocui.R.drawable.oc_icon_face_tracking_on_filled_24).withDisplayDuration(NotificationsDisplayDuration.SHORT).withToast().withNoFeed().withSound().show();
                    }
                } else {
                    new VrNotifBuilder(context).withId(-1).withTag("face_tracking_in_quick_settings").withTitle(context.getResources().getString(R.string.quick_settings_face_tracking_toast_title)).withMessage(context.getResources().getString(R.string.quick_settings_turn_off_face_tracking_toast)).withSystemIconResourceId(com.oculus.common.ocui.R.drawable.oc_icon_face_tracking_off_filled_24).withDisplayDuration(NotificationsDisplayDuration.SHORT).withToast().withNoFeed().withSound().show();
                }
                View.OnHoverListener onHoverListener = button.getOnHoverListener();
                if (onHoverListener != null) {
                    ((TooltipOnHoverListener) onHoverListener).hideTooltip();
                }
                viewModel.setFaceEnabled(!faceEnabled);
                panelApp.logButtonClick(eventButtonId);
                QuickSettingsButtonUtil quickSettingsButtonUtil = QuickSettingsButtonUtil.INSTANCE;
                Context context3 = panelApp.getContext();
                Intrinsics.checkNotNullExpressionValue(context3, "panelApp.context");
                quickSettingsButtonUtil.logEvent(context3, eventButtonId, Boolean.valueOf(!faceEnabled));
            }
        });
        Log.d(TAG, "Initialized face button");
    }

    @JvmStatic
    public static final void initializeEyeButton(@NotNull final OCButton button, @NotNull final QuickSettingsPanelApp panelApp, @NotNull String layerName, @NotNull final QuickSettingsViewModel viewModel, @NotNull final ActivityManagerUtils activityManagerUtils, @NotNull final ClickEventButtonId eventButtonId) {
        Intrinsics.checkNotNullParameter(button, "button");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(layerName, "layerName");
        Intrinsics.checkNotNullParameter(viewModel, "viewModel");
        Intrinsics.checkNotNullParameter(activityManagerUtils, "activityManagerUtils");
        Intrinsics.checkNotNullParameter(eventButtonId, "eventButtonId");
        Log.d(TAG, "Initializing eye button");
        final Context context = button.getContext();
        button.setEventHandler(panelApp);
        button.setOnHoverListener(new TooltipOnHoverListener(context, viewModel, layerName, panelApp.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.quicksettings.util.QuickSettingsButtonUtil.initializeEyeButton.1
            final /* synthetic */ Context $context;
            final /* synthetic */ String $layerName;
            final /* synthetic */ QuickSettingsViewModel $viewModel;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(context, tooltipController, tooltipDelay);
                this.$context = context;
                this.$viewModel = viewModel;
                this.$layerName = layerName;
            }

            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @NotNull
            public TooltipDefinition getTooltipDefinition() throws Resources.NotFoundException {
                int i;
                String string;
                boolean eyeEnabled = this.$viewModel.getEyeEnabled();
                if (this.$viewModel.getButtonLabelsEnabled()) {
                    string = this.$context.getResources().getString(R.string.quick_settings_eye_tracking_button_label_tooltip);
                    Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr…ing_button_label_tooltip)");
                } else {
                    Resources resources = this.$context.getResources();
                    if (eyeEnabled) {
                        i = R.string.quick_settings_pause_eye_tooltip;
                    } else {
                        i = R.string.quick_settings_unpause_eye_tooltip;
                    }
                    string = resources.getString(i);
                    Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr…ings_unpause_eye_tooltip)");
                }
                return new TooltipDefinition(this.$layerName, string, TooltipPosition.Top, QuickSettingsButtonUtil.ANYTIME_TABLET_SETTINGS_EYE_TOOLTIP_ID);
            }
        });
        button.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.quicksettings.util.QuickSettingsButtonUtil.initializeEyeButton.2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                App application_BLOCKING;
                boolean eyeEnabled = viewModel.getEyeEnabled();
                if (!eyeEnabled) {
                    String foregroundApp = activityManagerUtils.getForegroundApp(context);
                    Log.d(QuickSettingsButtonUtil.TAG, "ForegroundApp = " + foregroundApp);
                    List arrayList = new ArrayList();
                    if (foregroundApp != null && !StringsKt.equals("com.oculus.shellenv", foregroundApp, true) && (application_BLOCKING = LibraryApiUtil.getApplication_BLOCKING(context, foregroundApp)) != null) {
                        List list = arrayList;
                        list.add(application_BLOCKING);
                        List<App> listExcludeHiddenApps = AppUtil.excludeHiddenApps(list);
                        Intrinsics.checkNotNullExpressionValue(listExcludeHiddenApps, "excludeHiddenApps(apps)");
                        arrayList = AppUtil.excludeSystemAppsWithNoUserPermissions(listExcludeHiddenApps);
                        Intrinsics.checkNotNullExpressionValue(arrayList, "excludeSystemAppsWithNoUserPermissions(apps)");
                    }
                    if (foregroundApp != null && (!arrayList.isEmpty()) && PermissionsUtil.getRequestedPermissionsForApp(context, foregroundApp).contains(PermissionNames.ET_PERMISSION) && !PermissionsUtil.isPermissionGranted(context, PermissionNames.ET_PERMISSION, foregroundApp)) {
                        Log.d(QuickSettingsButtonUtil.TAG, "com.oculus.permission.EYE_TRACKING is not yet granted to " + foregroundApp);
                        VrNotifBuilder vrNotifBuilderWithSound = new VrNotifBuilder(context).withId(-1).withTag("eye_tracking_in_quick_settings").withTitle(context.getResources().getString(R.string.quick_settings_eye_tracking_toast_title)).withMessage(context.getResources().getString(R.string.quick_settings_eye_tracking_toast_body)).withSystemIconResourceId(com.oculus.common.ocui.R.drawable.oc_icon_password_hidden_filled_24).withDisplayDuration(NotificationsDisplayDuration.SHORT).withToast().withNoFeed().withSound();
                        Intrinsics.checkNotNullExpressionValue(vrNotifBuilderWithSound, "VrNotifBuilder(context)\n…             .withSound()");
                        Context context2 = context;
                        Intrinsics.checkNotNullExpressionValue(context2, "context");
                        PendingIntent pendingIntentBuildPendingIntent = QuickSettingsButtonUtil.buildPendingIntent(context2, PermissionNames.ET_PERMISSION_GROUP_NAME, 1);
                        if (pendingIntentBuildPendingIntent != null) {
                            vrNotifBuilderWithSound.withBodyClickAction(pendingIntentBuildPendingIntent);
                        }
                        vrNotifBuilderWithSound.show();
                    } else {
                        new VrNotifBuilder(context).withId(-1).withTag("eye_tracking_in_quick_settings").withTitle(context.getResources().getString(R.string.quick_settings_eye_tracking_toast_title)).withMessage(context.getResources().getString(R.string.quick_settings_turn_on_eye_tracking_toast)).withSystemIconResourceId(com.oculus.common.ocui.R.drawable.oc_icon_eye_tracking_on_filled_24).withDisplayDuration(NotificationsDisplayDuration.SHORT).withToast().withNoFeed().withSound().show();
                    }
                } else {
                    new VrNotifBuilder(context).withId(-1).withTag("eye_tracking_in_quick_settings").withTitle(context.getResources().getString(R.string.quick_settings_eye_tracking_toast_title)).withMessage(context.getResources().getString(R.string.quick_settings_turn_off_eye_tracking_toast)).withSystemIconResourceId(com.oculus.common.ocui.R.drawable.oc_icon_password_hidden_filled_24).withDisplayDuration(NotificationsDisplayDuration.SHORT).withToast().withNoFeed().withSound().show();
                }
                View.OnHoverListener onHoverListener = button.getOnHoverListener();
                if (onHoverListener != null) {
                    ((TooltipOnHoverListener) onHoverListener).hideTooltip();
                }
                viewModel.setEyeEnabled(!eyeEnabled);
                panelApp.logButtonClick(eventButtonId);
                QuickSettingsButtonUtil quickSettingsButtonUtil = QuickSettingsButtonUtil.INSTANCE;
                Context context3 = panelApp.getContext();
                Intrinsics.checkNotNullExpressionValue(context3, "panelApp.context");
                quickSettingsButtonUtil.logEvent(context3, eventButtonId, Boolean.valueOf(!eyeEnabled));
            }
        });
        Log.d(TAG, "Initialized eye button");
    }

    /* JADX INFO: Access modifiers changed from: private */
    @JvmStatic
    @TargetApi(29)
    public static final PendingIntent buildPendingIntent(Context context, String str, int i) {
        String str2 = TabletDeepLinkingUriUtil.SETTINGS_PERMISSIONS_URI + "?group=" + str;
        Intrinsics.checkNotNullExpressionValue(str2, "StringBuilder()\n        …)\n            .toString()");
        Intent intent = new Intent();
        intent.setAction("com.oculus.vrshell.intent.action.OVERLAY");
        intent.setComponent(new ComponentName("com.oculus.vrshell", "com.oculus.vrshell.ShellControlBroadcastReceiver"));
        intent.putExtra("intent_data", SystemUXRoute.SETTINGS.path());
        intent.putExtra("uri", str2);
        return SecurePendingIntent.builder().fromIntentWithExtras(intent, context.getClassLoader()).buildForBroadcast(context, i, 67108864);
    }

    @JvmStatic
    public static final void initializeHandsButton(@NotNull OCButton button, @NotNull final QuickSettingsPanelApp panelApp, @NotNull String layerName, @NotNull final QuickSettingsViewModel viewModel, @NotNull final ClickEventButtonId eventButtonId) {
        Intrinsics.checkNotNullParameter(button, "button");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(layerName, "layerName");
        Intrinsics.checkNotNullParameter(viewModel, "viewModel");
        Intrinsics.checkNotNullParameter(eventButtonId, "eventButtonId");
        Log.d(TAG, "Initializing hands button");
        Context context = button.getContext();
        button.setEventHandler(panelApp);
        button.setOnHoverListener(new TooltipOnHoverListener(context, layerName, viewModel, panelApp.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.quicksettings.util.QuickSettingsButtonUtil.initializeHandsButton.1
            final /* synthetic */ Context $context;
            final /* synthetic */ String $layerName;
            final /* synthetic */ QuickSettingsViewModel $viewModel;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(context, tooltipController, tooltipDelay);
                this.$context = context;
                this.$layerName = layerName;
                this.$viewModel = viewModel;
            }

            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @NotNull
            public TooltipDefinition getTooltipDefinition() {
                int i;
                String str = this.$layerName;
                Resources resources = this.$context.getResources();
                if (this.$viewModel.getButtonLabelsEnabled()) {
                    i = R.string.quick_settings_hands_tracking_button_label_tooltip;
                } else {
                    i = R.string.quick_settings_hands_tooltip;
                }
                return new TooltipDefinition(str, resources.getString(i), TooltipPosition.Top, QuickSettingsButtonUtil.ANYTIME_TABLET_SETTINGS_HANDS_TOOLTIP_ID);
            }
        });
        button.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.quicksettings.util.QuickSettingsButtonUtil.initializeHandsButton.2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                boolean handsEnabled = viewModel.getHandsEnabled();
                viewModel.setHandsEnabled(!handsEnabled);
                panelApp.logButtonClick(eventButtonId);
                QuickSettingsButtonUtil quickSettingsButtonUtil = QuickSettingsButtonUtil.INSTANCE;
                Context context2 = panelApp.getContext();
                Intrinsics.checkNotNullExpressionValue(context2, "panelApp.context");
                quickSettingsButtonUtil.logEvent(context2, eventButtonId, Boolean.valueOf(!handsEnabled));
            }
        });
        Log.d(TAG, "Initialized hands button");
    }

    @JvmStatic
    public static final void initializeNightShiftButton(@NotNull OCButton button, @NotNull final QuickSettingsPanelApp panelApp, @NotNull String layerName, @NotNull final QuickSettingsViewModel viewModel, @NotNull final Handler handler, @NotNull final ClickEventButtonId eventButtonId) {
        Intrinsics.checkNotNullParameter(button, "button");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(layerName, "layerName");
        Intrinsics.checkNotNullParameter(viewModel, "viewModel");
        Intrinsics.checkNotNullParameter(handler, "handler");
        Intrinsics.checkNotNullParameter(eventButtonId, "eventButtonId");
        Log.d(TAG, "Initializing night shift button");
        Context context = button.getContext();
        button.setEventHandler(panelApp);
        button.setOnHoverListener(new TooltipOnHoverListener(context, viewModel, layerName, panelApp.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.quicksettings.util.QuickSettingsButtonUtil.initializeNightShiftButton.1
            final /* synthetic */ String $layerName;

            @NotNull
            private final String tooltipText;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                int i;
                super(context, tooltipController, tooltipDelay);
                this.$layerName = layerName;
                Resources resources = context.getResources();
                if (viewModel.getButtonLabelsEnabled()) {
                    i = R.string.quick_settings_nightshift_button_label_tooltip;
                } else {
                    i = R.string.quick_settings_nightshift_tooltip;
                }
                String string = resources.getString(i);
                Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr…tings_nightshift_tooltip)");
                this.tooltipText = string;
            }

            @NotNull
            public final String getTooltipText() {
                return this.tooltipText;
            }

            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @NotNull
            public TooltipDefinition getTooltipDefinition() {
                return new TooltipDefinition(this.$layerName, this.tooltipText, TooltipPosition.Top, QuickSettingsButtonUtil.ANYTIME_TABLET_SETTINGS_NIGHTSHIFT_TOOLTIP_ID);
            }
        });
        button.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.quicksettings.util.QuickSettingsButtonUtil.initializeNightShiftButton.2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                if (viewModel.canUpdateLastNightShift()) {
                    Handler handler2 = handler;
                    final QuickSettingsViewModel quickSettingsViewModel = viewModel;
                    final QuickSettingsPanelApp quickSettingsPanelApp = panelApp;
                    final ClickEventButtonId clickEventButtonId = eventButtonId;
                    handler2.postDelayed(new Runnable() { // from class: com.oculus.panelapp.quicksettings.util.QuickSettingsButtonUtil.initializeNightShiftButton.2.1
                        @Override // java.lang.Runnable
                        public final void run() {
                            boolean nightShiftEnabled = quickSettingsViewModel.getNightShiftEnabled();
                            quickSettingsViewModel.setNightShiftEnabled(!nightShiftEnabled);
                            quickSettingsPanelApp.logButtonClick(clickEventButtonId);
                            QuickSettingsButtonUtil quickSettingsButtonUtil = QuickSettingsButtonUtil.INSTANCE;
                            Context context2 = quickSettingsPanelApp.getContext();
                            Intrinsics.checkNotNullExpressionValue(context2, "panelApp.context");
                            quickSettingsButtonUtil.logEvent(context2, clickEventButtonId, Boolean.valueOf(!nightShiftEnabled));
                        }
                    }, 250L);
                }
                viewModel.updateLastNightShiftUpdateTime();
            }
        });
        Log.d(TAG, "Initialized night shift button");
    }

    @JvmStatic
    public static final void initializeVolumeSlider(@NotNull OCSlider seekBar, @NotNull View.OnHoverListener onHoverListener, @NotNull final QuickSettingsPanelApp panelApp, @NotNull final QuickSettingsViewModel viewModel, @NotNull final ClickEventButtonId eventButtonId) {
        Intrinsics.checkNotNullParameter(seekBar, "seekBar");
        Intrinsics.checkNotNullParameter(onHoverListener, "onHoverListener");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(viewModel, "viewModel");
        Intrinsics.checkNotNullParameter(eventButtonId, "eventButtonId");
        Log.d(TAG, "Initializing volume seek bar");
        seekBar.setMax(255);
        seekBar.setOnHoverListener(onHoverListener);
        seekBar.setEventHandler(panelApp);
        seekBar.setOnSeekBarChangeListener(new SeekBar.OnSeekBarChangeListener() { // from class: com.oculus.panelapp.quicksettings.util.QuickSettingsButtonUtil.initializeVolumeSlider.1
            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public void onStopTrackingTouch(@NotNull SeekBar seekBar2) {
                Intrinsics.checkNotNullParameter(seekBar2, "seekBar");
            }

            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public void onProgressChanged(@NotNull SeekBar seekBar2, int i, boolean z) {
                Intrinsics.checkNotNullParameter(seekBar2, "seekBar");
                if (z) {
                    viewModel.onVolumeProgressChanged(i);
                }
            }

            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public void onStartTrackingTouch(@NotNull SeekBar seekBar2) {
                Intrinsics.checkNotNullParameter(seekBar2, "seekBar");
                panelApp.logButtonClick(eventButtonId);
                QuickSettingsButtonUtil quickSettingsButtonUtil = QuickSettingsButtonUtil.INSTANCE;
                Context context = panelApp.getContext();
                Intrinsics.checkNotNullExpressionValue(context, "panelApp.context");
                QuickSettingsButtonUtil.logEvent$default(quickSettingsButtonUtil, context, eventButtonId, null, 4, null);
            }
        });
        Log.d(TAG, "Initialized volume seek bar");
    }

    @JvmStatic
    public static final void initializeBrightnessSlider(@NotNull OCSlider seekBar, @NotNull View.OnHoverListener onHoverListener, @NotNull final QuickSettingsPanelApp panelApp, @NotNull final QuickSettingsViewModel viewModel, @NotNull final ClickEventButtonId eventButtonId) {
        Intrinsics.checkNotNullParameter(seekBar, "seekBar");
        Intrinsics.checkNotNullParameter(onHoverListener, "onHoverListener");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(viewModel, "viewModel");
        Intrinsics.checkNotNullParameter(eventButtonId, "eventButtonId");
        Log.d(TAG, "Initializing brightness seek bar");
        seekBar.setMax(99);
        seekBar.setOnHoverListener(onHoverListener);
        seekBar.setEventHandler(panelApp);
        seekBar.setOnSeekBarChangeListener(new SeekBar.OnSeekBarChangeListener() { // from class: com.oculus.panelapp.quicksettings.util.QuickSettingsButtonUtil.initializeBrightnessSlider.1
            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public void onProgressChanged(@NotNull SeekBar seekBar2, int i, boolean z) {
                Intrinsics.checkNotNullParameter(seekBar2, "seekBar");
                if (z) {
                    viewModel.onBrightnessProgressChanged(i);
                }
            }

            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public void onStartTrackingTouch(@NotNull SeekBar seekBar2) {
                Intrinsics.checkNotNullParameter(seekBar2, "seekBar");
                panelApp.logButtonClick(eventButtonId);
                QuickSettingsButtonUtil quickSettingsButtonUtil = QuickSettingsButtonUtil.INSTANCE;
                Context context = panelApp.getContext();
                Intrinsics.checkNotNullExpressionValue(context, "panelApp.context");
                QuickSettingsButtonUtil.logEvent$default(quickSettingsButtonUtil, context, eventButtonId, null, 4, null);
            }

            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public void onStopTrackingTouch(@NotNull SeekBar seekBar2) {
                Intrinsics.checkNotNullParameter(seekBar2, "seekBar");
                viewModel.logBrightnessChanged();
            }
        });
        Log.d(TAG, "Initialized brightness seek bar");
    }

    @JvmStatic
    public static final void initializeRealityTunerSlider(@NotNull OCSlider seekBar, @NotNull View.OnHoverListener onHoverListener, @NotNull final QuickSettingsPanelApp panelApp, @NotNull final QuickSettingsViewModel viewModel, @NotNull final ClickEventButtonId eventButtonId) {
        Intrinsics.checkNotNullParameter(seekBar, "seekBar");
        Intrinsics.checkNotNullParameter(onHoverListener, "onHoverListener");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(viewModel, "viewModel");
        Intrinsics.checkNotNullParameter(eventButtonId, "eventButtonId");
        Log.d(TAG, "Initializing reality tuner seek bar");
        seekBar.setMax(100);
        seekBar.setOnHoverListener(onHoverListener);
        seekBar.setEventHandler(panelApp);
        seekBar.setOnSeekBarChangeListener(new SeekBar.OnSeekBarChangeListener() { // from class: com.oculus.panelapp.quicksettings.util.QuickSettingsButtonUtil.initializeRealityTunerSlider.1
            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public void onStopTrackingTouch(@NotNull SeekBar seekBar2) {
                Intrinsics.checkNotNullParameter(seekBar2, "seekBar");
            }

            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public void onProgressChanged(@NotNull SeekBar seekBar2, int i, boolean z) {
                Intrinsics.checkNotNullParameter(seekBar2, "seekBar");
                if (z) {
                    viewModel.setRealityTunerValue(i);
                }
            }

            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public void onStartTrackingTouch(@NotNull SeekBar seekBar2) {
                Intrinsics.checkNotNullParameter(seekBar2, "seekBar");
                panelApp.logButtonClick(eventButtonId);
                QuickSettingsButtonUtil quickSettingsButtonUtil = QuickSettingsButtonUtil.INSTANCE;
                Context context = panelApp.getContext();
                Intrinsics.checkNotNullExpressionValue(context, "panelApp.context");
                QuickSettingsButtonUtil.logEvent$default(quickSettingsButtonUtil, context, eventButtonId, null, 4, null);
            }
        });
        Log.d(TAG, "Initialized reality tuner seek bar");
    }

    @JvmStatic
    public static final int getRealityTunerSliderTooltipTextId(@NotNull QuickSettingsViewModel viewModel) {
        Intrinsics.checkNotNullParameter(viewModel, "viewModel");
        return viewModel.getRealityTunerEnabled() ? R.string.quick_settings_reality_tuner_tooltip : R.string.quick_settings_reality_tuner_tooltip_disabled;
    }

    @JvmStatic
    @NotNull
    public static final View.OnHoverListener initializeSeekBarHoverListener(@NotNull final QuickSettingsPanelApp panelApp) {
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        return new View.OnHoverListener() { // from class: com.oculus.panelapp.quicksettings.util.QuickSettingsButtonUtil.initializeSeekBarHoverListener.1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(@NotNull View view, @NotNull MotionEvent event) {
                Intrinsics.checkNotNullParameter(view, "view");
                Intrinsics.checkNotNullParameter(event, "event");
                int actionMasked = event.getActionMasked();
                if (actionMasked == 9) {
                    panelApp.onButtonEnter();
                    view.setHovered(true);
                } else if (actionMasked == 10) {
                    view.setHovered(false);
                }
                return false;
            }
        };
    }

    @JvmStatic
    public static final void initializeSliderIconTooltip(@NotNull View view, @NotNull QuickSettingsPanelApp panelApp, @NotNull String layerName, int i, @NotNull String tooltipId) {
        Intrinsics.checkNotNullParameter(view, "view");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(layerName, "layerName");
        Intrinsics.checkNotNullParameter(tooltipId, "tooltipId");
        view.setOnHoverListener(new TooltipOnHoverListener(view.getContext(), layerName, i, tooltipId, panelApp.getTooltipController(), TooltipDelay.NONE) { // from class: com.oculus.panelapp.quicksettings.util.QuickSettingsButtonUtil.initializeSliderIconTooltip.1
            final /* synthetic */ Context $context;
            final /* synthetic */ String $layerName;
            final /* synthetic */ String $tooltipId;
            final /* synthetic */ int $tooltipTextResourceId;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(context, tooltipController, tooltipDelay);
                this.$context = context;
                this.$layerName = layerName;
                this.$tooltipTextResourceId = i;
                this.$tooltipId = tooltipId;
            }

            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @NotNull
            public TooltipDefinition getTooltipDefinition() {
                return new TooltipDefinition(this.$layerName, this.$context.getResources().getString(this.$tooltipTextResourceId), TooltipPosition.Top, this.$tooltipId);
            }
        });
    }

    @JvmStatic
    public static final void initializeGuardianButton(@NotNull OCTileButton button, @NotNull final QuickSettingsPanelApp panelApp, @NotNull final QuickSettingsViewModel viewModel, @NotNull final ClickEventButtonId eventButtonId) {
        Intrinsics.checkNotNullParameter(button, "button");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(viewModel, "viewModel");
        Intrinsics.checkNotNullParameter(eventButtonId, "eventButtonId");
        Log.d(TAG, "Initializing guardian button");
        button.setEventHandler(panelApp);
        button.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.quicksettings.util.QuickSettingsButtonUtil.initializeGuardianButton.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                if (viewModel.getIsTrackingIn3DOFMode()) {
                    panelApp.actionNavigate(SystemUXRoute.TRACKING_OFF_DIALOG, "");
                } else {
                    panelApp.actionNavigate(SystemUXRoute.GUARDIAN_ADJUST_DIALOG, "");
                }
                panelApp.logButtonClick(eventButtonId);
                QuickSettingsButtonUtil quickSettingsButtonUtil = QuickSettingsButtonUtil.INSTANCE;
                Context context = panelApp.getContext();
                Intrinsics.checkNotNullExpressionValue(context, "panelApp.context");
                QuickSettingsButtonUtil.logEvent$default(quickSettingsButtonUtil, context, eventButtonId, null, 4, null);
            }
        });
        Log.d(TAG, "Initialized guardian button");
    }

    @JvmStatic
    public static final void initializeWifiButton(@NotNull OCTileButton button, @NotNull final QuickSettingsPanelApp panelApp, @NotNull final ClickEventButtonId eventButtonId) {
        Intrinsics.checkNotNullParameter(button, "button");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(eventButtonId, "eventButtonId");
        Log.d(TAG, "Initializing wifi button");
        button.setEventHandler(panelApp);
        button.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.quicksettings.util.QuickSettingsButtonUtil.initializeWifiButton.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                panelApp.actionNavigate(SystemUXRoute.WIFI, "");
                panelApp.logButtonClick(eventButtonId);
                QuickSettingsButtonUtil quickSettingsButtonUtil = QuickSettingsButtonUtil.INSTANCE;
                Context context = panelApp.getContext();
                Intrinsics.checkNotNullExpressionValue(context, "panelApp.context");
                QuickSettingsButtonUtil.logEvent$default(quickSettingsButtonUtil, context, eventButtonId, null, 4, null);
            }
        });
        Log.d(TAG, "Initialized wifi button");
    }

    @JvmStatic
    public static final void initializeRealityTunerButton(@NotNull OCButton button, @NotNull final QuickSettingsPanelApp panelApp, @NotNull final QuickSettingsViewModel viewModel, @NotNull final ClickEventButtonId eventButtonId) {
        Intrinsics.checkNotNullParameter(button, "button");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(viewModel, "viewModel");
        Intrinsics.checkNotNullParameter(eventButtonId, "eventButtonId");
        Log.d(TAG, "Initializing Reality Tuner button");
        button.setEventHandler(panelApp);
        button.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.quicksettings.util.QuickSettingsButtonUtil.initializeRealityTunerButton.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                int i = viewModel.getRealityTunerValue() > 0 ? 0 : 100;
                viewModel.setRealityTunerValue(i);
                panelApp.logButtonClick(eventButtonId);
                QuickSettingsButtonUtil quickSettingsButtonUtil = QuickSettingsButtonUtil.INSTANCE;
                Context context = panelApp.getContext();
                Intrinsics.checkNotNullExpressionValue(context, "panelApp.context");
                quickSettingsButtonUtil.logEvent(context, eventButtonId, Integer.valueOf(i));
            }
        });
        Log.d(TAG, "Initialized Reality Tuner button");
    }

    @JvmStatic
    public static final void initializeOculusLinkButton(@NotNull OCTileButton button, @NotNull final QuickSettingsPanelApp panelApp, @NotNull QuickSettingsViewModel quickSettingsViewModel, @NotNull String layerName, @NotNull final ClickEventButtonId eventButtonId) {
        Intrinsics.checkNotNullParameter(button, "button");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(quickSettingsViewModel, "quickSettingsViewModel");
        Intrinsics.checkNotNullParameter(layerName, "layerName");
        Intrinsics.checkNotNullParameter(eventButtonId, "eventButtonId");
        final AirlinkUtils airlinkUtils = panelApp.getAirlinkUtils();
        String str = TAG;
        StringBuilder sb = new StringBuilder();
        sb.append("Initializing Oculus Link button: ");
        sb.append(airlinkUtils.isAirlinkEnabled() ? "WiFi" : "USB");
        Log.d(str, sb.toString());
        Context context = button.getContext();
        button.setEventHandler(panelApp);
        button.setOnHoverListener(new TooltipOnHoverListener(context, quickSettingsViewModel, layerName, panelApp.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.quicksettings.util.QuickSettingsButtonUtil.initializeOculusLinkButton.1
            final /* synthetic */ Context $context;
            final /* synthetic */ String $layerName;
            final /* synthetic */ QuickSettingsViewModel $quickSettingsViewModel;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(context, tooltipController, tooltipDelay);
                this.$context = context;
                this.$quickSettingsViewModel = quickSettingsViewModel;
                this.$layerName = layerName;
            }

            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @Nullable
            public TooltipDefinition getTooltipDefinition() {
                if (this.$quickSettingsViewModel.isOculusAirlinkButtonTooltipEnabled()) {
                    return new TooltipDefinition(this.$layerName, this.$context.getResources().getString(R.string.quick_settings_oculus_airlink_button_disabled_tooltip), TooltipPosition.Top, QuickSettingsButtonUtil.ANYTIME_TABLET_SETTINGS_OCULUS_AIRLINK_BUTTON_DISABLED_TOOLTIP_ID);
                }
                return null;
            }
        });
        button.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.quicksettings.util.QuickSettingsButtonUtil.initializeOculusLinkButton.2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                airlinkUtils.showPairingDialog();
                panelApp.logButtonClick(eventButtonId);
                QuickSettingsButtonUtil quickSettingsButtonUtil = QuickSettingsButtonUtil.INSTANCE;
                Context context2 = panelApp.getContext();
                Intrinsics.checkNotNullExpressionValue(context2, "panelApp.context");
                QuickSettingsButtonUtil.logEvent$default(quickSettingsButtonUtil, context2, eventButtonId, null, 4, null);
            }
        });
        if (panelApp.isInOverlayMode()) {
            button.setEnabled(false);
            button.setClickable(false);
        }
        Log.d(TAG, "Initialized Oculus Link button");
    }

    @JvmStatic
    @NotNull
    public static final DialogDefinitionCommon getLinkDisconnectedDialog(@NotNull String reason) {
        Intrinsics.checkNotNullParameter(reason, "reason");
        DialogDefinitionCommon dialogDefinitionCommon = new DialogDefinitionCommon(CommonSystemDialog.OCULUS_LINK_DISCONNECTED);
        dialogDefinitionCommon.setParameter("disconnect_reason", reason);
        return dialogDefinitionCommon;
    }

    @JvmStatic
    public static final void initializeAssistantButton(@NotNull OCButton button, @NotNull final QuickSettingsPanelApp panelApp, @NotNull String layerName, @NotNull final String source, @NotNull QuickSettingsViewModel viewModel, @NotNull final ClickEventButtonId eventButtonId) {
        Intrinsics.checkNotNullParameter(button, "button");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(layerName, "layerName");
        Intrinsics.checkNotNullParameter(source, "source");
        Intrinsics.checkNotNullParameter(viewModel, "viewModel");
        Intrinsics.checkNotNullParameter(eventButtonId, "eventButtonId");
        Log.d(TAG, "Initializing assistant button");
        Context context = button.getContext();
        button.setEventHandler(panelApp);
        button.setOnHoverListener(new TooltipOnHoverListener(context, viewModel, layerName, panelApp.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.quicksettings.util.QuickSettingsButtonUtil.initializeAssistantButton.1
            final /* synthetic */ Context $context;
            final /* synthetic */ String $layerName;
            final /* synthetic */ QuickSettingsViewModel $viewModel;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(context, tooltipController, tooltipDelay);
                this.$context = context;
                this.$viewModel = viewModel;
                this.$layerName = layerName;
            }

            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @NotNull
            public TooltipDefinition getTooltipDefinition() throws Resources.NotFoundException {
                String string;
                Resources resources = this.$context.getResources();
                boolean z = DeviceConfigHelper.getBoolean(this.$context, SystemUXDeviceConfig.ASSISTANT_ENABLE_WW_GEN_TWO);
                if (this.$viewModel.getButtonLabelsEnabled()) {
                    string = resources.getString(R.string.quick_settings_voice_commands_button_label_tooltip);
                    Intrinsics.checkNotNullExpressionValue(string, "res.getString(R.string.q…nds_button_label_tooltip)");
                } else if (z) {
                    string = resources.getString(R.string.quick_settings_voice_commands_tooltip_next_gen_ww, DeviceConfigHelper.getString(this.$context, SystemUXDeviceConfig.ASSISTANT_NEXT_GEN_WW_NOUN));
                    Intrinsics.checkNotNullExpressionValue(string, "res.getString(\n         …ISTANT_NEXT_GEN_WW_NOUN))");
                } else {
                    string = resources.getString(R.string.quick_settings_voice_commands_tooltip);
                    Intrinsics.checkNotNullExpressionValue(string, "res.getString(R.string.q…s_voice_commands_tooltip)");
                }
                return new TooltipDefinition(this.$layerName, string, TooltipPosition.Top, QuickSettingsButtonUtil.ANYTIME_TABLET_SETTINGS_VOICE_COMMANDS_TOOLTIP_ID);
            }
        });
        button.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.quicksettings.util.QuickSettingsButtonUtil.initializeAssistantButton.2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                Intent intent = new Intent();
                intent.setAction("com.oculus.assistant.ACTIVATE_ASSISTANT");
                intent.putExtra("source", source);
                intent.putExtra(QuickSettingsButtonUtil.ASSISTANT_EXTRA_START_TIME, SystemClock.elapsedRealtime());
                if (QuickSettingsButtonUtil.INSTANCE.getAssistantIntentData() != null) {
                    intent.putExtra("intent_data", QuickSettingsButtonUtil.INSTANCE.getAssistantIntentData());
                }
                panelApp.getContext().sendBroadcast(intent);
                panelApp.logButtonClick(eventButtonId);
                QuickSettingsButtonUtil quickSettingsButtonUtil = QuickSettingsButtonUtil.INSTANCE;
                Context context2 = panelApp.getContext();
                Intrinsics.checkNotNullExpressionValue(context2, "panelApp.context");
                QuickSettingsButtonUtil.logEvent$default(quickSettingsButtonUtil, context2, eventButtonId, null, 4, null);
            }
        });
        Log.d(TAG, "Initialized assistant button");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final String getAssistantIntentData() {
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("type", 4);
            jSONObject.put("timestamp", com.facebook.common.time.SystemClock.get().now());
            JSONArray jSONArray = new JSONArray();
            jSONArray.put(jSONObject);
            JSONObject jSONObject2 = new JSONObject();
            jSONObject2.put("event_timestamps", jSONArray);
            return jSONObject2.toString();
        } catch (JSONException e) {
            Log.e(TAG, "Unable to create json with Assiston activation timestamp", e);
            return null;
        }
    }

    @JvmStatic
    public static final void initializeBugReportButton(@NotNull OCButton button, @NotNull final QuickSettingsPanelApp panelApp, @NotNull String layerName, @NotNull QuickSettingsViewModel viewModel, @NotNull final ClickEventButtonId eventButtonId) {
        Intrinsics.checkNotNullParameter(button, "button");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(layerName, "layerName");
        Intrinsics.checkNotNullParameter(viewModel, "viewModel");
        Intrinsics.checkNotNullParameter(eventButtonId, "eventButtonId");
        Log.d(TAG, "Initializing Bug Reporter button");
        Context context = button.getContext();
        button.setEventHandler(panelApp);
        button.setOnHoverListener(new TooltipOnHoverListener(context, viewModel, layerName, panelApp.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.quicksettings.util.QuickSettingsButtonUtil.initializeBugReportButton.1
            final /* synthetic */ String $layerName;

            @NotNull
            private final String tooltipText;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                int i;
                super(context, tooltipController, tooltipDelay);
                this.$layerName = layerName;
                Resources resources = context.getResources();
                if (viewModel.getButtonLabelsEnabled()) {
                    i = R.string.quick_settings_bug_report_button_label_tooltip;
                } else {
                    i = R.string.quick_settings_bug_report_tooltip;
                }
                String string = resources.getString(i);
                Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr…tings_bug_report_tooltip)");
                this.tooltipText = string;
            }

            @NotNull
            public final String getTooltipText() {
                return this.tooltipText;
            }

            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @NotNull
            public TooltipDefinition getTooltipDefinition() {
                return new TooltipDefinition(this.$layerName, this.tooltipText, TooltipPosition.Top, QuickSettingsButtonUtil.ANYTIME_TABLET_SETTINGS_BUG_REPORT_TOOLTIP_ID);
            }
        });
        button.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.quicksettings.util.QuickSettingsButtonUtil.initializeBugReportButton.2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                panelApp.actionNavigate(SystemUXRoute.BUG_REPORT, "");
                panelApp.logButtonClick(eventButtonId);
                QuickSettingsButtonUtil quickSettingsButtonUtil = QuickSettingsButtonUtil.INSTANCE;
                Context context2 = panelApp.getContext();
                Intrinsics.checkNotNullExpressionValue(context2, "panelApp.context");
                QuickSettingsButtonUtil.logEvent$default(quickSettingsButtonUtil, context2, eventButtonId, null, 4, null);
            }
        });
        Log.d(TAG, "Initializing Bug Reporter button");
    }

    @JvmStatic
    public static final void initializeClosedCaptionsButton(@NotNull OCButton button, @NotNull final QuickSettingsPanelApp panelApp, @NotNull String layerName, @NotNull final QuickSettingsViewModel viewModel, @NotNull final ClickEventButtonId eventButtonId) {
        Intrinsics.checkNotNullParameter(button, "button");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(layerName, "layerName");
        Intrinsics.checkNotNullParameter(viewModel, "viewModel");
        Intrinsics.checkNotNullParameter(eventButtonId, "eventButtonId");
        Log.d(TAG, "Initializing Closed Captions button");
        final Context context = button.getContext();
        button.setEventHandler(panelApp);
        button.setOnHoverListener(new TooltipOnHoverListener(context, viewModel, layerName, panelApp.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.quicksettings.util.QuickSettingsButtonUtil.initializeClosedCaptionsButton.1
            final /* synthetic */ String $layerName;

            @NotNull
            private final String tooltipText;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                int i;
                super(context, tooltipController, tooltipDelay);
                this.$layerName = layerName;
                Resources resources = context.getResources();
                if (viewModel.getButtonLabelsEnabled()) {
                    i = R.string.quick_settings_closed_captions_button_label_tooltip;
                } else {
                    i = R.string.quick_settings_closed_captions_tooltip;
                }
                String string = resources.getString(i);
                Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr…_closed_captions_tooltip)");
                this.tooltipText = string;
            }

            @NotNull
            public final String getTooltipText() {
                return this.tooltipText;
            }

            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @NotNull
            public TooltipDefinition getTooltipDefinition() {
                return new TooltipDefinition(this.$layerName, this.tooltipText, TooltipPosition.Top, QuickSettingsButtonUtil.ANYTIME_TABLET_SETTINGS_CLOSED_CAPTIONS_TOOLTIP_ID);
            }
        });
        button.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.quicksettings.util.QuickSettingsButtonUtil.initializeClosedCaptionsButton.2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                CaptionUtil captionUtil = new CaptionUtil();
                captionUtil.toggleClosedCaptioning(context);
                viewModel.updateClosedCaptions();
                panelApp.logButtonClick(eventButtonId);
                QuickSettingsButtonUtil quickSettingsButtonUtil = QuickSettingsButtonUtil.INSTANCE;
                Context context2 = panelApp.getContext();
                Intrinsics.checkNotNullExpressionValue(context2, "panelApp.context");
                quickSettingsButtonUtil.logEvent(context2, eventButtonId, Boolean.valueOf(captionUtil.isCaptionOn()));
            }
        });
        Log.d(TAG, "Initialized Closed Captions button");
    }

    @JvmStatic
    public static final void initializeOculusMoveOverlayButton(@NotNull OCButton button, @NotNull final QuickSettingsPanelApp panelApp, @NotNull final QuickSettingsViewModel viewModel, @NotNull String layerName) {
        Intrinsics.checkNotNullParameter(button, "button");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(viewModel, "viewModel");
        Intrinsics.checkNotNullParameter(layerName, "layerName");
        button.setEventHandler(panelApp);
        button.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.quicksettings.util.QuickSettingsButtonUtil.initializeOculusMoveOverlayButton.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                boolean zIsOculusMoveOverlayEnabled = viewModel.isOculusMoveOverlayEnabled();
                viewModel.setOculusMoveOverlayEnabled(!zIsOculusMoveOverlayEnabled);
                panelApp.logButtonClick(viewModel.getOculusMoveToggleEventId());
                QuickSettingsButtonUtil quickSettingsButtonUtil = QuickSettingsButtonUtil.INSTANCE;
                Context context = panelApp.getContext();
                Intrinsics.checkNotNullExpressionValue(context, "panelApp.context");
                quickSettingsButtonUtil.logEvent(context, viewModel.getOculusMoveToggleEventId(), Boolean.valueOf(!zIsOculusMoveOverlayEnabled));
            }
        });
        button.setOnHoverListener(new TooltipOnHoverListener(panelApp.getContext(), viewModel, layerName, panelApp.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.quicksettings.util.QuickSettingsButtonUtil.initializeOculusMoveOverlayButton.2
            final /* synthetic */ String $layerName;

            @NotNull
            private final String tooltipText;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                int i;
                super(context, tooltipController, tooltipDelay);
                this.$layerName = layerName;
                Resources resources = context.getResources();
                if (viewModel.getButtonLabelsEnabled()) {
                    i = R.string.quick_settings_move_button_label_tooltip;
                } else {
                    i = R.string.quick_settings_oculus_move_overlay_tooltip;
                }
                String string = resources.getString(i);
                Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr…lus_move_overlay_tooltip)");
                this.tooltipText = string;
            }

            @NotNull
            public final String getTooltipText() {
                return this.tooltipText;
            }

            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @NotNull
            public TooltipDefinition getTooltipDefinition() {
                return new TooltipDefinition(this.$layerName, this.tooltipText, TooltipPosition.Top, QuickSettingsButtonUtil.OCULUS_MOVE_OVERLAY_TOOLTIP_ID);
            }
        });
    }

    static /* synthetic */ void logEvent$default(QuickSettingsButtonUtil quickSettingsButtonUtil, Context context, ClickEventButtonId clickEventButtonId, Object obj, int i, Object obj2) {
        if ((i & 4) != 0) {
            obj = null;
        }
        quickSettingsButtonUtil.logEvent(context, clickEventButtonId, obj);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void logEvent(Context context, ClickEventButtonId clickEventButtonId, Object obj) {
        UnifiedTelemetryLogger unifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_vr_quick_settings_event");
        analyticsEvent.setExtra("action", clickEventButtonId.getTelemetryButtonId());
        if (obj != null) {
            analyticsEvent.setExtra("value", obj);
        }
        unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }
}
