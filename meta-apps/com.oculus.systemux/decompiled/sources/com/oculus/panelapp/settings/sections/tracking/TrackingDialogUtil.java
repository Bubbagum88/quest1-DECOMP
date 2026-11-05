package com.oculus.panelapp.settings.sections.tracking;

import android.content.res.Resources;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.sections.permissions.PermissionsUtil;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import java.lang.reflect.InvocationTargetException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class TrackingDialogUtil {
    private static final String ALLOW_APP_EYE_TRACKING_PERMISSION_DIALOG = "allow_app_eye_tracking_permission_dialog";
    private static final String ALLOW_APP_FACE_TRACKING_PERMISSION_DIALOG = "allow_app_face_tracking_permission_dialog";
    private static final String CANCEL_ACTION = "cancel";
    private static final String CREATE_AVATAR_ACTION = "create_avatar";
    private static final String DELETE_ACTION = "delete";
    private static final String DISABLE_ACTION = "disable";
    private static final String EYE_TRACKING_CREATE_AVATAR_DIALOG = "eye_tracking_create_avatar_dialog";
    private static final String EYE_TRACKING_DATA_DELETION_DIALOG = "eye_tracking_data_deletion_dialog";
    private static final String EYE_TRACKING_DISABLE_DIALOG = "eye_tracking_disable_dialog";
    private static final String EYE_TRACKING_PERMISSION = "com.oculus.permission.EYE_TRACKING";
    private static final String FACE_TRACKING_CREATE_AVATAR_DIALOG = "eye_tracking_no_avatar_dialog";
    private static final String FACE_TRACKING_DATA_DELETION_DIALOG = "face_tracking_data_deletion_dialog";
    private static final String FACE_TRACKING_DISABLE_DIALOG = "face_tracking_disable_dialog";
    private static final String FACE_TRACKING_PERMISSION = "com.oculus.permission.FACE_TRACKING";
    private static final String GO_TO_PERMISSION = "go_to_permission";
    private static final String NOT_NOW_ACTION = "not_now";
    private static final String TAG = LoggingUtil.tag(TrackingDialogUtil.class);

    public static void showDisableFaceTrackingDialog(final SettingsPanelApp settingsPanelApp, final SettingsProvider settingsProvider, final SettingsItemMetaData settingsItemMetaData, final Runnable runnable) {
        Resources resources = settingsPanelApp.getContext().getResources();
        final PreferencesManager preferencesManager = new PreferencesManager();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(FACE_TRACKING_DISABLE_DIALOG, resources.getString(R.string.settings_disable_face_tracking_dialog_title), resources.getString(R.string.settings_disable_face_tracking_dialog_body));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(DISABLE_ACTION, resources.getString(R.string.settings_disable_face_tracking_dialog_delete)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.settings_disable_face_tracking_dialog_cancel)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("cancel"));
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.tracking.-$$Lambda$TrackingDialogUtil$gaTXbaeNZKFzH6OXQE3QQHGa2D4
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return TrackingDialogUtil.lambda$showDisableFaceTrackingDialog$0(settingsProvider, settingsItemMetaData, settingsPanelApp, preferencesManager, runnable, dialogResult);
            }
        });
        settingsPanelApp.getDialogManager().showDialog(dialogDefinitionCustom);
    }

    static /* synthetic */ boolean lambda$showDisableFaceTrackingDialog$0(SettingsProvider settingsProvider, SettingsItemMetaData settingsItemMetaData, SettingsPanelApp settingsPanelApp, PreferencesManager preferencesManager, Runnable runnable, DialogResult dialogResult) throws IllegalAccessException, NoSuchMethodException, SecurityException, IllegalArgumentException, InvocationTargetException {
        if (DISABLE_ACTION.equals(dialogResult.getDialogAction())) {
            Log.d(TAG, "Disable Face Tracking");
            settingsProvider.setBooleanValue(settingsItemMetaData.getId(), false);
            PermissionsUtil.revokePermissionForAllApps(settingsPanelApp.getContext(), "com.oculus.permission.FACE_TRACKING");
            settingsPanelApp.clearFaceTrackingUserParameters();
        } else {
            preferencesManager.set("ft_consented", true);
            Log.d(TAG, "Cancel Disable Face Tracking");
        }
        runnable.run();
        return true;
    }

    public static void showFaceTrackingDataDeletionDialog(final SettingsPanelApp settingsPanelApp, final Runnable runnable) {
        Resources resources = settingsPanelApp.getContext().getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(FACE_TRACKING_DATA_DELETION_DIALOG, resources.getString(R.string.settings_delete_face_tracking_data_dialog_title), resources.getString(R.string.settings_delete_face_tracking_data_dialog_body));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(DELETE_ACTION, resources.getString(R.string.settings_delete_face_tracking_data_dialog_delete)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.settings_delete_face_tracking_data_dialog_cancel)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("cancel"));
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.tracking.-$$Lambda$TrackingDialogUtil$6tYI_iDqFLmdeNYvpVp6N-16o5I
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return TrackingDialogUtil.lambda$showFaceTrackingDataDeletionDialog$1(settingsPanelApp, runnable, dialogResult);
            }
        });
        settingsPanelApp.getDialogManager().showDialog(dialogDefinitionCustom);
    }

    static /* synthetic */ boolean lambda$showFaceTrackingDataDeletionDialog$1(SettingsPanelApp settingsPanelApp, Runnable runnable, DialogResult dialogResult) {
        if (DELETE_ACTION.equals(dialogResult.getDialogAction())) {
            Log.d(TAG, "Delete Natural Facial Expressions Data");
            settingsPanelApp.clearFaceTrackingUserParameters();
            runnable.run();
            return true;
        }
        Log.d(TAG, "Cancel Delete Natural Facial Expressions Data");
        return true;
    }

    public static void showDisableEyeTrackingDialog(final SettingsPanelApp settingsPanelApp, final SettingsProvider settingsProvider, final SettingsItemMetaData settingsItemMetaData, final Runnable runnable) {
        Resources resources = settingsPanelApp.getContext().getResources();
        final PreferencesManager preferencesManager = new PreferencesManager();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(EYE_TRACKING_DISABLE_DIALOG, resources.getString(R.string.settings_disable_eye_tracking_dialog_title), resources.getString(R.string.settings_disable_eye_tracking_dialog_body));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(DISABLE_ACTION, resources.getString(R.string.settings_disable_eye_tracking_dialog_delete)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.settings_disable_eye_tracking_dialog_cancel)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("cancel"));
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.tracking.-$$Lambda$TrackingDialogUtil$9td9QjO-2R1WPoLbSfeuNKNpW_4
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return TrackingDialogUtil.lambda$showDisableEyeTrackingDialog$2(settingsProvider, settingsItemMetaData, settingsPanelApp, preferencesManager, runnable, dialogResult);
            }
        });
        settingsPanelApp.getDialogManager().showDialog(dialogDefinitionCustom);
    }

    static /* synthetic */ boolean lambda$showDisableEyeTrackingDialog$2(SettingsProvider settingsProvider, SettingsItemMetaData settingsItemMetaData, SettingsPanelApp settingsPanelApp, PreferencesManager preferencesManager, Runnable runnable, DialogResult dialogResult) throws IllegalAccessException, NoSuchMethodException, SecurityException, IllegalArgumentException, InvocationTargetException {
        if (DISABLE_ACTION.equals(dialogResult.getDialogAction())) {
            Log.d(TAG, "Disable Eye Tracking");
            settingsProvider.setBooleanValue(settingsItemMetaData.getId(), false);
            PermissionsUtil.revokePermissionForAllApps(settingsPanelApp.getContext(), "com.oculus.permission.EYE_TRACKING");
            settingsPanelApp.clearEyeTrackingUserParameters();
        } else {
            preferencesManager.set("et_consented", true);
            Log.d(TAG, "Cancel Disable Eye Tracking");
        }
        runnable.run();
        return true;
    }

    public static void showEyeTrackingDataDeletionDialog(final SettingsPanelApp settingsPanelApp, final Runnable runnable) {
        Resources resources = settingsPanelApp.getContext().getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(EYE_TRACKING_DATA_DELETION_DIALOG, resources.getString(R.string.settings_delete_eye_tracking_data_dialog_title), resources.getString(R.string.settings_delete_eye_tracking_data_dialog_body));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(DELETE_ACTION, resources.getString(R.string.settings_delete_eye_tracking_data_dialog_delete)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.settings_delete_eye_tracking_data_dialog_cancel)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("cancel"));
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.tracking.-$$Lambda$TrackingDialogUtil$hTSB829CC5WqW1DOzxHXTlyAups
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return TrackingDialogUtil.lambda$showEyeTrackingDataDeletionDialog$3(settingsPanelApp, runnable, dialogResult);
            }
        });
        settingsPanelApp.getDialogManager().showDialog(dialogDefinitionCustom);
    }

    static /* synthetic */ boolean lambda$showEyeTrackingDataDeletionDialog$3(SettingsPanelApp settingsPanelApp, Runnable runnable, DialogResult dialogResult) {
        if (DELETE_ACTION.equals(dialogResult.getDialogAction())) {
            Log.d(TAG, "Delete Eye Tracking Data");
            settingsPanelApp.clearEyeTrackingUserParameters();
            runnable.run();
            return true;
        }
        Log.d(TAG, "Cancel Delete Eye Tracking Data");
        return true;
    }

    public static void showCreateAvatarDialogFromEyeTracking(final SettingsPanelApp settingsPanelApp) {
        Resources resources = settingsPanelApp.getContext().getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(EYE_TRACKING_CREATE_AVATAR_DIALOG, resources.getString(R.string.settings_eye_tracking_create_avatar_dialog_title), resources.getString(R.string.settings_eye_tracking_create_avatar_dialog_body));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(CREATE_AVATAR_ACTION, resources.getString(R.string.settings_eye_tracking_create_avatar_dialog_create_avatar)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText(NOT_NOW_ACTION, resources.getString(R.string.settings_eye_tracking_create_avatar_dialog_not_now)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton(NOT_NOW_ACTION));
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.tracking.-$$Lambda$TrackingDialogUtil$jga3bnuB3uT6Z5ttKUUDj1KEVTc
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return TrackingDialogUtil.lambda$showCreateAvatarDialogFromEyeTracking$4(settingsPanelApp, dialogResult);
            }
        });
        settingsPanelApp.getDialogManager().showDialog(dialogDefinitionCustom);
    }

    static /* synthetic */ boolean lambda$showCreateAvatarDialogFromEyeTracking$4(SettingsPanelApp settingsPanelApp, DialogResult dialogResult) {
        if (!CREATE_AVATAR_ACTION.equals(dialogResult.getDialogAction())) {
            return true;
        }
        Log.d(TAG, "Navigate to Avatar Editor");
        settingsPanelApp.actionNavigate("systemux://avatareditor", "/");
        return true;
    }

    public static void showCreateAvatarDialogFromFaceTracking(final SettingsPanelApp settingsPanelApp) {
        Resources resources = settingsPanelApp.getContext().getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(FACE_TRACKING_CREATE_AVATAR_DIALOG, resources.getString(R.string.settings_face_tracking_create_avatar_dialog_title), resources.getString(R.string.settings_face_tracking_create_avatar_dialog_body));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(CREATE_AVATAR_ACTION, resources.getString(R.string.settings_face_tracking_create_avatar_dialog_create_avatar)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText(NOT_NOW_ACTION, resources.getString(R.string.settings_face_tracking_create_avatar_dialog_not_now)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton(NOT_NOW_ACTION));
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.tracking.-$$Lambda$TrackingDialogUtil$L488Uw_SRLOswsAoAgyaUQL8Zn4
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return TrackingDialogUtil.lambda$showCreateAvatarDialogFromFaceTracking$5(settingsPanelApp, dialogResult);
            }
        });
        settingsPanelApp.getDialogManager().showDialog(dialogDefinitionCustom);
    }

    static /* synthetic */ boolean lambda$showCreateAvatarDialogFromFaceTracking$5(SettingsPanelApp settingsPanelApp, DialogResult dialogResult) {
        if (!CREATE_AVATAR_ACTION.equals(dialogResult.getDialogAction())) {
            return true;
        }
        Log.d(TAG, "Navigate to Avatar Editor");
        settingsPanelApp.actionNavigate("systemux://avatareditor", "/");
        return true;
    }
}
