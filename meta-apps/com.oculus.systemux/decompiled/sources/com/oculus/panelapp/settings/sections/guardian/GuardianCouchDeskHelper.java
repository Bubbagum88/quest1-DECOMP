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
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.vrshell.SystemUXRoute;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GuardianCouchDeskHelper {
    private static final String COUCH_CREATION_DIALOG = "settings_couch_creation_enable_tracking_modal";
    private static final String DESK_CREATION_DIALOG = "settings_desk_creation_enable_tracking_modal";
    private final Context mContext;
    private final GuardianModule.GuardianConfigUpdateListener mGuardianBlockDeskCreationListener;
    private final GuardianModule mGuardianModule;
    private final SettingsPanelApp mPanelApp;
    private boolean mIsTrackingEnabled = false;
    private boolean mIsDeskCreationBlocked = false;
    private boolean mIsDeskCreationQueued = false;
    private boolean mIsCouchCreationQueued = false;

    @Nullable
    private SettingsProvider mSettingsProvider = SettingsProvider.getInstance();
    private final GuardianModule.GuardianConfigUpdateListener mGuardian3DofModeListener = new GuardianModule.GuardianConfigUpdateListener() { // from class: com.oculus.panelapp.settings.sections.guardian.-$$Lambda$GuardianCouchDeskHelper$vyRmexnuG-YNSTOT45ZW4axhxUM
        @Override // com.oculus.common.guardian.GuardianModule.GuardianConfigUpdateListener
        public final void onUpdate(float f) {
            this.f$0.modifyTrackingEnabled(f);
        }
    };

    public GuardianCouchDeskHelper(Context context, SettingsPanelApp settingsPanelApp) {
        this.mPanelApp = settingsPanelApp;
        this.mContext = context;
        this.mGuardianModule = settingsPanelApp.getGuardianModule();
        this.mGuardianModule.addGuardianUpdateListener(10, this.mGuardian3DofModeListener);
        modifyTrackingEnabled(this.mGuardianModule.getGuardianConfigValue(10));
        this.mGuardianBlockDeskCreationListener = new GuardianModule.GuardianConfigUpdateListener() { // from class: com.oculus.panelapp.settings.sections.guardian.-$$Lambda$GuardianCouchDeskHelper$twTFQ9GEZan1n8HNTML3Z4J3jjQ
            @Override // com.oculus.common.guardian.GuardianModule.GuardianConfigUpdateListener
            public final void onUpdate(float f) {
                this.f$0.modifyBlockDeskCreation(f);
            }
        };
        this.mGuardianModule.addGuardianUpdateListener(26, this.mGuardianBlockDeskCreationListener);
        modifyBlockDeskCreation(this.mGuardianModule.getGuardianConfigValue(26));
    }

    public BaseUISettingsItem.Builder getCouchCreationButton(Context context) {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.MIXED_REALITY_GUARDIAN_COUCH_CREATION).withSettingsActionType(new SettingsButtonActionType.Builder(this.mContext).withTitle(R.string.settings_couch_creation_button_text).withOnClickHandler(new SettingsButtonActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.guardian.-$$Lambda$GuardianCouchDeskHelper$FkAPGFfjdDitvYMuyeFWzcbnKNg
            @Override // com.oculus.panelapp.settings.ui.SettingsButtonActionType.ButtonClickHandler
            public final void onClick() {
                this.f$0.lambda$getCouchCreationButton$0$GuardianCouchDeskHelper();
            }
        }));
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: couchCreationOnClickHandler, reason: merged with bridge method [inline-methods] */
    public void lambda$getCouchCreationButton$0$GuardianCouchDeskHelper() {
        if (this.mIsTrackingEnabled) {
            this.mPanelApp.actionNavigate(SystemUXRoute.GUARDIAN_CREATE_SURFACE, "");
            return;
        }
        DialogDefinitionCustom enableTrackingDialog = getEnableTrackingDialog(COUCH_CREATION_DIALOG);
        enableTrackingDialog.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.guardian.-$$Lambda$GuardianCouchDeskHelper$5yabWE4fXCujAe0m4P0UknOZMEk
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$couchCreationOnClickHandler$1$GuardianCouchDeskHelper(dialogResult);
            }
        });
        this.mPanelApp.getDialogManager().showDialog(enableTrackingDialog);
    }

    public /* synthetic */ boolean lambda$couchCreationOnClickHandler$1$GuardianCouchDeskHelper(DialogResult dialogResult) {
        if ("continue".equals(dialogResult.getDialogAction())) {
            this.mGuardianModule.setGuardianConfigValue(10, 0.0f);
            this.mIsCouchCreationQueued = true;
        }
        return true;
    }

    public BaseUISettingsItem.Builder getDeskCreationButton(Context context, SettingsItemMetaData settingsItemMetaData) {
        return new SettingsItem.Builder(context, this.mSettingsProvider, settingsItemMetaData).withSettingsActionType(new SettingsButtonActionType.Builder(context).withTitle(R.string.settings_desk_creation_button_text).withOnClickHandler(new SettingsButtonActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.guardian.-$$Lambda$GuardianCouchDeskHelper$9H6QipZdqG3IcKQrbq1FqVwWlpc
            @Override // com.oculus.panelapp.settings.ui.SettingsButtonActionType.ButtonClickHandler
            public final void onClick() {
                this.f$0.lambda$getDeskCreationButton$2$GuardianCouchDeskHelper();
            }
        }));
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: deskCreationOnClickHandler, reason: merged with bridge method [inline-methods] */
    public void lambda$getDeskCreationButton$2$GuardianCouchDeskHelper() {
        if (this.mIsTrackingEnabled) {
            if (this.mIsDeskCreationBlocked) {
                this.mPanelApp.getDialogManager().showDialog(getDeskCreationBlockingDialog(DESK_CREATION_DIALOG));
                return;
            } else {
                this.mPanelApp.actionNavigate(SystemUXRoute.GUARDIAN_CREATE_DESK, "");
                return;
            }
        }
        DialogDefinitionCustom enableTrackingDialog = getEnableTrackingDialog(DESK_CREATION_DIALOG);
        enableTrackingDialog.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.guardian.-$$Lambda$GuardianCouchDeskHelper$kmttuHEV7xBBSvmJErC4u-58Veg
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$deskCreationOnClickHandler$3$GuardianCouchDeskHelper(dialogResult);
            }
        });
        this.mPanelApp.getDialogManager().showDialog(enableTrackingDialog);
    }

    public /* synthetic */ boolean lambda$deskCreationOnClickHandler$3$GuardianCouchDeskHelper(DialogResult dialogResult) {
        if ("continue".equals(dialogResult.getDialogAction())) {
            this.mGuardianModule.setGuardianConfigValue(10, 0.0f);
            this.mIsDeskCreationQueued = true;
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

    private DialogDefinitionCustom getDeskCreationBlockingDialog(String str) {
        Resources resources = this.mContext.getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(str, resources.getString(R.string.settings_desk_creation_blocking_dialog_title), resources.getString(R.string.settings_desk_creation_blocking_dialog_body));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.settings_surface_creation_dialog_continue)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("cancel"));
        return dialogDefinitionCustom;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void modifyBlockDeskCreation(float f) {
        this.mIsDeskCreationBlocked = f == 1.0f;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void modifyTrackingEnabled(float f) {
        this.mIsTrackingEnabled = f == 0.0f;
        if (this.mIsTrackingEnabled && this.mIsCouchCreationQueued) {
            this.mPanelApp.actionNavigate(SystemUXRoute.GUARDIAN_CREATE_SURFACE, "");
            this.mIsCouchCreationQueued = false;
        }
        if (this.mIsTrackingEnabled && this.mIsDeskCreationQueued) {
            this.mPanelApp.actionNavigate(SystemUXRoute.GUARDIAN_CREATE_DESK, "");
            this.mIsDeskCreationQueued = false;
        }
    }

    public void destroy() {
        GuardianModule.GuardianConfigUpdateListener guardianConfigUpdateListener = this.mGuardian3DofModeListener;
        if (guardianConfigUpdateListener != null) {
            this.mGuardianModule.removeGuardianUpdateListener(10, guardianConfigUpdateListener);
        }
        GuardianModule.GuardianConfigUpdateListener guardianConfigUpdateListener2 = this.mGuardianBlockDeskCreationListener;
        if (guardianConfigUpdateListener2 != null) {
            this.mGuardianModule.removeGuardianUpdateListener(26, guardianConfigUpdateListener2);
        }
    }
}
