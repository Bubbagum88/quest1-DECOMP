package com.oculus.panelapp.settings.sections.guardian;

import android.content.Context;
import android.content.res.Resources;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.guardian.GuardianModule;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsButtonActionType;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.vrshell.SystemUXRoute;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GuardianRoomCaptureHelper {
    private static final String ROOM_CAPTURE_TRACKING_DIALOG = "settings_room_capture_enable_tracking_modal";
    private final Context mContext;
    private final GuardianModule mGuardianModule;
    private final SettingsPanelApp mPanelApp;
    private boolean mIsTrackingEnabled = false;
    private boolean mIsRoomCaptureQueued = false;

    @Nullable
    private SettingsProvider mSettingsProvider = SettingsProvider.getInstance();
    private final GuardianModule.GuardianConfigUpdateListener mGuardian3DofModeListener = new GuardianModule.GuardianConfigUpdateListener() { // from class: com.oculus.panelapp.settings.sections.guardian.-$$Lambda$GuardianRoomCaptureHelper$ry-ihNFEQ3DkMI2MztsbGkIZEZc
        @Override // com.oculus.common.guardian.GuardianModule.GuardianConfigUpdateListener
        public final void onUpdate(float f) {
            this.f$0.modifyTrackingEnabled(f);
        }
    };

    public GuardianRoomCaptureHelper(Context context, SettingsPanelApp settingsPanelApp) {
        this.mPanelApp = settingsPanelApp;
        this.mContext = context;
        this.mGuardianModule = settingsPanelApp.getGuardianModule();
        this.mGuardianModule.addGuardianUpdateListener(10, this.mGuardian3DofModeListener);
        modifyTrackingEnabled(this.mGuardianModule.getGuardianConfigValue(10));
    }

    public BaseUISettingsItem.Builder getRoomCaptureButton() {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.MIXED_REALITY_ROOM_CAPTURE).withSettingsActionType(new SettingsButtonActionType.Builder(this.mContext).withTitle(R.string.settings_room_capture_button_text).withOnClickHandler(new SettingsButtonActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.guardian.-$$Lambda$GuardianRoomCaptureHelper$NKYKhvWndOG9pCYeRzI1bksyIjk
            @Override // com.oculus.panelapp.settings.ui.SettingsButtonActionType.ButtonClickHandler
            public final void onClick() {
                this.f$0.lambda$getRoomCaptureButton$0$GuardianRoomCaptureHelper();
            }
        }));
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: roomCaptureOnClickHandler, reason: merged with bridge method [inline-methods] */
    public void lambda$getRoomCaptureButton$0$GuardianRoomCaptureHelper() {
        if (this.mIsTrackingEnabled) {
            this.mPanelApp.actionNavigate(SystemUXRoute.GUARDIAN_ROOM_CAPTURE, "");
            return;
        }
        DialogDefinitionCustom enableTrackingDialog = getEnableTrackingDialog(ROOM_CAPTURE_TRACKING_DIALOG);
        enableTrackingDialog.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.guardian.-$$Lambda$GuardianRoomCaptureHelper$5pTytNJFI_0GvHOiYSLM2QiL6sQ
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$roomCaptureOnClickHandler$1$GuardianRoomCaptureHelper(dialogResult);
            }
        });
        this.mPanelApp.getDialogManager().showDialog(enableTrackingDialog);
    }

    public /* synthetic */ boolean lambda$roomCaptureOnClickHandler$1$GuardianRoomCaptureHelper(DialogResult dialogResult) {
        if ("continue".equals(dialogResult.getDialogAction())) {
            this.mGuardianModule.setGuardianConfigValue(10, 0.0f);
            this.mIsRoomCaptureQueued = true;
        }
        return true;
    }

    private DialogDefinitionCustom getEnableTrackingDialog(String str) {
        Resources resources = this.mContext.getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(str, resources.getString(R.string.settings_surface_creation_dialog_title), resources.getString(R.string.settings_surface_creation_dialog_body));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.settings_surface_creation_dialog_continue)));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("continue", resources.getString(R.string.settings_surface_creation_dialog_confirm)));
        return dialogDefinitionCustom;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void modifyTrackingEnabled(float f) {
        this.mIsTrackingEnabled = f == 0.0f;
        if (this.mIsTrackingEnabled && this.mIsRoomCaptureQueued) {
            this.mPanelApp.actionNavigate(SystemUXRoute.GUARDIAN_ROOM_CAPTURE, "");
            this.mIsRoomCaptureQueued = false;
        }
    }

    public void destroy() {
        GuardianModule.GuardianConfigUpdateListener guardianConfigUpdateListener = this.mGuardian3DofModeListener;
        if (guardianConfigUpdateListener != null) {
            this.mGuardianModule.removeGuardianUpdateListener(10, guardianConfigUpdateListener);
        }
    }
}
