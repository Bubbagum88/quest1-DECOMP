package com.oculus.common.panelapp;

import android.app.Application;
import android.content.Context;
import android.os.Build;
import android.os.Bundle;
import android.os.UserManager;
import android.util.Log;
import android.view.Surface;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.activitymanager.ActivityManagerUtilsHelper;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.deviceutils.DeviceUtils;
import com.oculus.common.dragdrop.DragDropManager;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.systemtooltip.TooltipController;
import com.oculus.common.systemuxconfig.SystemUXConfiguration;
import com.oculus.common.systemuxconfig.SystemUXConfigurationInitializer;
import com.oculus.common.util.PanelAppBaseKeyboardHandler;
import com.oculus.deviceconfigclient.DeviceConfigMC;
import com.oculus.library.model.App;
import com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp;
import com.oculus.ocui.OCEventHandler;
import com.oculus.ocui.OCTheme;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.PreferencesManager;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.os.VrAccountManager;
import com.oculus.qplclient.QplClient;
import com.oculus.systemdialog.DialogManager;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.tablet.logging.SectionTrackerEvent;
import com.oculus.tablet.view.ViewModelLifecycle;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.InputFrame;
import com.oculus.vrshell.panels.KeyboardHandler;
import com.oculus.vrshell.panels.ShellFeatureSets;
import com.oculus.vrshell.panels.SoundType;
import com.oculus.vrshell.util.LibraryApiUtil;
import java.util.HashMap;
import java.util.Map;
import java.util.Objects;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class PanelAppBase extends LifecycleAwarePanelApp implements OCEventHandler {
    private static final String ENVIRONMENT_ARG_MINIMAL_OVERLAY_VALUE = "minimal_overlay";
    private static final String ENVIRONMENT_ARG_SHELL_HOST_NAME = "_oc_shell_host";
    public static final String QPL_ANNOTATION_APP_COLD_START = "app_cold_start";
    private static final String QPL_ANNOTATION_DEVICE_TYPE = "device_type";
    private static final String QPL_ANNOTATION_IS_IN_OVERLAY_MODE = "is_in_overlay_mode";
    private static final String QPL_ANNOTATION_OS_BUILD_TYPE = "os_build_type";
    private static final String QPL_ANNOTATION_OS_VERSION = "os_version";
    private static final String QPL_ANNOTATION_STANDALONE_APP = "standalone_app";
    private static final String QPL_ANNOTATION_SYSTEMUX_VERSION_CODE = "systemux_version_code";
    private static final String QPL_ANNOTATION_SYSTEMUX_VERSION_NAME = "systemux_version_name";
    private static final String TAG = LoggingUtil.tag(PanelAppBase.class);
    protected final ActivityManagerUtilsHelper mActivityManagerUtilsHelper;
    public final DialogManager mDialogManager;
    protected final DragDropManager mDragDropManager;

    @Nullable
    private String mImmersiveAppId;

    @Nullable
    private String mImmersiveAppPackageName;
    private final boolean mIsCameraPanelEnabled;
    private final boolean mIsControlBarEnabled;
    private boolean mIsDirectTouch;
    private final boolean mIsNewTakePhotoIconEnabled;
    private final boolean mIsPrimaryUser;
    private final boolean mIsQdsEnabled;
    private final AndroidPanelApp.PanelFrameCallback mPanelFrameCallback;
    private final SystemUXConfiguration mSystemUXConfiguration;
    private final TooltipController mTooltipController;
    public final UnifiedTelemetryLogger mUnifiedTelemetryLogger;
    protected Map<ViewModelLifecycle, Integer> mViewModels;

    public PanelAppBase(Application application, Context context, Surface surface, Map<String, Surface> map, Bundle bundle) {
        super(application, context, surface, map, bundle);
        this.mDialogManager = new DialogManager();
        this.mDragDropManager = new DragDropManager();
        this.mViewModels = new HashMap();
        this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
        this.mIsCameraPanelEnabled = DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.OCULUS_CASTING__META_QUEST_CAMERA_PANEL_ENABLED);
        this.mIsNewTakePhotoIconEnabled = DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.OCULUS_CASTING__META_QUEST_TAKE_PHOTO_ICON_ENABLED) && DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.OCULUS_CASTING__META_QUEST_CAMERA_PANEL_ENABLED);
        ShellFeatureSets shellFeatureSets = getShellFeatureSets();
        this.mIsQdsEnabled = shellFeatureSets.hasFeature(ShellFeatureSets.FEATURE_SYSTEM_THEME_SETTING_V2);
        this.mIsControlBarEnabled = shellFeatureSets.hasFeature(ShellFeatureSets.FEATURE_SET_CONTROL_BAR_V1);
        this.mIsPrimaryUser = ((UserManager) context.getSystemService("user")).isSystemUser();
        context.setTheme(getPanelThemeId());
        this.mPanelFrameCallback = new AndroidPanelApp.PanelFrameCallback() { // from class: com.oculus.common.panelapp.PanelAppBase.1
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.PanelFrameCallback
            public void onBeginFrame(InputFrame inputFrame) {
                if (inputFrame.mDeviceInfoList == null || inputFrame.mDeviceInfoList.isEmpty()) {
                    return;
                }
                PanelAppBase.this.mIsDirectTouch = inputFrame.mDeviceInfoList.get(0).mDirectState;
            }
        };
        addPanelFrameCallback(this.mPanelFrameCallback);
        this.mTooltipController = new TooltipController(this.mTooltipManager);
        this.mSystemUXConfiguration = SystemUXConfigurationInitializer.initConfiguration(context, new PreferencesManager(), new VrAccountManager(context), shellFeatureSets);
        this.mActivityManagerUtilsHelper = new ActivityManagerUtilsHelper(context);
        this.mActivityManagerUtilsHelper.addActivityStateObserver(new Runnable() { // from class: com.oculus.common.panelapp.-$$Lambda$PanelAppBase$sqmz0IMb98iMGnYQJs9-olhqcsQ
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.handleActivityStateChanges();
            }
        });
    }

    public boolean getIsDirectTouch() {
        return this.mIsDirectTouch;
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panelservice.BasePanelApp
    public void destroy() {
        while (!this.mViewModels.isEmpty()) {
            ViewModelLifecycle next = this.mViewModels.keySet().iterator().next();
            Log.e(TAG, "ViewModel not released " + next.getClass().getSimpleName());
            this.mViewModels.remove(next);
            next.destroy();
        }
        removePanelFrameCallback(this.mPanelFrameCallback);
        this.mActivityManagerUtilsHelper.destroy();
        super.destroy();
    }

    public boolean isPrimaryUser() {
        return this.mIsPrimaryUser;
    }

    public void actionNavigate(SystemUXRoute systemUXRoute, String str) {
        actionNavigate(systemUXRoute.path(), str);
    }

    public void actionNavigate(String str) {
        Log.i(TAG, "actionNavigate - Uri:  " + str);
        getCommandChannel().launch(str);
    }

    public void actionNavigate(String str, String str2) {
        Log.i(TAG, "actionNavigate - App:  " + str + ", Uri:  " + str2);
        getCommandChannel().launch(str, str2);
    }

    public void actionNavigate(String str, String str2, boolean z) {
        Log.i(TAG, "actionNavigate - App:  " + str + ", Uri:  " + str2 + " , skipDestinationUi: " + z);
        getCommandChannel().launch(str, str2, z);
    }

    public void actionNavigateModal(SystemUXRoute systemUXRoute, String str) {
        actionNavigateModal(systemUXRoute.path(), str);
    }

    public void actionNavigateModal(String str, String str2) {
        getCommandChannel().launchAsModal(str, str2);
    }

    public void moveToBackground() {
        getCommandChannel().sendCommand("moveToBackground");
    }

    public DialogManager getDialogManager() {
        return this.mDialogManager;
    }

    public SystemUXConfiguration getSystemUXConfig() {
        return this.mSystemUXConfiguration;
    }

    public ActivityManagerUtilsHelper getActivityManagerUtilsHelper() {
        return this.mActivityManagerUtilsHelper;
    }

    public void logButtonClick(ClickEventButtonId clickEventButtonId) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_vrshell_aui_button_press");
        analyticsEvent.setExtra("button_id", clickEventButtonId.getTelemetryButtonId());
        analyticsEvent.setExtra("v29_aui", true);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
        Log.d(TAG, "ClickEventButtonId: " + clickEventButtonId.toString());
    }

    public void logSectionEntry(SectionTrackerEvent sectionTrackerEvent) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_vrshell_aui_section_entry");
        analyticsEvent.setExtra("section_id", sectionTrackerEvent.getTelemetrySectionId());
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void markCommonAnnotations(int i) {
        QplClient qplClient = QplClient.getInstance();
        qplClient.markerAnnotation(i, QPL_ANNOTATION_OS_VERSION, (String) Assertions.assertNotNull(Build.VERSION.INCREMENTAL));
        qplClient.markerAnnotation(i, QPL_ANNOTATION_DEVICE_TYPE, Build.DEVICE);
        qplClient.markerAnnotation(i, QPL_ANNOTATION_OS_BUILD_TYPE, Build.TYPE);
        qplClient.markerAnnotation(i, QPL_ANNOTATION_IS_IN_OVERLAY_MODE, Boolean.toString(isInOverlayMode()));
        Integer sysUXVersionCode = DeviceUtils.getSysUXVersionCode(getContext());
        if (sysUXVersionCode != null) {
            qplClient.markerAnnotation(i, QPL_ANNOTATION_SYSTEMUX_VERSION_CODE, Integer.toString(sysUXVersionCode.intValue()));
        }
        qplClient.markerAnnotation(i, QPL_ANNOTATION_SYSTEMUX_VERSION_NAME, DeviceUtils.getSysUXVersionName(getContext()));
    }

    public void markTabletAppAnnotations(int i, boolean z) {
        QplClient.getInstance().markerAnnotation(i, QPL_ANNOTATION_STANDALONE_APP, String.valueOf(true));
        QplClient.getInstance().markerAnnotation(i, QPL_ANNOTATION_APP_COLD_START, String.valueOf(z));
    }

    public void markTabletAppShown(boolean z) {
        markTabletAppAnnotations(631120622, z);
        QplClient.getInstance().markerEnd(631120622, (short) 2);
    }

    @Nullable
    public String getImmersiveAppId() {
        return this.mImmersiveAppId;
    }

    public int getPanelThemeId() {
        return new OCTheme(this.mIsQdsEnabled).getThemeId(getContext());
    }

    public boolean isDeviceConfigEnabled(DeviceConfigMC deviceConfigMC) {
        return DeviceConfigHelper.getBoolean(getContext(), deviceConfigMC);
    }

    public boolean isQdsEnabled() {
        return this.mIsQdsEnabled;
    }

    public boolean isControlBarEnabled() {
        return this.mIsControlBarEnabled;
    }

    public boolean isCameraPanelEnabled() {
        return this.mIsCameraPanelEnabled;
    }

    public boolean isNewTakePhotoIconEnabled() {
        return this.mIsNewTakePhotoIconEnabled;
    }

    public boolean isInOverlayMode() {
        return ENVIRONMENT_ARG_MINIMAL_OVERLAY_VALUE.equals(getEnvironmentArg(ENVIRONMENT_ARG_SHELL_HOST_NAME));
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    protected KeyboardHandler createKeyboardHandler() {
        return new PanelAppBaseKeyboardHandler(this);
    }

    @Override // com.oculus.ocui.OCEventHandler
    public void onButtonClick() {
        getCommandChannel().playAudio(SoundType.SELECT);
    }

    @Override // com.oculus.ocui.OCEventHandler
    public void onButtonEnter() {
        getCommandChannel().playAudio(SoundType.HOVER);
    }

    @Override // com.oculus.ocui.OCEventHandler
    public void onBackButtonClick() {
        getCommandChannel().playAudio(SoundType.CLOSE);
    }

    public TooltipController getTooltipController() {
        return this.mTooltipController;
    }

    protected synchronized void addViewModelReference(ViewModelLifecycle viewModelLifecycle) {
        Integer num = this.mViewModels.get(viewModelLifecycle);
        if (num == null) {
            num = 0;
        }
        Integer numValueOf = Integer.valueOf(num.intValue() + 1);
        Log.d(TAG, "Acquiring viewModel " + viewModelLifecycle.getClass().getSimpleName() + " refCount: " + numValueOf);
        this.mViewModels.put(viewModelLifecycle, numValueOf);
    }

    protected synchronized boolean removeViewModelReference(ViewModelLifecycle viewModelLifecycle) {
        Integer num = this.mViewModels.get(viewModelLifecycle);
        if (num == null) {
            Log.e(TAG, "Release ViewModel called on already destroyed ViewModel" + viewModelLifecycle);
            return false;
        }
        Integer numValueOf = Integer.valueOf(num.intValue() - 1);
        Log.d(TAG, "Releasing viewModel " + viewModelLifecycle.getClass().getSimpleName() + " refCount: " + numValueOf);
        if (numValueOf.intValue() == 0) {
            this.mViewModels.remove(viewModelLifecycle);
            return true;
        }
        this.mViewModels.put(viewModelLifecycle, numValueOf);
        return false;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handleActivityStateChanges() {
        String foregroundPackage = getActivityManagerUtilsHelper().getForegroundPackage();
        if (Objects.equals(foregroundPackage, this.mImmersiveAppPackageName)) {
            return;
        }
        this.mImmersiveAppPackageName = foregroundPackage;
        this.mImmersiveAppId = foregroundPackage;
        getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.common.panelapp.-$$Lambda$PanelAppBase$cD-beDRzjE2UyCMp2bXL9xkKxnI
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$handleActivityStateChanges$0$PanelAppBase();
            }
        });
    }

    public /* synthetic */ void lambda$handleActivityStateChanges$0$PanelAppBase() {
        App application_BLOCKING;
        if (this.mImmersiveAppPackageName == null || (application_BLOCKING = LibraryApiUtil.getApplication_BLOCKING(getContext(), this.mImmersiveAppPackageName)) == null) {
            return;
        }
        this.mImmersiveAppId = application_BLOCKING.id;
    }
}
