package com.oculus.panelapp.auiinternalsettings;

import android.app.Notification;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.graphics.Bitmap;
import android.graphics.drawable.Icon;
import android.os.Bundle;
import android.util.AttributeSet;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.databinding.ViewDataBinding;
import com.facebook.infer.annotation.Initializer;
import com.facebook.secure.pendingintent.SecurePendingIntent;
import com.oculus.common.dragdrop.DragConfiguration;
import com.oculus.common.dragdrop.DragContent;
import com.oculus.common.dragdrop.DragData;
import com.oculus.common.dragdrop.DragDataType;
import com.oculus.common.dragdrop.DragEvent;
import com.oculus.common.dragdrop.DragEventAction;
import com.oculus.common.dragdrop.DragEventHandler;
import com.oculus.common.dragdrop.DragEventLocation;
import com.oculus.common.dragdrop.DragMode;
import com.oculus.common.dragdrop.DragStateEvent;
import com.oculus.common.dragdrop.DragStateEventAction;
import com.oculus.common.dragdrop.DragStateEventHandler;
import com.oculus.common.dragdrop.DragUtils;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.notifications.view.ToastUtil;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCConstants;
import com.oculus.ocui.OCTextView;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.auiinternalsettings.databinding.AnytimeTabletInternalSettingsGeneralViewBinding;
import com.oculus.panelapp.auiinternalsettings.databinding.DebugDraggableViewBinding;
import com.oculus.panelapp.settings.service.SettingsService;
import com.oculus.systemdialog.CommonSystemDialog;
import com.oculus.systemdialog.DialogDefinitionCommon;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.tablet.logging.SectionTrackerEvent;
import com.oculus.tablet.view.BaseView;
import com.oculus.vrnotifications.actions.NotificationActionConstants;
import com.oculus.vrnotifications.actions.NotificationActionFactory;
import com.oculus.vrnotifications.actions.NotificationActionInvalidException;
import com.oculus.vrnotifications.actions.NotificationDismissAction;
import com.oculus.vrnotificationslib.VrNotifBuilder;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.sharedprefs.PrefKey;
import com.oculus.vrshell.sharedprefs.SharedKeys;
import com.oculus.vrshell.sharedprefs.SharedPreferencesHelper;
import java.io.File;
import java.io.IOException;
import java.util.ArrayList;
import java.util.List;
import java.util.Locale;
import java.util.function.BooleanSupplier;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class InternalSettingsGeneralView extends BaseView {
    private static final String APP_MENU_TUTORIAL_SEEN_KEY = "aui_has_seen_app_menu_tutorial_dialog";
    private static final String AUI_HAS_SEEN_MULTITASK_TUTORIAL_PREF_KEY = "aui_has_seen_multitask_tutorial_dialogs";
    private static final String AUI_HAS_SEEN_PANEL_ADAPTABILITY_TUTORIAL_PREF_KEY = "aui_has_seen_panel_adaptability_tutorial_dialogs";
    private static final String AUTH_DESCRIPTION_PARAM = "description";
    private static final String AUTH_DESCRIPTION_VALUE = "debug internal reAuth request";
    private static final String AUTH_ORIGIN_PARAM = "origin";
    private static final String AUTH_ORIGIN_VALUE = "aui.internal.settings";
    private static final String AUTH_TITLE_PARAM = "title";
    private static final String AUTH_TITLE_VALUE = "Approve Internal ReAuth?";
    private static final String COPRESENCE_LAUNCH_TOGETHER_TOOLTIP_PREFERENCES_KEY = "aui_has_seen_launch_together_tooltip";
    private static final String COPRESENCE_TUTORIAL_PREFERENCES_KEY = "copresence_contextual_tutorial_seen";
    private static final String CUSTOM_DRAG_DATA_PARAMETERS_ID_KEY = "id";
    private static final String INTERIM_ONBOARDING_TUTORIAL_PREFERENCES_KEY = "interim_aui_onboarding_should_show";
    private static final String ONBOARDING_TUTORIAL_DEBUG_STATE = "DEBUG";
    private static final String ONBOARDING_TUTORIAL_PREFERENCES_KEY = "aui_onboarding_tutorial_state";
    private AnytimeTabletInternalSettingsGeneralViewBinding mBinding;
    private final Context mContext;
    private AuiInternalSettingsPanelApp mPanelApp;
    private final PreferencesManager mPreferencesManager;
    private static final String TAG = LoggingUtil.tag(InternalSettingsGeneralView.class);
    private static final PrefKey EMPLOYEE_DEBUG_BAR_PINNED = SharedKeys.SETTINGS.extend("employee_debug_bar_pinned");

    public InternalSettingsGeneralView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mPreferencesManager = new PreferencesManager();
        this.mContext = context;
        Log.d(TAG, "Constructing InternalSettingsGeneralView");
    }

    @Initializer
    public void initialize(AuiInternalSettingsPanelApp auiInternalSettingsPanelApp, ViewDataBinding viewDataBinding) {
        super.initialize((AndroidPanelApp) auiInternalSettingsPanelApp, viewDataBinding);
        Log.d(TAG, "Initializing InternalSettingsGeneralView");
        this.mPanelApp = auiInternalSettingsPanelApp;
        this.mBinding = (AnytimeTabletInternalSettingsGeneralViewBinding) viewDataBinding;
        initializeShellSettingsButton();
        initializePinDebugBarButton();
        initializeFilePickerButton();
        initializeDialogWithAllOptionsButton();
        initializeOnBoardingTutorial();
        initializeCopresenceTutorialButton();
        initializeCopresenceTutorialPrefStoreButton();
        initializeCopresenceLibraryTooltipPrefStoreButton();
        initializeResetAuiMultitaskTutorialButton();
        initializeAdaptabilityTutorialButton();
        initializeAppMenuTutorialButton();
        initializeReAuthButton();
        if (this.mPanelApp.isDragDropEnabled()) {
            initializeDragDropSection();
        }
        initializeTestNotifButtons();
        this.mPanelApp.logSectionEntry(SectionTrackerEvent.INTERNAL_SETTINGS_GENERAL_TABLET);
    }

    private void initializeOnBoardingTutorial() {
        this.mBinding.onboardingTutorial.setEventHandler(this.mPanelApp);
        this.mBinding.onboardingTutorial.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.auiinternalsettings.-$$Lambda$InternalSettingsGeneralView$XcxuAd1iK1NEdZdktJ1QXXbxZ0M
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeOnBoardingTutorial$0$InternalSettingsGeneralView(view);
            }
        });
    }

    public /* synthetic */ void lambda$initializeOnBoardingTutorial$0$InternalSettingsGeneralView(View view) {
        this.mPreferencesManager.set("aui_onboarding_tutorial_state", ONBOARDING_TUTORIAL_DEBUG_STATE);
        this.mBinding.onboardingTutorial.setText(R.string.onboarding_tutorial_restart_instructions);
    }

    private void initializeCopresenceTutorialButton() {
        this.mBinding.copresenceContextualTutorial.setEventHandler(this.mPanelApp);
        this.mBinding.copresenceContextualTutorial.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.auiinternalsettings.-$$Lambda$InternalSettingsGeneralView$K1aNYHSWtILailtfEVOC2IsSlqw
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeCopresenceTutorialButton$1$InternalSettingsGeneralView(view);
            }
        });
    }

    public /* synthetic */ void lambda$initializeCopresenceTutorialButton$1$InternalSettingsGeneralView(View view) {
        this.mPanelApp.getCopresenceContextualTutorial().startTutorial();
    }

    private void initializeCopresenceTutorialPrefStoreButton() {
        this.mBinding.copresenceContextualTutorialPrefStoreReset.setEventHandler(this.mPanelApp);
        this.mBinding.copresenceContextualTutorialPrefStoreReset.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.auiinternalsettings.-$$Lambda$InternalSettingsGeneralView$1zlRkSyPTyt_0DQrDh1-Y9AnSs4
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeCopresenceTutorialPrefStoreButton$2$InternalSettingsGeneralView(view);
            }
        });
    }

    public /* synthetic */ void lambda$initializeCopresenceTutorialPrefStoreButton$2$InternalSettingsGeneralView(View view) {
        this.mPreferencesManager.set(COPRESENCE_TUTORIAL_PREFERENCES_KEY, false);
    }

    private void initializeCopresenceLibraryTooltipPrefStoreButton() {
        this.mBinding.copresenceContextualLibraryTooltipPrefStoreReset.setEventHandler(this.mPanelApp);
        this.mBinding.copresenceContextualLibraryTooltipPrefStoreReset.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.auiinternalsettings.-$$Lambda$InternalSettingsGeneralView$2qN1IPMuQ-133v9ASdVdCRNrzfA
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeCopresenceLibraryTooltipPrefStoreButton$3$InternalSettingsGeneralView(view);
            }
        });
    }

    public /* synthetic */ void lambda$initializeCopresenceLibraryTooltipPrefStoreButton$3$InternalSettingsGeneralView(View view) {
        this.mPreferencesManager.set(COPRESENCE_LAUNCH_TOGETHER_TOOLTIP_PREFERENCES_KEY, false);
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        Log.d(TAG, "Destroying InternalSettingsGeneralView");
    }

    @Override // com.oculus.tablet.view.BaseView
    /* renamed from: onShow */
    public void lambda$onShow$11$AndroidSettingsView(String str) {
        Log.d(TAG, "Showing InternalSettingsGeneralView");
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
        Log.d(TAG, "Hiding InternalSettingsGeneralView");
    }

    private void initializeShellSettingsButton() {
        Log.d(TAG, "Initializing shell settings button");
        OCButton oCButton = this.mBinding.debugShellSettingsButton;
        oCButton.setEventHandler(this.mPanelApp);
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.auiinternalsettings.-$$Lambda$InternalSettingsGeneralView$k2HuVC44BOh7pZmvFH_ckH2Cvck
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeShellSettingsButton$4$InternalSettingsGeneralView(view);
            }
        });
        Log.d(TAG, "Initialized shell settings button");
    }

    public /* synthetic */ void lambda$initializeShellSettingsButton$4$InternalSettingsGeneralView(View view) {
        this.mPanelApp.actionNavigate("com.oculus.vrshell/com.oculus.panelapp.debug.ShellDebugPanelService", "");
        this.mPanelApp.logButtonClick(ClickEventButtonId.AUI_INTERNAL_SETTINGS_SHELL_DEBUG);
    }

    private void initializePinDebugBarButton() {
        Log.d(TAG, "Initializing pin debug bar button");
        this.mBinding.debugPinDebugBarButton.setSelected(getDebugBarPinned());
        this.mBinding.debugPinDebugBarButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.auiinternalsettings.-$$Lambda$InternalSettingsGeneralView$_zcVZ8-f4D4n1ETV2RGj0nJ7okI
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializePinDebugBarButton$5$InternalSettingsGeneralView(view);
            }
        });
        Log.d(TAG, "Initializing pin debug bar button");
    }

    public /* synthetic */ void lambda$initializePinDebugBarButton$5$InternalSettingsGeneralView(View view) {
        boolean z = !this.mBinding.debugPinDebugBarButton.isSelected();
        this.mBinding.debugPinDebugBarButton.setSelected(z);
        setDebugBarPinned(z);
        this.mPanelApp.logButtonClick(ClickEventButtonId.AUI_INTERNAL_SETTINGS_PIN_DEBUG_BAR);
    }

    private void initializeFilePickerButton() {
        Log.d(TAG, "Initializing file picker button");
        OCButton oCButton = this.mBinding.debugFilePickerButton;
        final OCTextView oCTextView = this.mBinding.debugFilePickerSelectedFile;
        oCButton.setEventHandler(this.mPanelApp);
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.auiinternalsettings.-$$Lambda$InternalSettingsGeneralView$D-mvMGY5-f6deFi1EcngskX7rKA
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeFilePickerButton$7$InternalSettingsGeneralView(oCTextView, view);
            }
        });
        Log.d(TAG, "Initialized file picker button");
    }

    public /* synthetic */ void lambda$initializeFilePickerButton$7$InternalSettingsGeneralView(final OCTextView oCTextView, View view) {
        DialogDefinitionCommon dialogDefinitionCommon = new DialogDefinitionCommon(CommonSystemDialog.FILE_PICKER);
        dialogDefinitionCommon.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.auiinternalsettings.-$$Lambda$InternalSettingsGeneralView$RPLAozs0AcpFEJ3n8OyZx-SprvM
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$initializeFilePickerButton$6$InternalSettingsGeneralView(oCTextView, dialogResult);
            }
        });
        this.mPanelApp.getDialogManager().showDialog(dialogDefinitionCommon);
        this.mPanelApp.logButtonClick(ClickEventButtonId.AUI_INTERNAL_SETTINGS_FILE_PICKER);
    }

    public /* synthetic */ boolean lambda$initializeFilePickerButton$6$InternalSettingsGeneralView(OCTextView oCTextView, DialogResult dialogResult) {
        Log.i(TAG, "Got dialog action: " + dialogResult.getDialogAction());
        try {
            String string = dialogResult.getDialogResultJson().getJSONArray(DialogResult.DIALOG_SELECTED_LIST_ITEM_IDS_KEY).getString(0);
            new VrNotifBuilder(this.mContext).withTitle("File Selected:").withMessage(new File(string).getName()).withSystemIconResourceId(com.oculus.common.notifications.R.drawable.ic_home).withToast().withNoFeed().show();
            try {
                oCTextView.setText(new File(string).getCanonicalPath());
            } catch (IOException e) {
                Log.e(TAG, "Unable to get the canonical file path", e);
            }
            return true;
        } catch (JSONException unused) {
            Log.i(TAG, "No selected file");
            return true;
        }
    }

    private void initializeDialogWithAllOptionsButton() {
        Log.d(TAG, "Initializing dialog with all options button");
        OCButton oCButton = this.mBinding.buttonDialogWithAllOptions;
        oCButton.setEventHandler(this.mPanelApp);
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.auiinternalsettings.-$$Lambda$InternalSettingsGeneralView$wReDunV8COxm5QqfpscaKxbDs9U
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeDialogWithAllOptionsButton$8$InternalSettingsGeneralView(view);
            }
        });
        Log.d(TAG, "Initialized dialog with all options button");
    }

    public /* synthetic */ void lambda$initializeDialogWithAllOptionsButton$8$InternalSettingsGeneralView(View view) {
        this.mPanelApp.getDialogManager().showDialog(DialogWithAllOptions.get());
    }

    private void initializeResetAuiMultitaskTutorialButton() {
        Log.d(TAG, "Initializing reset aui multitask tutorial button");
        this.mBinding.resetAuiMultitaskTutorialButton.setEventHandler(this.mPanelApp);
        this.mBinding.resetAuiMultitaskTutorialButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.auiinternalsettings.-$$Lambda$InternalSettingsGeneralView$eIeajM6QsbMRO_nn3OMdvtT6nR8
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeResetAuiMultitaskTutorialButton$9$InternalSettingsGeneralView(view);
            }
        });
        Log.d(TAG, "Initialized reset multitask tutorial button");
    }

    public /* synthetic */ void lambda$initializeResetAuiMultitaskTutorialButton$9$InternalSettingsGeneralView(View view) {
        Log.d(TAG, "Resetting AUI multitask tutorial");
        this.mPreferencesManager.set("aui_has_seen_multitask_tutorial_dialogs", false);
        this.mPanelApp.logButtonClick(ClickEventButtonId.AUI_INTERNAL_SETTINGS_RESET_AUI_MULTITASK_TUTORIAL);
    }

    private void initializeAdaptabilityTutorialButton() {
        Log.d(TAG, "Initializing reset adaptability tutorial button");
        this.mBinding.resetAdaptabilityTutorialButton.setEventHandler(this.mPanelApp);
        this.mBinding.resetAdaptabilityTutorialButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.auiinternalsettings.-$$Lambda$InternalSettingsGeneralView$UUPNs5_rAKN7ukWS46Ffj2th6Iw
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeAdaptabilityTutorialButton$10$InternalSettingsGeneralView(view);
            }
        });
        Log.d(TAG, "Initialized reset adaptability tutorial button");
    }

    public /* synthetic */ void lambda$initializeAdaptabilityTutorialButton$10$InternalSettingsGeneralView(View view) {
        Log.d(TAG, "Resetting Panel Adaptability tutorial");
        this.mPreferencesManager.set("aui_has_seen_panel_adaptability_tutorial_dialogs", false);
    }

    private void initializeAppMenuTutorialButton() {
        Log.d(TAG, "Initializing reset app menu tutorial button");
        this.mBinding.resetAppMenuTutorialButton.setEventHandler(this.mPanelApp);
        this.mBinding.resetAppMenuTutorialButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.auiinternalsettings.-$$Lambda$InternalSettingsGeneralView$O6vfzX3S2eNz18kWiNjG9LguMjs
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeAppMenuTutorialButton$11$InternalSettingsGeneralView(view);
            }
        });
        Log.d(TAG, "Initialized reset app menu tutorial button");
    }

    public /* synthetic */ void lambda$initializeAppMenuTutorialButton$11$InternalSettingsGeneralView(View view) {
        Log.d(TAG, "Resetting app menu tutorial");
        this.mPreferencesManager.set("aui_has_seen_app_menu_tutorial_dialog", false);
    }

    private void initializeReAuthButton() {
        Log.d(TAG, "Initializing re-auth button");
        OCButton oCButton = this.mBinding.debugReAuthButton;
        final OCTextView oCTextView = this.mBinding.debugReAuthResult;
        oCButton.setEventHandler(this.mPanelApp);
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.auiinternalsettings.-$$Lambda$InternalSettingsGeneralView$m5Xxv17d4JmcaTd4WLUcegLMOVQ
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeReAuthButton$13$InternalSettingsGeneralView(oCTextView, view);
            }
        });
        Log.d(TAG, "Initialized re-auth button");
    }

    public /* synthetic */ void lambda$initializeReAuthButton$13$InternalSettingsGeneralView(final OCTextView oCTextView, View view) {
        DialogDefinitionCommon dialogDefinitionCommon = new DialogDefinitionCommon(CommonSystemDialog.RE_AUTH);
        dialogDefinitionCommon.setParameter(AUTH_ORIGIN_PARAM, AUTH_ORIGIN_VALUE);
        dialogDefinitionCommon.setParameter("title", AUTH_TITLE_VALUE);
        dialogDefinitionCommon.setParameter("description", AUTH_DESCRIPTION_VALUE);
        dialogDefinitionCommon.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.auiinternalsettings.-$$Lambda$InternalSettingsGeneralView$bHmw3ln-W5pYeoK3hH8jn1c11Qk
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return InternalSettingsGeneralView.lambda$initializeReAuthButton$12(oCTextView, dialogResult);
            }
        });
        this.mPanelApp.getDialogManager().showDialog(dialogDefinitionCommon);
        this.mPanelApp.logButtonClick(ClickEventButtonId.AUI_INTERNAL_SETTINGS_RE_AUTH);
    }

    static /* synthetic */ boolean lambda$initializeReAuthButton$12(OCTextView oCTextView, DialogResult dialogResult) {
        Log.i(TAG, "Got dialog action: " + dialogResult.getDialogAction());
        oCTextView.setText(dialogResult.getDialogAction());
        return true;
    }

    private void initializeDragDropSection() {
        int i;
        Log.d(TAG, "Initializing drag drop section");
        this.mBinding.dragAndDropTitle.setVisibility(0);
        this.mBinding.dragEventText.setVisibility(0);
        this.mBinding.dragStateEventText.setVisibility(0);
        initializeDragButton(this.mBinding.draggableMain, "#main", "MainLayer", false, 0, null, "internal_settings_main");
        initializeDragButton(this.mBinding.draggableExplore, "draggable", "Explore", true, com.oculus.tablet.R.drawable.anytime_bar_icon_explore, SystemUXRoute.HOME, "internal_settings_" + SystemUXRoute.HOME.path());
        initializeDragButton(this.mBinding.draggableStore, "draggable", "Store", true, com.oculus.tablet.R.drawable.anytime_bar_icon_store, SystemUXRoute.STORE, "internal_settings_" + SystemUXRoute.STORE);
        initializeDragButton(this.mBinding.draggableMessenger, "draggable", "Messenger", true, com.oculus.tablet.R.drawable.anytime_bar_icon_messenger, SystemUXRoute.AUI_MESSENGER, "internal_settings_messenger");
        OCButton oCButton = this.mBinding.draggableSharing;
        if (this.mPanelApp.isCameraPanelEnabled()) {
            i = com.oculus.tablet.R.drawable.anytime_bar_icon_camera;
        } else {
            i = com.oculus.tablet.R.drawable.anytime_bar_icon_sharing;
        }
        initializeDragButton(oCButton, "draggable", "Sharing", true, i, SystemUXRoute.SHARING, "internal_settings_sharing");
        Log.d(TAG, "Initialized drag drop section");
    }

    private void initializeDragButton(OCButton oCButton, final String str, final String str2, final boolean z, final int i, @Nullable final SystemUXRoute systemUXRoute, final String str3) {
        oCButton.setVisibility(0);
        oCButton.setEventHandler(this.mPanelApp);
        DragUtils.setDragStartListener(this.mContext, oCButton, new BooleanSupplier() { // from class: com.oculus.panelapp.auiinternalsettings.-$$Lambda$InternalSettingsGeneralView$AOejgBn6UYuPh9aZUo0zv6g8td0
            @Override // java.util.function.BooleanSupplier
            public final boolean getAsBoolean() {
                return this.f$0.lambda$initializeDragButton$15$InternalSettingsGeneralView(str, str2, systemUXRoute, z, str3, i);
            }
        });
    }

    public /* synthetic */ boolean lambda$initializeDragButton$15$InternalSettingsGeneralView(String str, String str2, SystemUXRoute systemUXRoute, boolean z, String str3, final int i) {
        DragMode dragMode = DragMode.Mirror;
        DragContent dragContent = new DragContent(dragMode, str);
        ArrayList arrayList = new ArrayList();
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put("id", str2);
            arrayList.add(DragData.getCustomDragData(jSONObject));
            if (systemUXRoute != null && this.mPanelApp.isAppDragDropEnabled()) {
                arrayList.add(DragData.getApplicationDragData(systemUXRoute));
            }
            DragEventHandler customDragEventHandler = getCustomDragEventHandler(str2);
            DragStateEventHandler dragStateEventHandler = getDragStateEventHandler(str, str2, z);
            final DragConfiguration dragConfiguration = new DragConfiguration(dragContent, arrayList, str3);
            dragConfiguration.setCustomDragEventHandler(customDragEventHandler);
            dragConfiguration.setDragStateEventHandler(dragStateEventHandler);
            if (z) {
                AndroidPanelApp.ViewCreator viewCreator = new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.auiinternalsettings.InternalSettingsGeneralView.1
                    @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
                    public String name() {
                        return "draggable";
                    }

                    @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
                    public View createView(Context context) {
                        View root = DebugDraggableViewBinding.inflate(LayoutInflater.from(context)).getRoot();
                        root.setBackgroundResource(i);
                        return root;
                    }
                };
                DragUtils.createDraggableLayer(this.mPanelApp, dragMode, "draggable", 50, 50, OCConstants.getAppTileBorderRadiusInPixels(this.mPanelApp.getContext()), AndroidPanelLayer.ResizeBehavior.NONE, viewCreator, new AndroidPanelLayer.LayerStateListener() { // from class: com.oculus.panelapp.auiinternalsettings.-$$Lambda$InternalSettingsGeneralView$5blAD8vwXFJb6-1w-ygXxtcPHiw
                    @Override // com.oculus.vrshell.panels.AndroidPanelLayer.LayerStateListener
                    public final void onShow() {
                        this.f$0.lambda$initializeDragButton$14$InternalSettingsGeneralView(dragConfiguration);
                    }
                }, this.mPanelApp.getPanelThemeId());
                return true;
            }
            this.mPanelApp.getDragDropManager().startDrag(dragConfiguration);
            return true;
        } catch (JSONException e) {
            throw new RuntimeException("Unable to format custom drag data parameters.", e);
        }
    }

    public /* synthetic */ void lambda$initializeDragButton$14$InternalSettingsGeneralView(DragConfiguration dragConfiguration) {
        this.mPanelApp.getDragDropManager().startDrag(dragConfiguration);
    }

    DragEventHandler getCustomDragEventHandler(final String str) {
        return new DragEventHandler() { // from class: com.oculus.panelapp.auiinternalsettings.-$$Lambda$InternalSettingsGeneralView$TDKqMZRwOHTjODAbTg6O5BiPwDY
            @Override // com.oculus.common.dragdrop.DragEventHandler
            public final boolean handleDragEvent(DragEvent dragEvent) {
                return this.f$0.lambda$getCustomDragEventHandler$16$InternalSettingsGeneralView(str, dragEvent);
            }
        };
    }

    public /* synthetic */ boolean lambda$getCustomDragEventHandler$16$InternalSettingsGeneralView(String str, DragEvent dragEvent) {
        String str2;
        DragEventLocation location;
        DragEventAction action = dragEvent.getAction();
        List<DragData> data = dragEvent.getData();
        if (data.size() != 1) {
            throw new RuntimeException("Invalid drag data list.");
        }
        DragData dragData = data.get(0);
        if (dragData.getType() != DragDataType.Custom) {
            throw new RuntimeException("Invalid drag data type.");
        }
        try {
            String string = dragData.getParameters().getString("id");
            if (!string.equals(str)) {
                throw new RuntimeException("Unexpected drag data ID.");
            }
            int i = AnonymousClass2.$SwitchMap$com$oculus$common$dragdrop$DragEventAction[action.ordinal()];
            if (i == 1) {
                str2 = "Object Drag Event: " + string + " Dropped";
            } else if (i == 2) {
                str2 = "Object Drag Event: " + string + " Entered";
            } else if (i == 3) {
                str2 = "Object Drag Event: " + string + " Exited";
            } else if (i == 4) {
                str2 = "Object Drag Event: " + string + " Moved";
            } else {
                throw new RuntimeException("Unexpected drag event action: " + action.toString());
            }
            String str3 = str2 + "\nLocation: ";
            if (action.supportsDragEventLocation() && (location = dragEvent.getLocation()) != null) {
                str3 = str3 + String.format(Locale.getDefault(), "Layer %s, U: %f, V: %f", location.getLayer(), Float.valueOf(location.getU()), Float.valueOf(location.getV()));
            }
            this.mBinding.dragEventText.setText(str3);
            return true;
        } catch (JSONException unused) {
            throw new RuntimeException("Drag data parameters do not have ID field.");
        }
    }

    /* renamed from: com.oculus.panelapp.auiinternalsettings.InternalSettingsGeneralView$2, reason: invalid class name */
    /* loaded from: classes.dex */
    static /* synthetic */ class AnonymousClass2 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$common$dragdrop$DragEventAction = new int[DragEventAction.values().length];
        static final /* synthetic */ int[] $SwitchMap$com$oculus$common$dragdrop$DragStateEventAction;

        static {
            try {
                $SwitchMap$com$oculus$common$dragdrop$DragEventAction[DragEventAction.Drop.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$common$dragdrop$DragEventAction[DragEventAction.Enter.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$common$dragdrop$DragEventAction[DragEventAction.Exit.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$common$dragdrop$DragEventAction[DragEventAction.Move.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            $SwitchMap$com$oculus$common$dragdrop$DragStateEventAction = new int[DragStateEventAction.values().length];
            try {
                $SwitchMap$com$oculus$common$dragdrop$DragStateEventAction[DragStateEventAction.CANCEL.ordinal()] = 1;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$com$oculus$common$dragdrop$DragStateEventAction[DragStateEventAction.DROP.ordinal()] = 2;
            } catch (NoSuchFieldError unused6) {
            }
        }
    }

    DragStateEventHandler getDragStateEventHandler(String str, final String str2, final boolean z) {
        return new DragStateEventHandler() { // from class: com.oculus.panelapp.auiinternalsettings.-$$Lambda$InternalSettingsGeneralView$hDCXe8ZVgtCdArqXcpg0L39sf04
            @Override // com.oculus.common.dragdrop.DragStateEventHandler
            public final void handleDragStateEvent(DragStateEvent dragStateEvent) {
                this.f$0.lambda$getDragStateEventHandler$17$InternalSettingsGeneralView(str2, z, dragStateEvent);
            }
        };
    }

    public /* synthetic */ void lambda$getDragStateEventHandler$17$InternalSettingsGeneralView(String str, boolean z, DragStateEvent dragStateEvent) {
        String str2;
        DragStateEventAction action = dragStateEvent.getAction();
        int i = AnonymousClass2.$SwitchMap$com$oculus$common$dragdrop$DragStateEventAction[action.ordinal()];
        if (i == 1) {
            str2 = "Drag State Event: " + str + " Cancelled";
        } else if (i == 2) {
            str2 = "Drag State Event: " + str + " Dropped";
        } else {
            throw new RuntimeException("Unexpected drag state event action: " + action.toString());
        }
        this.mBinding.dragStateEventText.setText(str2);
        if (z) {
            DragUtils.destroyLayer(this.mPanelApp, "draggable");
        }
    }

    private void initializeTestNotifButtons() {
        this.mBinding.appNotifButton.setEventHandler(this.mPanelApp);
        this.mBinding.systemNotifButton.setEventHandler(this.mPanelApp);
        this.mBinding.peopleNotifButton.setEventHandler(this.mPanelApp);
        this.mBinding.personNotifButton.setEventHandler(this.mPanelApp);
        this.mBinding.systemNotifButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.auiinternalsettings.-$$Lambda$InternalSettingsGeneralView$pKGebJ6pDRmvqf6xjvHEvy8bR08
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeTestNotifButtons$18$InternalSettingsGeneralView(view);
            }
        });
        this.mBinding.appNotifButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.auiinternalsettings.-$$Lambda$InternalSettingsGeneralView$gvjfJhf0glsdAlEtltz6MjMrXfI
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeTestNotifButtons$19$InternalSettingsGeneralView(view);
            }
        });
        this.mBinding.personNotifButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.auiinternalsettings.-$$Lambda$InternalSettingsGeneralView$ZhTPoNbUoqIAwMGCmTijsjhgaDM
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeTestNotifButtons$20$InternalSettingsGeneralView(view);
            }
        });
        this.mBinding.peopleNotifButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.auiinternalsettings.-$$Lambda$InternalSettingsGeneralView$jKhtftj8QSLkKO7-c0HiSXjVdaM
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeTestNotifButtons$21$InternalSettingsGeneralView(view);
            }
        });
        final Bundle bundle = new Bundle();
        bundle.putString(NotificationActionConstants.COUNT_DOWN_DURATION_KEY, SettingsService.PREF_VRS_REWIND_CONFIG_DEFAULT_VALUE);
        final Intent intent = new Intent("test");
        intent.setComponent(new ComponentName("pkg", "cls"));
        try {
            final NotificationDismissAction dismissAction = NotificationActionFactory.getDismissAction("dismiss", com.oculus.vrnotifications.actions.R.drawable.play);
            this.mBinding.actionNotifButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.auiinternalsettings.-$$Lambda$InternalSettingsGeneralView$SWan0SQI8cgT3pbCk7Z_MyAnv0g
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    this.f$0.lambda$initializeTestNotifButtons$22$InternalSettingsGeneralView(dismissAction, intent, bundle, view);
                }
            });
        } catch (NotificationActionInvalidException e) {
            Log.e(TAG, "Dismiss action is failed to construct", e);
        }
    }

    public /* synthetic */ void lambda$initializeTestNotifButtons$18$InternalSettingsGeneralView(View view) {
        new VrNotifBuilder(this.mContext).withTitle("System Notif").withMessage("This is a system style notification").withSystemIconResourceId(com.oculus.common.ocui.R.drawable.oc_icon_settings_filled_24).withToast().withFeed().show();
    }

    public /* synthetic */ void lambda$initializeTestNotifButtons$19$InternalSettingsGeneralView(View view) {
        Icon iconCreateWithResource = Icon.createWithResource(this.mContext, com.oculus.tablet.R.drawable.anytime_bar_icon_store);
        Bitmap bitmapFromDrawable = ToastUtil.getBitmapFromDrawable(iconCreateWithResource.loadDrawable(this.mContext));
        VrNotifBuilder vrNotifBuilderWithFeed = new VrNotifBuilder(this.mContext).withAppNameOverride("App Name").withTitle("Notif Title").withMessage("This is an app style notification with a media attachment").withAppIcon(iconCreateWithResource).withToast().withFeed();
        if (bitmapFromDrawable != null) {
            vrNotifBuilderWithFeed.withMediaAttachment(bitmapFromDrawable);
        }
        vrNotifBuilderWithFeed.show();
    }

    public /* synthetic */ void lambda$initializeTestNotifButtons$20$InternalSettingsGeneralView(View view) {
        new VrNotifBuilder(this.mContext).withTitle("Person Notif").withMessage("This is a notification from a single person").addPerson(Icon.createWithResource(this.mContext, com.oculus.tablet.R.drawable.anytime_bar_icon_store)).withAppIcon(Icon.createWithResource(this.mContext, com.oculus.tablet.R.drawable.anytime_bar_icon_messenger)).withToast().withFeed().show();
    }

    public /* synthetic */ void lambda$initializeTestNotifButtons$21$InternalSettingsGeneralView(View view) {
        new VrNotifBuilder(this.mContext).withTitle("People Notif").withMessage("This is a notification from a group of people").addPerson(Icon.createWithResource(this.mContext, com.oculus.tablet.R.drawable.anytime_bar_icon_store)).addPerson(Icon.createWithResource(this.mContext, R.drawable.browser_dock_tile)).withAppIcon(Icon.createWithResource(this.mContext, com.oculus.tablet.R.drawable.anytime_bar_icon_messenger)).withToast().withFeed().show();
    }

    public /* synthetic */ void lambda$initializeTestNotifButtons$22$InternalSettingsGeneralView(NotificationDismissAction notificationDismissAction, Intent intent, Bundle bundle, View view) {
        new VrNotifBuilder(this.mContext).withTitle("Action Notif").withMessage("This is a notification with action").withActionDisplayType(NotificationActionConstants.ICONABLE_PRIMARY).withAction(notificationDismissAction).withAction(new Notification.Action.Builder(Icon.createWithResource(this.mContext, com.oculus.vrnotifications.actions.R.drawable.invite_close), "deny", SecurePendingIntent.builder().fromIntent(intent).buildForBroadcast(this.mContext, 0, 67108864)).addExtras(bundle).build()).withBodyClickAction(SecurePendingIntent.builder().fromIntent(intent).buildForBroadcast(this.mContext, 0, 67108864)).withAppIcon(Icon.createWithResource(this.mContext, R.drawable.browser_dock_tile)).withToast().withFeed().show();
    }

    private boolean getDebugBarPinned() {
        return SharedPreferencesHelper.getBoolean(this.mContext, EMPLOYEE_DEBUG_BAR_PINNED, false);
    }

    private void setDebugBarPinned(boolean z) {
        SharedPreferencesHelper.putBoolean(this.mContext, EMPLOYEE_DEBUG_BAR_PINNED, z);
    }
}
