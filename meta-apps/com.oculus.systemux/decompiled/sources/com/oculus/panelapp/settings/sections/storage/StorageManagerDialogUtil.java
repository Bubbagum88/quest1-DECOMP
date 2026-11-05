package com.oculus.panelapp.settings.sections.storage;

import android.content.Context;
import android.content.res.Resources;
import android.os.RemoteException;
import android.util.Log;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.sections.storage.SettingsStorageEventHelper;
import com.oculus.panelapp.settings.ui.SettingsStorageItem;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.userserver.api.OculusUserManager;
import com.oculus.vrshell.util.LibraryApiUtil;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;
import java.util.function.Consumer;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class StorageManagerDialogUtil {
    private static final String CANCEL_ACTION = "cancel";
    private static final String CLEAR_ACTION = "clear";
    private static final String STORAGE_MANAGER_DIALOG_ID = "settings_storage_uninstall_dialog";
    private static final String TAG = LoggingUtil.tag(StorageManagerDialogUtil.class);
    private static final String UNINSTALL_ACTION = "uninstall";

    private static boolean isMultiUser(Context context) {
        try {
            OculusUserManager oculusUserManager = new OculusUserManager(context.getApplicationContext());
            try {
                boolean z = oculusUserManager.getUsers().size() > 1;
                oculusUserManager.close();
                return z;
            } catch (Throwable th) {
                try {
                    oculusUserManager.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        } catch (RemoteException e) {
            Log.e(TAG, "RemoteException when calling getUsers(): ", e);
            return false;
        }
    }

    /* JADX INFO: Access modifiers changed from: package-private */
    @VisibleForTesting
    public static void buildSingleItemUninstallDialog(final Context context, SettingsPanelApp settingsPanelApp, final SettingsStorageItem settingsStorageItem, boolean z) throws Resources.NotFoundException {
        String string;
        String str;
        String string2;
        String string3;
        String string4;
        String string5;
        Resources resources = context.getResources();
        switch (settingsStorageItem.getCategory()) {
            case APP:
                string = resources.getString(R.string.settings_storage_uninstall_dialog_single_app_title);
                String string6 = resources.getString(R.string.settings_storage_uninstall_dialog_single_app_body);
                if (z) {
                    str = string6 + "\n\n" + resources.getString(R.string.settings_storage_uninstall_dialog_single_app_body_multi_users);
                } else {
                    str = string6;
                }
                string2 = resources.getString(R.string.settings_storage_uninstall_dialog_uninstall_button_text);
                string3 = resources.getString(R.string.settings_storage_uninstall_dialog_cancel_button_text);
                String str2 = string;
                string4 = str;
                string5 = str2;
                break;
            case ENVIRONMENT:
                string = resources.getString(R.string.settings_storage_uninstall_dialog_single_environment_title);
                String string7 = resources.getString(R.string.settings_storage_uninstall_dialog_single_environment_body);
                if (z) {
                    str = string7 + "\n\n" + resources.getString(R.string.settings_storage_uninstall_dialog_single_environment_body_multi_users);
                } else {
                    str = string7;
                }
                string2 = resources.getString(R.string.settings_storage_uninstall_dialog_uninstall_button_text);
                string3 = resources.getString(R.string.settings_storage_uninstall_dialog_cancel_button_text);
                String str22 = string;
                string4 = str;
                string5 = str22;
                break;
            case UNKNOWN_SOURCES:
                string5 = resources.getString(R.string.settings_storage_uninstall_dialog_single_unknown_source_title);
                string4 = resources.getString(R.string.settings_storage_uninstall_dialog_single_unknown_source_body);
                string2 = resources.getString(R.string.settings_storage_uninstall_dialog_delete_button_text);
                string3 = resources.getString(R.string.settings_storage_uninstall_dialog_cancel_button_text);
                break;
            case IMAGE:
                string5 = resources.getString(R.string.settings_storage_uninstall_dialog_single_image_title);
                string4 = resources.getString(R.string.settings_storage_uninstall_dialog_single_unknown_source_body);
                string2 = resources.getString(R.string.settings_storage_uninstall_dialog_delete_button_text);
                string3 = resources.getString(R.string.settings_storage_uninstall_dialog_cancel_button_text);
                break;
            case VIDEO:
                string5 = resources.getString(R.string.settings_storage_uninstall_dialog_single_video_title);
                string4 = resources.getString(R.string.settings_storage_uninstall_dialog_single_unknown_source_body);
                string2 = resources.getString(R.string.settings_storage_uninstall_dialog_delete_button_text);
                string3 = resources.getString(R.string.settings_storage_uninstall_dialog_cancel_button_text);
                break;
            case DOWNLOAD:
                if ("com.oculus.tv".equals(settingsStorageItem.getName())) {
                    string5 = resources.getString(R.string.settings_storage_oculus_tv_cache_media_delete_dialog_title);
                    string4 = resources.getString(R.string.settings_storage_oculus_tv_cache_media_delete_dialog_body);
                } else {
                    string5 = resources.getString(R.string.settings_storage_uninstall_dialog_single_file_title);
                    string4 = resources.getString(R.string.settings_storage_uninstall_dialog_single_unknown_source_body);
                }
                string2 = resources.getString(R.string.settings_storage_uninstall_dialog_delete_button_text);
                string3 = resources.getString(R.string.settings_storage_uninstall_dialog_cancel_button_text);
                break;
            default:
                string5 = resources.getString(R.string.settings_storage_uninstall_dialog_single_app_title);
                string4 = resources.getString(R.string.settings_storage_uninstall_dialog_single_app_body);
                string2 = resources.getString(R.string.settings_storage_uninstall_dialog_uninstall_button_text);
                string3 = resources.getString(R.string.settings_storage_uninstall_dialog_cancel_button_text);
                break;
        }
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(STORAGE_MANAGER_DIALOG_ID, string5, string4);
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(UNINSTALL_ACTION, string2));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", string3));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("cancel"));
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.storage.-$$Lambda$StorageManagerDialogUtil$9bu8fgJsuXfNvSAyQuePI7vWKFM
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return StorageManagerDialogUtil.lambda$buildSingleItemUninstallDialog$0(settingsStorageItem, context, dialogResult);
            }
        });
        settingsPanelApp.getDialogManager().showDialog(dialogDefinitionCustom);
    }

    static /* synthetic */ boolean lambda$buildSingleItemUninstallDialog$0(SettingsStorageItem settingsStorageItem, Context context, DialogResult dialogResult) {
        if (UNINSTALL_ACTION.equals(dialogResult.getDialogAction())) {
            settingsStorageItem.getDeleteHandler().delete(true);
            SettingsStorageEventHelper.log(context, SettingsStorageEventHelper.EventActionType.DIALOG_DELETE, settingsStorageItem.getCategory(), null, Arrays.asList(settingsStorageItem.getName()));
        } else {
            SettingsStorageEventHelper.log(context, SettingsStorageEventHelper.EventActionType.DIALOG_CANCEL, settingsStorageItem.getCategory(), null, Arrays.asList(settingsStorageItem.getName()));
        }
        return true;
    }

    /* JADX INFO: Access modifiers changed from: package-private */
    @VisibleForTesting
    public static void showSingleAppClearDialog(final Context context, SettingsPanelApp settingsPanelApp, final SettingsStorageItem settingsStorageItem, boolean z) throws Resources.NotFoundException {
        Resources resources = context.getResources();
        String string = resources.getString(R.string.settings_storage_clear_dialog_single_app_data_title);
        String string2 = resources.getString(R.string.settings_storage_clear_dialog_single_app_data_body);
        String string3 = resources.getString(R.string.settings_storage_uninstall_dialog_delete_button_text);
        String string4 = resources.getString(R.string.settings_storage_uninstall_dialog_cancel_button_text);
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(STORAGE_MANAGER_DIALOG_ID, string, string2);
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(CLEAR_ACTION, string3));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", string4));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("cancel"));
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.storage.-$$Lambda$StorageManagerDialogUtil$bp4UbA90HScMYidpw515d6EYKnc
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return StorageManagerDialogUtil.lambda$showSingleAppClearDialog$1(context, settingsStorageItem, dialogResult);
            }
        });
        settingsPanelApp.getDialogManager().showDialog(dialogDefinitionCustom);
    }

    static /* synthetic */ boolean lambda$showSingleAppClearDialog$1(Context context, SettingsStorageItem settingsStorageItem, DialogResult dialogResult) {
        if (CLEAR_ACTION.equals(dialogResult.getDialogAction())) {
            LibraryApiUtil.clearApplicationUserData_BLOCKING(context, settingsStorageItem.getName());
            SettingsStorageEventHelper.log(context, SettingsStorageEventHelper.EventActionType.DIALOG_CLEAR, settingsStorageItem.getCategory(), null, Arrays.asList(settingsStorageItem.getName()));
        } else {
            SettingsStorageEventHelper.log(context, SettingsStorageEventHelper.EventActionType.DIALOG_CANCEL_CLEAR, settingsStorageItem.getCategory(), null, Arrays.asList(settingsStorageItem.getName()));
        }
        return true;
    }

    public static void showSingleAppClearDialog(final Context context, final SettingsPanelApp settingsPanelApp, final SettingsStorageItem settingsStorageItem) {
        settingsPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.storage.-$$Lambda$StorageManagerDialogUtil$T5v9tqdzAD1EayCy1Cm-D3xEDew
            @Override // java.lang.Runnable
            public final void run() {
                StorageManagerDialogUtil.lambda$showSingleAppClearDialog$3(context, settingsPanelApp, settingsStorageItem);
            }
        });
    }

    static /* synthetic */ void lambda$showSingleAppClearDialog$3(final Context context, final SettingsPanelApp settingsPanelApp, final SettingsStorageItem settingsStorageItem) {
        final boolean zIsMultiUser = isMultiUser(context);
        UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.storage.-$$Lambda$StorageManagerDialogUtil$URufiW0MGWV5HB2b7RS3eM74uII
            @Override // java.lang.Runnable
            public final void run() throws Resources.NotFoundException {
                StorageManagerDialogUtil.showSingleAppClearDialog(context, settingsPanelApp, settingsStorageItem, zIsMultiUser);
            }
        });
    }

    public static void showSingleItemUninstallDialog(final Context context, final SettingsPanelApp settingsPanelApp, final SettingsStorageItem settingsStorageItem) {
        settingsPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.storage.-$$Lambda$StorageManagerDialogUtil$mZ28715U5QojFWk4vOJqSJe2lKw
            @Override // java.lang.Runnable
            public final void run() {
                StorageManagerDialogUtil.lambda$showSingleItemUninstallDialog$5(context, settingsPanelApp, settingsStorageItem);
            }
        });
    }

    static /* synthetic */ void lambda$showSingleItemUninstallDialog$5(final Context context, final SettingsPanelApp settingsPanelApp, final SettingsStorageItem settingsStorageItem) {
        final boolean zIsMultiUser = isMultiUser(context);
        UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.storage.-$$Lambda$StorageManagerDialogUtil$Qx86lhy0v5ytUGhidi3zbU5q4Y0
            @Override // java.lang.Runnable
            public final void run() throws Resources.NotFoundException {
                StorageManagerDialogUtil.buildSingleItemUninstallDialog(context, settingsPanelApp, settingsStorageItem, zIsMultiUser);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: package-private */
    @VisibleForTesting
    public static void buildMultipleItemsUninstallDialog(final Context context, SettingsPanelApp settingsPanelApp, final List<SettingsStorageItem> list, boolean z) throws Resources.NotFoundException {
        String quantityString;
        String str;
        String string;
        String string2;
        String string3;
        String quantityString2;
        SettingsStorageCategoryType category = list.get(0).getCategory();
        Resources resources = context.getResources();
        int size = list.size();
        switch (category) {
            case APP:
                quantityString = resources.getQuantityString(R.plurals.settings_storage_uninstall_dialog_multiple_apps_title, size, Integer.valueOf(size));
                String string4 = resources.getString(R.string.settings_storage_uninstall_dialog_multiple_apps_body);
                if (z) {
                    str = string4 + "\n\n" + resources.getString(R.string.settings_storage_uninstall_dialog_single_app_body_multi_users);
                } else {
                    str = string4;
                }
                string = resources.getString(R.string.settings_storage_uninstall_dialog_uninstall_button_text);
                string2 = resources.getString(R.string.settings_storage_uninstall_dialog_cancel_button_text);
                String str2 = quantityString;
                string3 = str;
                quantityString2 = str2;
                break;
            case ENVIRONMENT:
                quantityString = resources.getQuantityString(R.plurals.settings_storage_uninstall_dialog_multiple_environments_title, size, Integer.valueOf(size));
                String string5 = resources.getString(R.string.settings_storage_uninstall_dialog_multiple_environments_body);
                if (z) {
                    str = string5 + "\n\n" + resources.getString(R.string.settings_storage_uninstall_dialog_single_environment_body_multi_users);
                } else {
                    str = string5;
                }
                string = resources.getString(R.string.settings_storage_uninstall_dialog_uninstall_button_text);
                string2 = resources.getString(R.string.settings_storage_uninstall_dialog_cancel_button_text);
                String str22 = quantityString;
                string3 = str;
                quantityString2 = str22;
                break;
            case UNKNOWN_SOURCES:
                quantityString2 = resources.getQuantityString(R.plurals.settings_storage_uninstall_dialog_multiple_unknown_sources_title, size, Integer.valueOf(size));
                string3 = resources.getString(R.string.settings_storage_uninstall_dialog_single_unknown_source_body);
                string = resources.getString(R.string.settings_storage_uninstall_dialog_delete_button_text);
                string2 = resources.getString(R.string.settings_storage_uninstall_dialog_cancel_button_text);
                break;
            case IMAGE:
                quantityString2 = resources.getQuantityString(R.plurals.settings_storage_uninstall_dialog_multiple_images_title, size, Integer.valueOf(size));
                string3 = resources.getString(R.string.settings_storage_uninstall_dialog_single_unknown_source_body);
                string = resources.getString(R.string.settings_storage_uninstall_dialog_delete_button_text);
                string2 = resources.getString(R.string.settings_storage_uninstall_dialog_cancel_button_text);
                break;
            case VIDEO:
                quantityString2 = resources.getQuantityString(R.plurals.settings_storage_uninstall_dialog_multiple_videos_title, size, Integer.valueOf(size));
                string3 = resources.getString(R.string.settings_storage_uninstall_dialog_single_unknown_source_body);
                string = resources.getString(R.string.settings_storage_uninstall_dialog_delete_button_text);
                string2 = resources.getString(R.string.settings_storage_uninstall_dialog_cancel_button_text);
                break;
            case DOWNLOAD:
                quantityString2 = resources.getQuantityString(R.plurals.settings_storage_uninstall_dialog_multiple_files_title, size, Integer.valueOf(size));
                string3 = resources.getString(R.string.settings_storage_uninstall_dialog_single_unknown_source_body);
                string = resources.getString(R.string.settings_storage_uninstall_dialog_delete_button_text);
                string2 = resources.getString(R.string.settings_storage_uninstall_dialog_cancel_button_text);
                break;
            default:
                quantityString2 = resources.getQuantityString(R.plurals.settings_storage_uninstall_dialog_multiple_files_title, size, Integer.valueOf(size));
                string3 = resources.getString(R.string.settings_storage_uninstall_dialog_single_app_body);
                string = resources.getString(R.string.settings_storage_uninstall_dialog_uninstall_button_text);
                string2 = resources.getString(R.string.settings_storage_uninstall_dialog_cancel_button_text);
                break;
        }
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(STORAGE_MANAGER_DIALOG_ID, quantityString2, string3);
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(UNINSTALL_ACTION, string));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", string2));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("cancel"));
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.storage.-$$Lambda$StorageManagerDialogUtil$XRA7DPhdi6a_8IT2nAbNEeqD_9k
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return StorageManagerDialogUtil.lambda$buildMultipleItemsUninstallDialog$7(list, context, dialogResult);
            }
        });
        settingsPanelApp.getDialogManager().showDialog(dialogDefinitionCustom);
    }

    static /* synthetic */ boolean lambda$buildMultipleItemsUninstallDialog$7(List list, Context context, DialogResult dialogResult) {
        if (UNINSTALL_ACTION.equals(dialogResult.getDialogAction())) {
            ArrayList arrayList = new ArrayList();
            Iterator it = list.iterator();
            while (it.hasNext()) {
                SettingsStorageItem settingsStorageItem = (SettingsStorageItem) it.next();
                arrayList.add(settingsStorageItem.getName());
                settingsStorageItem.getDeleteHandler().delete(!it.hasNext());
            }
            SettingsStorageEventHelper.log(context, SettingsStorageEventHelper.EventActionType.DIALOG_DELETE_BATCH, ((SettingsStorageItem) list.get(0)).getCategory(), null, arrayList);
        } else {
            final ArrayList arrayList2 = new ArrayList();
            list.forEach(new Consumer() { // from class: com.oculus.panelapp.settings.sections.storage.-$$Lambda$StorageManagerDialogUtil$ru26OIXnhrg3fTe8dYHUXkvEGoA
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    arrayList2.add(((SettingsStorageItem) obj).getName());
                }
            });
            SettingsStorageEventHelper.log(context, SettingsStorageEventHelper.EventActionType.DIALOG_CANCEL, ((SettingsStorageItem) list.get(0)).getCategory(), null, arrayList2);
        }
        return true;
    }

    public static void showMultipleItemsUninstallDialog(final Context context, final SettingsPanelApp settingsPanelApp, final List<SettingsStorageItem> list) {
        if (list.isEmpty()) {
            return;
        }
        settingsPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.storage.-$$Lambda$StorageManagerDialogUtil$4zwjFU9hqks-UNyCNcI-WbUFGt8
            @Override // java.lang.Runnable
            public final void run() {
                StorageManagerDialogUtil.lambda$showMultipleItemsUninstallDialog$9(context, settingsPanelApp, list);
            }
        });
    }

    static /* synthetic */ void lambda$showMultipleItemsUninstallDialog$9(final Context context, final SettingsPanelApp settingsPanelApp, final List list) {
        final boolean zIsMultiUser = isMultiUser(context);
        UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.storage.-$$Lambda$StorageManagerDialogUtil$f-TunPgcotSAdEc8u-eznBP959Q
            @Override // java.lang.Runnable
            public final void run() throws Resources.NotFoundException {
                StorageManagerDialogUtil.buildMultipleItemsUninstallDialog(context, settingsPanelApp, list, zIsMultiUser);
            }
        });
    }
}
