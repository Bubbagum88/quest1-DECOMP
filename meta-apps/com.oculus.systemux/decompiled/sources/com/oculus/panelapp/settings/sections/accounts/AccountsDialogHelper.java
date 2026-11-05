package com.oculus.panelapp.settings.sections.accounts;

import android.content.Context;
import android.content.res.Resources;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.authapi.AuthError;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.sections.SettingsDeviceAccountsSection;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogHeroImage;
import com.oculus.userserver.api.sharing.SharingManagerContract;
import com.oculus.userserver.api.user.OculusUser;
import com.oculus.vrshell.util.DeviceProperties;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class AccountsDialogHelper {
    private static final String ADD_USER_CONFIRMATION_DIALOG_ID = "add_user_confirmation_dialog";
    private static final float ADD_USER_DIALOG_IMAGE_ASPECT_RATIO = 1.7771536f;
    private static final String DELETE_USER_DIALOG_ID = "delete_user_dialog";
    private static final String ERROR_DIALOG_ID = "multi_user_error_dialog";

    @VisibleForTesting
    public static final String GUARDIAN_REQUIRED_DIALOG_ID = "guardian_required_dialog";

    @VisibleForTesting
    public static final String INTERNET_REQUIRED_DIALOG_ID = "internet_wifi_dialog_required_dialog";

    @VisibleForTesting
    public static final String IN_OVERLAY_DIALOG_ID = "in_overlay_dialog";
    private static final String LIBRARY_SHARING_ERROR_DIALOG_ID = "library_sharing_error_dialog";
    public static final String LIBRARY_SHARING_ERROR_DIALOG_SUPPORT_BUTTON = "support";
    private static final String LIBRARY_SHARING_UPSELL_DIALOG_ID = "library_sharing_upsell_dialog";

    @VisibleForTesting
    public static final String MULTI_USER_EDUCATION_DIALOG_ID = "multi_user_accounts_tab_education_dialog";

    public static DialogDefinitionCustom getEducationNuxDialog(Context context) {
        Resources resources = context.getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(MULTI_USER_EDUCATION_DIALOG_ID, resources.getString(R.string.settings_multi_user_education_dialog_title), String.format("%s\n\n%s\n\n%s", resources.getString(R.string.settings_multi_user_education_dialog_body_p1), resources.getString(R.string.settings_multi_user_education_dialog_body_p2), resources.getString(R.string.settings_multi_user_education_dialog_body_p3)));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("continue", resources.getString(R.string.settings_multi_user_dialog_confirm)));
        return dialogDefinitionCustom;
    }

    public static DialogDefinitionCustom getInternetRequiredDialog(Context context) {
        Resources resources = context.getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(INTERNET_REQUIRED_DIALOG_ID, resources.getString(R.string.settings_multi_user_internet_required_dialog_title), resources.getString(R.string.settings_multi_user_internet_required_dialog_body));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("continue", resources.getString(R.string.settings_multi_user_dialog_confirm)));
        return dialogDefinitionCustom;
    }

    public static DialogDefinitionCustom getInOverlayDialog(Context context) {
        Resources resources = context.getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(IN_OVERLAY_DIALOG_ID, resources.getString(R.string.settings_multi_user_in_overlay_dialog_title), resources.getString(R.string.settings_multi_user_in_overlay_dialog_body));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("continue", resources.getString(R.string.settings_multi_user_dialog_confirm)));
        return dialogDefinitionCustom;
    }

    public static DialogDefinitionCustom getGuardianRequiredDialog(Context context) {
        Resources resources = context.getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(GUARDIAN_REQUIRED_DIALOG_ID, resources.getString(R.string.settings_add_account_guardian_required_dialog_title), resources.getString(R.string.settings_add_account_guardian_required_dialog_body));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("close", resources.getString(R.string.settings_multi_user_dialog_confirm)));
        return dialogDefinitionCustom;
    }

    public static DialogDefinitionCustom getLibrarySharingUpsellDialog(Context context) {
        Resources resources = context.getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(LIBRARY_SHARING_UPSELL_DIALOG_ID, resources.getString(R.string.settings_multi_user_app_sharing_upsell_dialog_title), String.format("%s \n %s", resources.getString(R.string.settings_multi_user_app_sharing_upsell_dialog_body_p1), resources.getString(R.string.settings_multi_user_app_sharing_upsell_dialog_body_p2)));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("continue", resources.getString(R.string.settings_multi_user_app_sharing_upsell_dialog_enable)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.settings_multi_user_app_sharing_upsell_dialog_skip)));
        return dialogDefinitionCustom;
    }

    public static DialogDefinitionCustom getLibrarySharingErrorDialog(Context context, SharingManagerContract.ResultCode resultCode) throws Resources.NotFoundException {
        Resources resources = context.getResources();
        String string = resources.getString(R.string.settings_multi_user_app_sharing_enable_error_dialog_title);
        int i = AnonymousClass1.$SwitchMap$com$oculus$userserver$api$sharing$SharingManagerContract$ResultCode[resultCode.ordinal()];
        if (i != 1) {
            if (i == 2) {
                return createBaseLibrarySharingErrorDialog(resources, string, resources.getString(R.string.settings_multi_user_app_sharing_enable_connection_error_dialog_body));
            }
            return createBaseLibrarySharingErrorDialog(resources, string, "");
        }
        DialogDefinitionCustom dialogDefinitionCustomCreateBaseLibrarySharingErrorDialog = createBaseLibrarySharingErrorDialog(resources, string, String.format("%s \n %s", resources.getString(R.string.settings_multi_user_app_sharing_already_enabled_error_dialog_body_p1), resources.getString(R.string.settings_multi_user_app_sharing_already_enabled_error_dialog_body_p2)));
        dialogDefinitionCustomCreateBaseLibrarySharingErrorDialog.setTertiaryButton(new DialogButtonText(LIBRARY_SHARING_ERROR_DIALOG_SUPPORT_BUTTON, resources.getString(R.string.settings_multi_user_app_sharing_already_enabled_error_dialog_support_button)));
        return dialogDefinitionCustomCreateBaseLibrarySharingErrorDialog;
    }

    /* renamed from: com.oculus.panelapp.settings.sections.accounts.AccountsDialogHelper$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$userserver$api$sharing$SharingManagerContract$ResultCode = new int[SharingManagerContract.ResultCode.values().length];

        static {
            try {
                $SwitchMap$com$oculus$userserver$api$sharing$SharingManagerContract$ResultCode[SharingManagerContract.ResultCode.NETWORK_ERROR.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$userserver$api$sharing$SharingManagerContract$ResultCode[SharingManagerContract.ResultCode.CANT_CONNECT_TO_SERVICE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$userserver$api$sharing$SharingManagerContract$ResultCode[SharingManagerContract.ResultCode.ERROR_UNKNOWN.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    private static DialogDefinitionCustom createBaseLibrarySharingErrorDialog(Resources resources, String str, String str2) {
        return new DialogDefinitionCustom(LIBRARY_SHARING_ERROR_DIALOG_ID, str, str2).setPrimaryButton(new DialogButtonText("continue", resources.getString(R.string.settings_multi_user_app_sharing_error_dialog_close_button))).setControllerBackButton(new DialogButton("continue"));
    }

    public static DialogDefinitionCustom getRemoveUserDialog(Context context, OculusUser oculusUser, boolean z) throws Resources.NotFoundException {
        String string;
        String string2;
        Resources resources = context.getResources();
        if (z) {
            string = resources.getString(R.string.settings_multi_user_remove_self_dialog_title);
        } else {
            string = resources.getString(R.string.settings_multi_user_remove_user_dialog_title, oculusUser.getUserName());
        }
        Object[] objArr = new Object[3];
        if (z) {
            string2 = resources.getString(R.string.settings_multi_user_remove_self_dialog_body);
        } else {
            string2 = resources.getString(R.string.settings_multi_user_remove_user_dialog_body);
        }
        objArr[0] = string2;
        objArr[1] = SettingsDeviceAccountsSection.MULTIUSER_LEARN_MORE_URI;
        objArr[2] = resources.getString(R.string.settings_multi_user_remove_self_dialog_learn_more_link);
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(DELETE_USER_DIALOG_ID, string, String.format("%s <a href=\"%s\">%s</a>", objArr));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.settings_multi_user_remove_self_dialog_cancel)));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("continue", resources.getString(R.string.settings_multi_user_remove_self_dialog_confirm)));
        return dialogDefinitionCustom;
    }

    public static DialogDefinitionCustom getErrorDialog(Context context) {
        Resources resources = context.getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(ERROR_DIALOG_ID, resources.getString(R.string.settings_multi_user_error_dialog_title), "");
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("continue", resources.getString(R.string.settings_multi_user_dialog_confirm)));
        return dialogDefinitionCustom;
    }

    public static DialogDefinitionCustom getDeviceOwnershipErrorDialog(Context context, AuthError authError, boolean z) throws Resources.NotFoundException {
        int i;
        String string;
        Resources resources = context.getResources();
        int errorCode = authError.getErrorCode();
        if (errorCode != -16) {
            string = errorCode != -4 ? "" : resources.getString(R.string.settings_multi_user_ownership_connection_error);
        } else {
            if (z) {
                i = R.string.settings_multi_user_ownership_error_internal;
            } else {
                i = R.string.settings_multi_user_ownership_error_public;
            }
            string = resources.getString(i);
        }
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(ERROR_DIALOG_ID, resources.getString(R.string.settings_multi_user_error_dialog_title), string);
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("continue", resources.getString(R.string.settings_multi_user_dialog_confirm)));
        return dialogDefinitionCustom;
    }

    public static DialogDefinitionCustom getAddUserConfirmationDialog(Context context) {
        Resources resources = context.getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(ADD_USER_CONFIRMATION_DIALOG_ID, resources.getString(R.string.settings_multi_user_add_user_dialog_title), resources.getString(R.string.settings_multi_user_add_user_dialog_body));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("continue", resources.getString(R.string.settings_multi_user_add_user_dialog_continue)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.settings_multi_user_add_user_dialog_cancel)));
        dialogDefinitionCustom.setHeroImage(new DialogHeroImage(DeviceProperties.getAddUserHeroImage(), ADD_USER_DIALOG_IMAGE_ASPECT_RATIO, null));
        return dialogDefinitionCustom;
    }
}
