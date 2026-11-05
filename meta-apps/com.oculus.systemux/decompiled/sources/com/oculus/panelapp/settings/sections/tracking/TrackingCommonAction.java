package com.oculus.panelapp.settings.sections.tracking;

import android.content.Context;
import android.content.res.Resources;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.os.SettingsManager;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.ui.BaseUISettingsActionType;
import com.oculus.panelapp.settings.ui.SettingsButtonActionType;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.vrshell.SystemUXRoute;
import java.util.function.Supplier;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class TrackingCommonAction {
    private static final String TAG = LoggingUtil.tag(TrackingCommonAction.class);

    public static BaseUISettingsActionType.Builder getHandTrackingActionType(final SettingsPanelApp settingsPanelApp, final SettingsManager settingsManager, final Runnable runnable) {
        return new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.tracking.-$$Lambda$TrackingCommonAction$fxr0mAEHRGEZ3vRpf3CM0QaAENI
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return settingsManager.getBoolean("hand_tracking_opt_in", false);
            }
        }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.tracking.-$$Lambda$TrackingCommonAction$f3IhqiY_bNd4JxKVLxsxi-4daMM
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                TrackingCommonAction.lambda$getHandTrackingActionType$1(settingsManager, settingsPanelApp, runnable, z, settingsToggleActionType);
            }
        });
    }

    static /* synthetic */ void lambda$getHandTrackingActionType$1(SettingsManager settingsManager, SettingsPanelApp settingsPanelApp, Runnable runnable, boolean z, SettingsToggleActionType settingsToggleActionType) {
        if (settingsManager.getBoolean("hand_tracking_opt_in", false)) {
            settingsManager.setBoolean("hand_tracking_enabled", false);
            settingsManager.setBoolean("hand_tracking_opt_in", false);
        } else {
            settingsPanelApp.actionNavigate(SystemUXRoute.FIRST_TIME_NUX, "/first_time_nux/HANDS_PRIVACY");
        }
        runnable.run();
    }

    public static BaseUISettingsActionType.Builder getConsentFaceTrackingActionType(final SettingsPanelApp settingsPanelApp, final SettingsProvider settingsProvider, final SettingsItemMetaData settingsItemMetaData, final Runnable runnable) {
        return new SettingsToggleActionType.Builder(settingsProvider, settingsItemMetaData.getId()).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.tracking.-$$Lambda$TrackingCommonAction$AuaRfZI6LtUuQB8iRNFozB9uSFk
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                TrackingCommonAction.lambda$getConsentFaceTrackingActionType$2(settingsPanelApp, settingsProvider, settingsItemMetaData, runnable, z, settingsToggleActionType);
            }
        });
    }

    static /* synthetic */ void lambda$getConsentFaceTrackingActionType$2(SettingsPanelApp settingsPanelApp, SettingsProvider settingsProvider, SettingsItemMetaData settingsItemMetaData, Runnable runnable, boolean z, SettingsToggleActionType settingsToggleActionType) {
        if (!z) {
            TrackingDialogUtil.showDisableFaceTrackingDialog(settingsPanelApp, settingsProvider, settingsItemMetaData, runnable);
        } else if (TrackingUtils.isGuideBookAvailable(settingsPanelApp.getContext())) {
            settingsPanelApp.actionNavigate(TrackingConstants.GUIDEBOOK_CALIBRATION_NUX_SERVICE, TrackingConstants.GUIDEBOOK_CALIBRATION_NUX_SERVICE_FACE_CONSENT);
        } else {
            settingsProvider.setBooleanValue(settingsItemMetaData.getId(), true);
        }
        runnable.run();
    }

    public static BaseUISettingsActionType.Builder getMuteFaceTrackingActionType(final SettingsProvider settingsProvider, final SettingsItemMetaData settingsItemMetaData) {
        return new SettingsToggleActionType.Builder(settingsProvider, settingsItemMetaData.getId()).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.tracking.-$$Lambda$TrackingCommonAction$6fuWOOQX8ciym7dRZuWc3UY-bBE
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                settingsProvider.setBooleanValue(settingsItemMetaData.getId(), z);
            }
        });
    }

    public static BaseUISettingsActionType.Builder getSetupFaceTrackingPrimaryActionType(final SettingsPanelApp settingsPanelApp, final Runnable runnable) {
        final Context context = settingsPanelApp.getContext();
        return new SettingsButtonActionType.Builder(context).withDynamicTitle(new Supplier() { // from class: com.oculus.panelapp.settings.sections.tracking.-$$Lambda$TrackingCommonAction$EZNqUtp4Br2dFcyFFA3iGum8PL0
            @Override // java.util.function.Supplier
            public final Object get() {
                return TrackingCommonAction.lambda$getSetupFaceTrackingPrimaryActionType$4(context, settingsPanelApp);
            }
        }).withOnClickHandler(new SettingsButtonActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.tracking.-$$Lambda$TrackingCommonAction$lNh2Mo2cMJvipKmb3zPRHQ2NavQ
            @Override // com.oculus.panelapp.settings.ui.SettingsButtonActionType.ButtonClickHandler
            public final void onClick() {
                TrackingCommonAction.lambda$getSetupFaceTrackingPrimaryActionType$5(settingsPanelApp, runnable);
            }
        });
    }

    static /* synthetic */ String lambda$getSetupFaceTrackingPrimaryActionType$4(Context context, SettingsPanelApp settingsPanelApp) {
        int i;
        Resources resources = context.getResources();
        if (settingsPanelApp.isFaceTrackingUserCalibrated()) {
            i = R.string.settings_delete_face_tracking_data_button;
        } else {
            i = R.string.settings_setup_face_tracking_button;
        }
        return resources.getString(i);
    }

    static /* synthetic */ void lambda$getSetupFaceTrackingPrimaryActionType$5(SettingsPanelApp settingsPanelApp, Runnable runnable) {
        if (settingsPanelApp.isFaceTrackingUserCalibrated()) {
            Log.d(TAG, "show face tracking data deletion dialog");
            TrackingDialogUtil.showFaceTrackingDataDeletionDialog(settingsPanelApp, runnable);
        } else {
            Log.d(TAG, "setup Face Tracking");
            settingsPanelApp.actionNavigate(TrackingConstants.GUIDEBOOK_CALIBRATION_NUX_SERVICE, TrackingConstants.GUIDEBOOK_CALIBRATION_NUX_SERVICE_FACE_CALIBRATION);
        }
    }

    public static BaseUISettingsActionType.Builder getSetupFaceTrackingSecondaryActionType(final SettingsPanelApp settingsPanelApp) {
        return new SettingsButtonActionType.Builder(settingsPanelApp.getContext()).withTitle(R.string.settings_reset_face_tracking_button).withOnClickHandler(new SettingsButtonActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.tracking.-$$Lambda$TrackingCommonAction$1VMZIFEHtjnZG60pKCCtgHn2S7s
            @Override // com.oculus.panelapp.settings.ui.SettingsButtonActionType.ButtonClickHandler
            public final void onClick() {
                TrackingCommonAction.lambda$getSetupFaceTrackingSecondaryActionType$6(settingsPanelApp);
            }
        });
    }

    static /* synthetic */ void lambda$getSetupFaceTrackingSecondaryActionType$6(SettingsPanelApp settingsPanelApp) {
        Log.d(TAG, "reset Face Tracking");
        settingsPanelApp.actionNavigate(TrackingConstants.GUIDEBOOK_CALIBRATION_NUX_SERVICE, TrackingConstants.GUIDEBOOK_CALIBRATION_NUX_SERVICE_FACE_CALIBRATION);
    }

    public static BaseUISettingsActionType.Builder getConsentEyeTrackingActionType(final SettingsPanelApp settingsPanelApp, final SettingsProvider settingsProvider, final SettingsItemMetaData settingsItemMetaData, final Runnable runnable) {
        return new SettingsToggleActionType.Builder(settingsProvider, settingsItemMetaData.getId()).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.tracking.-$$Lambda$TrackingCommonAction$gifPY7xGlxI7vXtUzq4x4CMHzgY
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                TrackingCommonAction.lambda$getConsentEyeTrackingActionType$7(settingsPanelApp, settingsProvider, settingsItemMetaData, runnable, z, settingsToggleActionType);
            }
        });
    }

    static /* synthetic */ void lambda$getConsentEyeTrackingActionType$7(SettingsPanelApp settingsPanelApp, SettingsProvider settingsProvider, SettingsItemMetaData settingsItemMetaData, Runnable runnable, boolean z, SettingsToggleActionType settingsToggleActionType) {
        if (!z) {
            TrackingDialogUtil.showDisableEyeTrackingDialog(settingsPanelApp, settingsProvider, settingsItemMetaData, runnable);
        } else if (TrackingUtils.isGuideBookAvailable(settingsPanelApp.getContext())) {
            settingsPanelApp.actionNavigate(TrackingConstants.GUIDEBOOK_CALIBRATION_NUX_SERVICE, TrackingConstants.GUIDEBOOK_CALIBRATION_NUX_SERVICE_EYE_CONSENT);
        } else {
            settingsProvider.setBooleanValue(settingsItemMetaData.getId(), true);
        }
        runnable.run();
    }

    public static BaseUISettingsActionType.Builder getMuteEyeTrackingActionType(final SettingsProvider settingsProvider, final SettingsItemMetaData settingsItemMetaData) {
        return new SettingsToggleActionType.Builder(settingsProvider, settingsItemMetaData.getId()).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.tracking.-$$Lambda$TrackingCommonAction$_1bkHxgkxWdftSSIBcqx1iLDEBY
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                settingsProvider.setBooleanValue(settingsItemMetaData.getId(), z);
            }
        });
    }

    public static BaseUISettingsActionType.Builder getSetupEyeTrackingPrimaryActionType(final SettingsPanelApp settingsPanelApp, final Runnable runnable) {
        final Context context = settingsPanelApp.getContext();
        return new SettingsButtonActionType.Builder(context).withDynamicTitle(new Supplier() { // from class: com.oculus.panelapp.settings.sections.tracking.-$$Lambda$TrackingCommonAction$ashPO5D2Q3bgJG_nsx1I36uxPII
            @Override // java.util.function.Supplier
            public final Object get() {
                return TrackingCommonAction.lambda$getSetupEyeTrackingPrimaryActionType$9(context, settingsPanelApp);
            }
        }).withOnClickHandler(new SettingsButtonActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.tracking.-$$Lambda$TrackingCommonAction$zXKLsKJb8RoEJQ01jQMz3prVzTE
            @Override // com.oculus.panelapp.settings.ui.SettingsButtonActionType.ButtonClickHandler
            public final void onClick() {
                TrackingCommonAction.lambda$getSetupEyeTrackingPrimaryActionType$10(settingsPanelApp, runnable);
            }
        });
    }

    static /* synthetic */ String lambda$getSetupEyeTrackingPrimaryActionType$9(Context context, SettingsPanelApp settingsPanelApp) {
        int i;
        Resources resources = context.getResources();
        if (settingsPanelApp.isEyeTrackingUserCalibrated()) {
            i = R.string.settings_delete_eye_tracking_data_button;
        } else {
            i = R.string.settings_setup_eye_tracking_button;
        }
        return resources.getString(i);
    }

    static /* synthetic */ void lambda$getSetupEyeTrackingPrimaryActionType$10(SettingsPanelApp settingsPanelApp, Runnable runnable) {
        if (settingsPanelApp.isEyeTrackingUserCalibrated()) {
            Log.d(TAG, "show eye tracking data deletion dialog");
            TrackingDialogUtil.showEyeTrackingDataDeletionDialog(settingsPanelApp, runnable);
        } else {
            Log.d(TAG, "setup Eye Tracking");
            settingsPanelApp.actionNavigate(TrackingConstants.GUIDEBOOK_CALIBRATION_NUX_SERVICE, TrackingConstants.GUIDEBOOK_CALIBRATION_NUX_SERVICE_EYE_CALIBRATION);
        }
    }

    public static BaseUISettingsActionType.Builder getSetupEyeTrackingSecondaryActionType(final SettingsPanelApp settingsPanelApp) {
        return new SettingsButtonActionType.Builder(settingsPanelApp.getContext()).withTitle(R.string.settings_reset_eye_tracking_button).withOnClickHandler(new SettingsButtonActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.tracking.-$$Lambda$TrackingCommonAction$k3ysDhvbJiLvWko_EXsABUCpiPE
            @Override // com.oculus.panelapp.settings.ui.SettingsButtonActionType.ButtonClickHandler
            public final void onClick() {
                TrackingCommonAction.lambda$getSetupEyeTrackingSecondaryActionType$11(settingsPanelApp);
            }
        });
    }

    static /* synthetic */ void lambda$getSetupEyeTrackingSecondaryActionType$11(SettingsPanelApp settingsPanelApp) {
        Log.d(TAG, "reset Eye Tracking");
        settingsPanelApp.actionNavigate(TrackingConstants.GUIDEBOOK_CALIBRATION_NUX_SERVICE, TrackingConstants.GUIDEBOOK_CALIBRATION_NUX_SERVICE_EYE_CALIBRATION);
    }
}
