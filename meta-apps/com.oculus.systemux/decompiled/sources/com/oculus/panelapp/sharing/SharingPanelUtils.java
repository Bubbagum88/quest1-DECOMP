package com.oculus.panelapp.sharing;

import android.accounts.Account;
import android.accounts.AccountManager;
import android.accounts.AccountsException;
import android.annotation.SuppressLint;
import android.app.Notification;
import android.content.Context;
import android.content.Intent;
import android.content.res.Resources;
import android.database.Cursor;
import android.graphics.Bitmap;
import android.graphics.drawable.Icon;
import android.media.MediaMetadataRetriever;
import android.net.Uri;
import android.provider.MediaStore;
import android.util.Log;
import android.util.Pair;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.pendingintent.SecurePendingIntent;
import com.google.common.hash.HashCode;
import com.google.common.hash.Hashing;
import com.google.common.io.Files;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.oculus.calls.OCLivingRoomSupportedTypesEnum;
import com.oculus.localfilemanager.FileModel;
import com.oculus.ocui.OCTextUtils;
import com.oculus.os.PreferencesManager;
import com.oculus.os.VrAccountManager;
import com.oculus.panelapp.settings.sections.SettingsSoftwareUpdateSection;
import com.oculus.panelapp.sharing.SharingViewModel;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogHeroImage;
import com.oculus.systemdialog.DialogManager;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.tablet.navigation.TabletDeepLinkingUriUtil;
import com.oculus.vrnotificationslib.VrNotifBuilder;
import com.oculus.vrshell.SystemUXRoute;
import java.io.File;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Date;
import java.util.Iterator;
import java.util.List;
import java.util.Optional;
import java.util.concurrent.TimeUnit;
import java.util.function.Consumer;
import java.util.function.Function;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SharingPanelUtils {

    @VisibleForTesting
    static final String AUTO_SYNC_ENABLED_EXTRA = "AUTO_SYNC_ENABLED_EXTRA";
    private static final int AUTO_SYNC_NUX_COOL_DOWN_IN_DAYS = 14;

    @VisibleForTesting
    static final String AUTO_SYNC_NUX_DIALOG_ID = "camera_panel_auto_sync_nux_dialog";
    private static final String AUTO_SYNC_NUX_IMAGE_SOURCE = "apk://com.oculus.systemutilities/assets/media_sync_nux_dialog.png";
    private static final String CANCEL = "CANCEL";
    private static final long DAY_MS = 86400000;
    private static final String DELETE_AND_UNSYNC = "DELETE_AND_UNSYNC";
    private static final String DELETE_ONLY = "DELETE";
    private static final float DIALOG_IMAGE_ASPECT_RATIO = 1.8028169f;
    private static final String DIALOG_IMAGE_PLACE_HOLDER_BACKGROUND_COLOR = "0xFF313436";

    @VisibleForTesting
    static final String DONE = "DONE";
    private static final String FILE_PATH_KEY = "file_path";
    private static final String FILE_TYPE_KEY = "file_type";

    @VisibleForTesting
    static final String GO_TO_SETTINGS = "GO_TO_SETTINGS";

    @VisibleForTesting
    static final String MEDIA_SYNC_ENABLED_PREF_KEY = "media_sync_enabled";

    @VisibleForTesting
    static final String MEDIA_SYNC_LAST_ENABLED_DATE_IN_DAYS_PREF_KEY = "media_sync_last_enabled_date_in_days";
    private static final int MEIDA_IMAGE_REFRESH_FREQUENCY = 5000;
    private static final int MEIDA_VIDEO_REFRESH_FREQUENCY = 15000;

    @VisibleForTesting
    static final String NOT_NOW = "NOT_NOW";
    private static final String RESUMABLE_UPLOAD_STATUS_MAP_KEY = "resumable_upload_status_map";
    private static final String SHARE = "SHARE";

    @VisibleForTesting
    static final String SHARE_PANEL_MEDIA_AUTO_SYNC_NUX_LAST_SEEN_PREF_KEY = "share_panel_media_auto_sync_nux_last_seen";

    @VisibleForTesting
    static final String SHARE_PANEL_MEDIA_AUTO_SYNC_NUX_STATE_PREF_KEY = "share_panel_media_auto_sync_nux_state";
    private static final String SHARE_PANEL_MEDIA_SYNC_NUX_STATE = "share_panel_media_sync_nux_seen";
    private static final String SHARE_SHEET_SOURCE = "camera_roll_grid";

    @VisibleForTesting
    static final String SHOW_OPT_OUT_NUX_STATE = "SHOW_OPT_OUT_NUX";
    private static final String SYNC_NOW = "SYNC_NOW";

    @VisibleForTesting
    static final String TURN_ON_SYNC = "TURN_ON_SYNC";
    private static DialogManager mDialogManager;
    private static final String TAG = LoggingUtil.tag(SharingPanelUtils.class);
    private static final PreferencesManager mPreferencesManager = new PreferencesManager();
    private static final String[] METADATA_PROJECTIONS = {"_id", "_data", "media_type", "_size", "height", "width", "date_added", "mime_type"};

    enum AutoSyncEnableMode {
        NONE,
        OPT_IN,
        OPT_OUT
    }

    @VisibleForTesting
    enum AutoSyncNuxState {
        UNKNOWN,
        NEVER_SEEN,
        SEEN_NOT_ENABLE,
        COMPLETE
    }

    public static String fetchAccessToken(Context context) throws IOException, IllegalArgumentException, AccountsException {
        VrAccountManager vrAccountManager = new VrAccountManager(context);
        Account defaultAccount = vrAccountManager.getDefaultAccount("com.meta");
        if (defaultAccount == null) {
            defaultAccount = vrAccountManager.getDefaultAccount("com.facebook");
        }
        String strBlockingGetAuthToken = AccountManager.get(context).blockingGetAuthToken(defaultAccount, "", false);
        if (strBlockingGetAuthToken != null) {
            return strBlockingGetAuthToken;
        }
        throw new AccountsException("Account did not have an associated authentication token.");
    }

    public static int getAppTileFooterHeight(Context context) {
        int fontSizeSetting = OCTextUtils.getInstance().getFontSizeSetting();
        int dimension = (int) context.getResources().getDimension(com.oculus.tablet.R.dimen.anytime_tablet_library_app_tile_default_footer_height);
        return Math.max((((int) context.getResources().getDimension(com.oculus.tablet.R.dimen.anytime_tablet_library_app_tile_footer_delta)) * fontSizeSetting) + dimension, dimension);
    }

    public static List<SharingTileContextMenuItem> getSharingTileContextMenuItems(Context context, boolean z) {
        ArrayList arrayList = new ArrayList();
        arrayList.add(SharingTileContextMenuItem.SHARE);
        if (!z) {
            arrayList.add(SharingTileContextMenuItem.SYNC_NOW);
        } else {
            arrayList.add(SharingTileContextMenuItem.UNSYNC);
        }
        arrayList.add(SharingTileContextMenuItem.DELETE);
        return arrayList;
    }

    @SuppressLint({"NewApi"})
    public static void onContextMenuItemClicked(Context context, SharingTileContextMenuItem sharingTileContextMenuItem, SharingFileSyncLogger sharingFileSyncLogger, SharingPanelApp sharingPanelApp, String str, boolean z, @Nullable Runnable runnable, Runnable runnable2, @Nullable Runnable runnable3, @Nullable Runnable runnable4) throws Resources.NotFoundException {
        File file = new File(str);
        int i = AnonymousClass1.$SwitchMap$com$oculus$panelapp$sharing$SharingTileContextMenuItem[sharingTileContextMenuItem.ordinal()];
        if (i != 1) {
            if (i == 2) {
                if (file.exists()) {
                    sharingFileSyncLogger.logManualUnsync(z, file.length());
                }
                sharingPanelApp.logButtonClick(ClickEventButtonId.AUI_SHARING_RECENT_TILE_UNSYNC);
                Log.i(TAG, "unsync is clicked");
                runInBackgroundThread(sharingPanelApp, runnable);
                return;
            }
            if (i == 3) {
                sharingPanelApp.logButtonClick(ClickEventButtonId.AUI_SHARING_RECENT_TILE_SHARE);
                Log.i(TAG, "share is clicked");
                launchUniversalShareSheetFromFile(sharingPanelApp, context, str, z);
                Optional.ofNullable(runnable4).ifPresent(new Consumer() { // from class: com.oculus.panelapp.sharing.-$$Lambda$-5sWpTl5VilOfRvO5qFX7QZvSfI
                    @Override // java.util.function.Consumer
                    public final void accept(Object obj) {
                        ((Runnable) obj).run();
                    }
                });
                return;
            }
            if (i != 4) {
                return;
            }
            sharingPanelApp.logButtonClick(ClickEventButtonId.AUI_SHARING_RECENT_TILE_DELETE);
            Log.i(TAG, "delete is clicked");
            deleteFile(sharingPanelApp, runnable2, runnable3);
            return;
        }
        sharingPanelApp.logButtonClick(ClickEventButtonId.AUI_SHARING_RECENT_TILE_SYNC_NOW);
        Log.i(TAG, "sync now is clicked");
        Pair pair = mPreferencesManager.getBoolean(MEDIA_SYNC_ENABLED_PREF_KEY);
        boolean zBooleanValue = ((Boolean) pair.first).booleanValue() ? ((Boolean) pair.second).booleanValue() : false;
        Pair pair2 = mPreferencesManager.getBoolean(SHARE_PANEL_MEDIA_SYNC_NUX_STATE);
        boolean zBooleanValue2 = ((Boolean) pair2.first).booleanValue() ? ((Boolean) pair2.second).booleanValue() : false;
        Log.d(TAG, String.valueOf(zBooleanValue2));
        if (file.exists()) {
            long j = DeviceConfigHelper.getLong(context, SystemUXDeviceConfig.MAX_MANUAL_SYNC_FILE_SIZE) * SettingsSoftwareUpdateSection.REQUIRED_STORAGE_BYTES;
            long length = file.length();
            sharingFileSyncLogger.logManualSync(z, length);
            if (length >= j) {
                Log.i(TAG, "file is too big to manual sync, show dialog");
                showFileTooBigToManualSync(sharingPanelApp, context, str, z);
            } else if (zBooleanValue || zBooleanValue2) {
                startSyncFile(context, str, z);
            } else {
                Log.i(TAG, "Display Nux");
                showNUXForManualSync(context, sharingPanelApp, str, z);
            }
        }
    }

    private static void startSyncFile(Context context, String str, boolean z) throws Resources.NotFoundException {
        Intent intent = new Intent("android.intent.action.SEND");
        intent.setAction("com.oculus.systemux.manual_sync");
        intent.putExtra(FILE_PATH_KEY, str);
        intent.putExtra(FILE_TYPE_KEY, z ? OCLivingRoomSupportedTypesEnum.VIDEO : "IMAGE");
        context.sendBroadcast(intent);
        showMediaSyncupInProgreesToast(context);
    }

    private static void showNUXForManualSync(final Context context, final SharingPanelApp sharingPanelApp, final String str, final boolean z) {
        DialogResultHandler dialogResultHandler = new DialogResultHandler() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingPanelUtils$HyficHJX8JQVttEPoresyOGrnYc
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return SharingPanelUtils.lambda$showNUXForManualSync$0(sharingPanelApp, context, str, z, dialogResult);
            }
        };
        mDialogManager = sharingPanelApp.getDialogManager();
        Resources resources = sharingPanelApp.getContext().getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("camera_panel_media_sync_nux_dialog", resources.getString(R.string.media_sync_nux_dialog_title), resources.getString(R.string.media_sync_nux_dialog_body, Long.valueOf(DeviceConfigHelper.getLong(context, SystemUXDeviceConfig.CLOUD_SYNC_TTL))));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(SYNC_NOW, "Sync Now"));
        dialogDefinitionCustom.setTertiaryButton(new DialogButtonText(CANCEL, "Cancel"));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton(CANCEL));
        dialogDefinitionCustom.setDialogResultHandler(dialogResultHandler);
        mDialogManager.showDialog(dialogDefinitionCustom);
    }

    static /* synthetic */ boolean lambda$showNUXForManualSync$0(SharingPanelApp sharingPanelApp, Context context, String str, boolean z, DialogResult dialogResult) throws Resources.NotFoundException {
        String dialogAction = dialogResult.getDialogAction();
        if (dialogAction.equals(SYNC_NOW)) {
            sharingPanelApp.logButtonClick(ClickEventButtonId.AUI_SHARING_RECENT_TILE_NUX_MODAL_CONTINUE);
            mPreferencesManager.set(SHARE_PANEL_MEDIA_SYNC_NUX_STATE, true);
            startSyncFile(context, str, z);
        } else if (dialogAction.equals(CANCEL)) {
            sharingPanelApp.logButtonClick(ClickEventButtonId.AUI_SHARING_RECENT_TILE_NUX_MODAL_CANCEL);
            Log.d(TAG, "Cancel button is clicked");
        }
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0024  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.oculus.panelapp.sharing.SharingPanelUtils.AutoSyncEnableMode getAutoSyncEnableMode(java.lang.String r3, com.oculus.device.DeviceType r4) {
        /*
            int r0 = r3.hashCode()
            r1 = -1251262156(0xffffffffb56b4134, float:-8.7639205E-7)
            r2 = 1
            if (r0 == r1) goto L1a
            r1 = -1010194817(0xffffffffc3c9a67f, float:-403.30075)
            if (r0 == r1) goto L10
            goto L24
        L10:
            java.lang.String r0 = "opt-in"
            boolean r3 = r3.equals(r0)
            if (r3 == 0) goto L24
            r3 = 0
            goto L25
        L1a:
            java.lang.String r0 = "opt-out"
            boolean r3 = r3.equals(r0)
            if (r3 == 0) goto L24
            r3 = 1
            goto L25
        L24:
            r3 = -1
        L25:
            if (r3 == 0) goto L36
            if (r3 == r2) goto L2c
            com.oculus.panelapp.sharing.SharingPanelUtils$AutoSyncEnableMode r3 = com.oculus.panelapp.sharing.SharingPanelUtils.AutoSyncEnableMode.NONE
            return r3
        L2c:
            com.oculus.device.DeviceType r3 = com.oculus.device.DeviceType.Seacliff
            if (r4 != r3) goto L33
            com.oculus.panelapp.sharing.SharingPanelUtils$AutoSyncEnableMode r3 = com.oculus.panelapp.sharing.SharingPanelUtils.AutoSyncEnableMode.OPT_IN
            goto L35
        L33:
            com.oculus.panelapp.sharing.SharingPanelUtils$AutoSyncEnableMode r3 = com.oculus.panelapp.sharing.SharingPanelUtils.AutoSyncEnableMode.OPT_OUT
        L35:
            return r3
        L36:
            com.oculus.panelapp.sharing.SharingPanelUtils$AutoSyncEnableMode r3 = com.oculus.panelapp.sharing.SharingPanelUtils.AutoSyncEnableMode.OPT_IN
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.sharing.SharingPanelUtils.getAutoSyncEnableMode(java.lang.String, com.oculus.device.DeviceType):com.oculus.panelapp.sharing.SharingPanelUtils$AutoSyncEnableMode");
    }

    @SuppressLint({"NewApi"})
    public static void showOptOutNUXForAutoSync(Context context, final SharingPanelApp sharingPanelApp, final PreferencesManager preferencesManager, final Runnable runnable, final Runnable runnable2) {
        if (shouldSkipOptOutAutoSyncNux(preferencesManager)) {
            return;
        }
        Log.d(TAG, "Auto sync Opt-Out NUX is never seen.");
        mDialogManager = sharingPanelApp.getDialogManager();
        DialogResultHandler dialogResultHandler = new DialogResultHandler() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingPanelUtils$EaqLksIe_k0CUY4pLQP-a6XfwPI
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return SharingPanelUtils.lambda$showOptOutNUXForAutoSync$1(sharingPanelApp, runnable, runnable2, preferencesManager, dialogResult);
            }
        };
        Resources resources = sharingPanelApp.getContext().getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(AUTO_SYNC_NUX_DIALOG_ID, resources.getString(R.string.media_auto_sync_opt_out_nux_dialog_title), resources.getString(R.string.media_auto_sync_opt_out_nux_dialog_body));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(DONE, resources.getString(R.string.auto_sync_done_button_text)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText(GO_TO_SETTINGS, resources.getString(R.string.auto_sync_go_to_settings_button_text)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton(DONE));
        dialogDefinitionCustom.setHeroImage(new DialogHeroImage(AUTO_SYNC_NUX_IMAGE_SOURCE, DIALOG_IMAGE_ASPECT_RATIO, DIALOG_IMAGE_PLACE_HOLDER_BACKGROUND_COLOR));
        dialogDefinitionCustom.setDialogResultHandler(dialogResultHandler);
        mDialogManager.showDialog(dialogDefinitionCustom);
    }

    static /* synthetic */ boolean lambda$showOptOutNUXForAutoSync$1(SharingPanelApp sharingPanelApp, Runnable runnable, Runnable runnable2, PreferencesManager preferencesManager, DialogResult dialogResult) {
        String dialogAction = dialogResult.getDialogAction();
        if (DONE.equals(dialogAction)) {
            Log.d(TAG, "Done is clicked.");
            sharingPanelApp.logButtonClick(ClickEventButtonId.AUI_SHARING_AUTO_SYNC_OPT_OUT_NUX_DONE);
            runnable.run();
        } else if (GO_TO_SETTINGS.equals(dialogAction)) {
            Log.d(TAG, "Go to Settings is clicked.");
            sharingPanelApp.actionNavigate(SystemUXRoute.SETTINGS, TabletDeepLinkingUriUtil.SETTINGS_CAPTURE_URI);
            sharingPanelApp.logButtonClick(ClickEventButtonId.AUI_SHARING_AUTO_SYNC_OPT_OUT_NUX_GO_TO_SETTINGS);
            runnable2.run();
        }
        preferencesManager.setStringCurrent(SHARE_PANEL_MEDIA_AUTO_SYNC_NUX_STATE_PREF_KEY, AutoSyncNuxState.COMPLETE.toString());
        return true;
    }

    @SuppressLint({"NewApi"})
    private static boolean shouldSkipOptOutAutoSyncNux(PreferencesManager preferencesManager) {
        if (((Boolean) preferencesManager.getString(SHARE_PANEL_MEDIA_AUTO_SYNC_NUX_STATE_PREF_KEY).first).booleanValue()) {
            return !SHOW_OPT_OUT_NUX_STATE.equals(r2.second);
        }
        return true;
    }

    public static void showOptInNUXForAutoSync(Context context, SharingPanelApp sharingPanelApp, final PreferencesManager preferencesManager, final Runnable runnable, final Runnable runnable2) {
        final AutoSyncNuxState autoSyncNuxState = getAutoSyncNuxState(preferencesManager);
        if (shouldSkipOptInAutoSyncNux(autoSyncNuxState, preferencesManager)) {
            return;
        }
        internalShowOptInAutoSyncNux(context, sharingPanelApp, new Consumer() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingPanelUtils$0hT9gzT_stVgaf_i-yRqP7XDUzE
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                SharingPanelUtils.lambda$showOptInNUXForAutoSync$2(preferencesManager, autoSyncNuxState, runnable, (Context) obj);
            }
        }, new Consumer() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingPanelUtils$K7VI_7KRoDwszzeW5XTc3eOlvpk
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                SharingPanelUtils.lambda$showOptInNUXForAutoSync$3(autoSyncNuxState, preferencesManager, runnable2, (Context) obj);
            }
        });
    }

    static /* synthetic */ void lambda$showOptInNUXForAutoSync$2(PreferencesManager preferencesManager, AutoSyncNuxState autoSyncNuxState, Runnable runnable, Context context) {
        preferencesManager.setBooleanCurrent(MEDIA_SYNC_ENABLED_PREF_KEY, true);
        updateAutoSyncNuxState(autoSyncNuxState, true, preferencesManager);
        runnable.run();
    }

    static /* synthetic */ void lambda$showOptInNUXForAutoSync$3(AutoSyncNuxState autoSyncNuxState, PreferencesManager preferencesManager, Runnable runnable, Context context) {
        updateAutoSyncNuxState(autoSyncNuxState, false, preferencesManager);
        preferencesManager.setBooleanCurrent(MEDIA_SYNC_ENABLED_PREF_KEY, false);
        runnable.run();
    }

    @SuppressLint({"NewApi"})
    private static void internalShowOptInAutoSyncNux(final Context context, final SharingPanelApp sharingPanelApp, final Consumer<Context> consumer, final Consumer<Context> consumer2) {
        mDialogManager = sharingPanelApp.getDialogManager();
        DialogResultHandler dialogResultHandler = new DialogResultHandler() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingPanelUtils$XG2VJS-vvpTobAiDQ5zgc19Afyc
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return SharingPanelUtils.lambda$internalShowOptInAutoSyncNux$4(consumer, context, sharingPanelApp, consumer2, dialogResult);
            }
        };
        Resources resources = sharingPanelApp.getContext().getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(AUTO_SYNC_NUX_DIALOG_ID, resources.getString(R.string.media_auto_sync_opt_in_nux_dialog_title), resources.getString(R.string.media_auto_sync_opt_in_nux_dialog_body));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(TURN_ON_SYNC, resources.getString(R.string.auto_sync_turn_on_button_text)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText(NOT_NOW, resources.getString(R.string.auto_sync_not_now_button_text)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton(NOT_NOW));
        dialogDefinitionCustom.setHeroImage(new DialogHeroImage(AUTO_SYNC_NUX_IMAGE_SOURCE, DIALOG_IMAGE_ASPECT_RATIO, DIALOG_IMAGE_PLACE_HOLDER_BACKGROUND_COLOR));
        dialogDefinitionCustom.setDialogResultHandler(dialogResultHandler);
        mDialogManager.showDialog(dialogDefinitionCustom);
    }

    static /* synthetic */ boolean lambda$internalShowOptInAutoSyncNux$4(Consumer consumer, Context context, SharingPanelApp sharingPanelApp, Consumer consumer2, DialogResult dialogResult) {
        String dialogAction = dialogResult.getDialogAction();
        if (TURN_ON_SYNC.equals(dialogAction)) {
            consumer.accept(context);
            sharingPanelApp.logButtonClick(ClickEventButtonId.AUI_SHARING_AUTO_SYNC_OPT_IN_NUX_TURN_ON);
            return true;
        }
        if (!NOT_NOW.equals(dialogAction)) {
            return true;
        }
        consumer2.accept(context);
        sharingPanelApp.logButtonClick(ClickEventButtonId.AUI_SHARING_AUTO_SYNC_OPT_IN_NUX_NOT_NOW);
        return true;
    }

    @SuppressLint({"NewApi"})
    @VisibleForTesting
    static boolean shouldSkipOptInAutoSyncNux(AutoSyncNuxState autoSyncNuxState, PreferencesManager preferencesManager) {
        Pair pair = preferencesManager.getBoolean(MEDIA_SYNC_ENABLED_PREF_KEY);
        if (((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue()) {
            return true;
        }
        Pair pair2 = preferencesManager.getLong(MEDIA_SYNC_LAST_ENABLED_DATE_IN_DAYS_PREF_KEY);
        if (!((Boolean) pair2.first).booleanValue()) {
            Log.d(TAG, "media_sync_last_enabled_date_in_days is not found. Skip.");
            return true;
        }
        if (((Long) pair2.second).longValue() > 0) {
            Log.d(TAG, "User previously enabled auto sync but turned it off later. Skip.");
            return true;
        }
        if (autoSyncNuxState != AutoSyncNuxState.SEEN_NOT_ENABLE) {
            if (autoSyncNuxState != AutoSyncNuxState.COMPLETE) {
                preferencesManager.setLongCurrent(SHARE_PANEL_MEDIA_AUTO_SYNC_NUX_LAST_SEEN_PREF_KEY, TimeUnit.MILLISECONDS.toDays(new Date().getTime()));
            }
            return autoSyncNuxState == AutoSyncNuxState.COMPLETE;
        }
        Pair pair3 = preferencesManager.getLong(SHARE_PANEL_MEDIA_AUTO_SYNC_NUX_LAST_SEEN_PREF_KEY);
        if (((Boolean) pair3.first).booleanValue()) {
            return Math.abs(TimeUnit.MILLISECONDS.toDays(new Date().getTime()) - ((Long) pair3.second).longValue()) <= 14;
        }
        Log.w(TAG, "Auto sync NUX last seen date is missing. Skip NUX.");
        return true;
    }

    /* renamed from: com.oculus.panelapp.sharing.SharingPanelUtils$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$sharing$SharingPanelUtils$AutoSyncNuxState = new int[AutoSyncNuxState.values().length];
        static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$sharing$SharingTileContextMenuItem;

        static {
            try {
                $SwitchMap$com$oculus$panelapp$sharing$SharingPanelUtils$AutoSyncNuxState[AutoSyncNuxState.NEVER_SEEN.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$sharing$SharingPanelUtils$AutoSyncNuxState[AutoSyncNuxState.SEEN_NOT_ENABLE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$sharing$SharingPanelUtils$AutoSyncNuxState[AutoSyncNuxState.COMPLETE.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            $SwitchMap$com$oculus$panelapp$sharing$SharingTileContextMenuItem = new int[SharingTileContextMenuItem.values().length];
            try {
                $SwitchMap$com$oculus$panelapp$sharing$SharingTileContextMenuItem[SharingTileContextMenuItem.SYNC_NOW.ordinal()] = 1;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$sharing$SharingTileContextMenuItem[SharingTileContextMenuItem.UNSYNC.ordinal()] = 2;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$sharing$SharingTileContextMenuItem[SharingTileContextMenuItem.SHARE.ordinal()] = 3;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$sharing$SharingTileContextMenuItem[SharingTileContextMenuItem.DELETE.ordinal()] = 4;
            } catch (NoSuchFieldError unused7) {
            }
        }
    }

    @VisibleForTesting
    static AutoSyncNuxState updateAutoSyncNuxState(AutoSyncNuxState autoSyncNuxState, boolean z, PreferencesManager preferencesManager) {
        AutoSyncNuxState autoSyncNuxState2 = AutoSyncNuxState.NEVER_SEEN;
        int i = AnonymousClass1.$SwitchMap$com$oculus$panelapp$sharing$SharingPanelUtils$AutoSyncNuxState[autoSyncNuxState.ordinal()];
        if (i == 1) {
            autoSyncNuxState2 = z ? AutoSyncNuxState.COMPLETE : AutoSyncNuxState.SEEN_NOT_ENABLE;
        } else if (i == 2 || i == 3) {
            autoSyncNuxState2 = AutoSyncNuxState.COMPLETE;
        }
        preferencesManager.setStringCurrent(SHARE_PANEL_MEDIA_AUTO_SYNC_NUX_STATE_PREF_KEY, autoSyncNuxState2.toString());
        return autoSyncNuxState2;
    }

    @SuppressLint({"NewApi"})
    @VisibleForTesting
    static AutoSyncNuxState getAutoSyncNuxState(PreferencesManager preferencesManager) {
        Pair string = preferencesManager.getString(SHARE_PANEL_MEDIA_AUTO_SYNC_NUX_STATE_PREF_KEY);
        AutoSyncNuxState autoSyncNuxState = AutoSyncNuxState.NEVER_SEEN;
        String string2 = AutoSyncNuxState.NEVER_SEEN.toString();
        if (((Boolean) string.first).booleanValue()) {
            string2 = (String) string.second;
        }
        try {
            return AutoSyncNuxState.valueOf(string2);
        } catch (IllegalArgumentException e) {
            Log.e(TAG, "Unable to parse correct value for pref key: share_panel_media_auto_sync_nux_state", e);
            return autoSyncNuxState;
        }
    }

    private static void runInBackgroundThread(SharingPanelApp sharingPanelApp, @Nullable final Runnable runnable) {
        if (runnable != null) {
            sharingPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingPanelUtils$s3rFuA9TqUl4STTGssrOXSW_laA
                @Override // java.lang.Runnable
                public final void run() {
                    runnable.run();
                }
            });
        }
    }

    @SuppressLint({"NewApi"})
    public static Notification.Action buildAction(Context context, Intent intent, int i, @Nullable Icon icon, String str) {
        return new Notification.Action.Builder(icon, str, SecurePendingIntent.builder().fromIntentWithExtras(intent, context.getClassLoader()).buildForBroadcast(context, i, 0)).build();
    }

    private static void showMediaSyncupInProgreesToast(Context context) throws Resources.NotFoundException {
        new VrNotifBuilder(context).withTitle(context.getResources().getString(R.string.sync_in_progress_notification_title)).withMessage(context.getResources().getString(R.string.sync_in_progress_notification_subtitle)).withSystemIconResourceId(com.oculus.common.ocui.R.drawable.oc_icon_cloud_syncing_filled_24).withToast().withSound().show();
    }

    public static void showMediaSyncupSuccessToast(Context context) {
        new VrNotifBuilder(context).withTitle(context.getResources().getString(R.string.sync_now_notification_title)).withMessage(context.getResources().getString(R.string.sync_now_notification_subtitle)).withSystemIconResourceId(com.oculus.common.ocui.R.drawable.oc_icon_sync_filled_24).withToast().withSound().show();
    }

    public static void showMediaSyncupFailToast(Context context) {
        new VrNotifBuilder(context).withTitle(context.getResources().getString(R.string.sync_failed_notification_title)).withMessage(context.getResources().getString(R.string.sync_failed_notification_subtitle)).withSystemIconResourceId(com.oculus.common.ocui.R.drawable.oc_icon_sync_off_filled_24).withToast().withSound().show();
    }

    public static void showMediaUnsyncToast(Context context, boolean z) {
        String string;
        String string2;
        int i;
        Resources resources = context.getResources();
        if (!z) {
            string = resources.getString(R.string.unsync_failed_notification_title);
            string2 = resources.getString(R.string.unsync_failed_notification_subtitle);
            i = com.oculus.common.ocui.R.drawable.oc_icon_sync_off_filled_24;
        } else {
            string = resources.getString(R.string.unsync_notification_title);
            string2 = resources.getString(R.string.unsync_notification_subtitle);
            i = com.oculus.common.ocui.R.drawable.oc_icon_sync_off_filled_24;
        }
        new VrNotifBuilder(context).withTitle(string).withMessage(string2).withSystemIconResourceId(i).withToast().withSound().show();
    }

    public static void showMediaDeleteToast(Context context, boolean z, boolean z2) {
        String string;
        String string2;
        int i;
        Resources resources = context.getResources();
        if (!z) {
            string = resources.getString(R.string.delete_failed_notification_title);
            string2 = resources.getString(R.string.delete_failed_notification_subtitle);
            i = com.oculus.common.ocui.R.drawable.oc_icon_trash_filled_24;
        } else if (z2) {
            string = resources.getString(R.string.delete_sunccess_with_unsync_notification_title);
            string2 = resources.getString(R.string.delete_sunccess_with_unsync_notification_subtitle);
            i = com.oculus.common.ocui.R.drawable.oc_icon_trash_filled_24;
        } else {
            string = resources.getString(R.string.delete_sunccess_notification_title);
            string2 = resources.getString(R.string.delete_sunccess_notification_subtitle);
            i = com.oculus.common.ocui.R.drawable.oc_icon_trash_filled_24;
        }
        new VrNotifBuilder(context).withTitle(string).withMessage(string2).withSystemIconResourceId(i).withToast().withSound().show();
    }

    public static String getFileSubtitle(long j, float f, SharingPanelApp sharingPanelApp) {
        Resources resources = sharingPanelApp.getContext().getResources();
        if (j <= 0) {
            if (f > 0.0f && f <= 1.0f) {
                return resources.getString(R.string.media_thumbnail_subtitle_synced_percentage, Integer.valueOf((int) (f * 100.0f)));
            }
            return resources.getString(R.string.media_thumbnail_subtitle_not_synced);
        }
        Date date = new Date();
        double d = j;
        Double.isNaN(d);
        double time = date.getTime();
        Double.isNaN(time);
        long jRound = Math.round((((d * 1.0d) * 1000.0d) - time) / 8.64E7d);
        if (jRound < 1) {
            return resources.getString(R.string.media_thumbnail_subtitle_synced_less_than_1_day_left);
        }
        return resources.getString(R.string.media_thumbnail_subtitle_synced_more_than_1_day_left, Long.valueOf(jRound));
    }

    public static HashCode getFileChecksum(File file) throws IOException {
        return Files.hash(file, Hashing.md5());
    }

    public static List<String> getFileChecksums(List<SharingViewModel.RecentMedia> list) {
        ArrayList arrayList = new ArrayList();
        Iterator<SharingViewModel.RecentMedia> it = list.iterator();
        while (it.hasNext()) {
            try {
                arrayList.add(getFileChecksum(new File(it.next().filePath)).toString());
            } catch (IOException e) {
                Log.e(TAG, "Cannot genearte file checksum: " + e.toString(), e);
            }
        }
        return arrayList;
    }

    public static long getVideoLength(String str) throws IllegalArgumentException {
        try {
            MediaMetadataRetriever mediaMetadataRetriever = new MediaMetadataRetriever();
            mediaMetadataRetriever.setDataSource(str);
            return ((Long) Optional.ofNullable(mediaMetadataRetriever.extractMetadata(9)).map(new Function() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingPanelUtils$HDJ2zp5IGia6Ev9ZPa5-PtwHA7g
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return Long.valueOf(Long.parseLong((String) obj));
                }
            }).orElse(0L)).longValue();
        } catch (IllegalArgumentException e) {
            Log.e(TAG, "Failed to retrive video length: ", e);
            return 0L;
        }
    }

    @SuppressLint({"NewApi"})
    public static Optional<Uri> generateUniversalShareSheetDeeplinkUri(Context context, String str, boolean z, String str2) {
        Uri uri;
        Uri uriBuild;
        File file = new File(str);
        Optional<Uri> optionalEmpty = Optional.empty();
        if (!file.exists()) {
            Log.w(TAG, "File path doesn't exist for: " + str);
            return optionalEmpty;
        }
        if (file.isDirectory()) {
            Log.w(TAG, "File path is actually a folder: " + str);
            return optionalEmpty;
        }
        Cursor cursorQuery = context.getContentResolver().query(MediaStore.Files.getContentUri("external"), METADATA_PROJECTIONS, "_data LIKE ?", new String[]{str}, null);
        if (cursorQuery != null) {
            try {
                if (cursorQuery.moveToFirst()) {
                    int i = cursorQuery.getInt(cursorQuery.getColumnIndex("date_added"));
                    long j = cursorQuery.getLong(cursorQuery.getColumnIndex("_size"));
                    int i2 = cursorQuery.getInt(cursorQuery.getColumnIndex("height"));
                    int i3 = cursorQuery.getInt(cursorQuery.getColumnIndex("width"));
                    String string = cursorQuery.getString(cursorQuery.getColumnIndex("mime_type"));
                    cursorQuery.close();
                    FileModel.FileType fileType = z ? FileModel.FileType.VIDEO : FileModel.FileType.IMAGE;
                    long videoLength = z ? getVideoLength(str) / 1000 : 0L;
                    try {
                        JSONObject jSONObject = new JSONObject();
                        jSONObject.put("date", i);
                        jSONObject.put("duration", videoLength);
                        jSONObject.put("height", i2);
                        jSONObject.put("id", 0);
                        jSONObject.put("mimeType", string);
                        jSONObject.put("name", file.getName().replaceFirst("[.][^.]+$", ""));
                        jSONObject.put("path", str);
                        jSONObject.put("size", j);
                        jSONObject.put("source", "");
                        jSONObject.put("thumb", "");
                        jSONObject.put("type", fileType);
                        jSONObject.put("width", i3);
                        uri = null;
                        try {
                            jSONObject.put("appInfo", (Object) null);
                            JSONObject jSONObject2 = new JSONObject();
                            jSONObject2.put("mediaAttachment", jSONObject);
                            Log.i(TAG, jSONObject2.toString());
                            uriBuild = new Uri.Builder().appendQueryParameter("payload", jSONObject2.toString()).appendQueryParameter("source", str2).appendQueryParameter("type", "user_media").build();
                        } catch (JSONException e) {
                            e = e;
                            Log.e(TAG, "Error building payload for share sheet: " + e.toString(), e);
                            uriBuild = uri;
                            return Optional.ofNullable(uriBuild);
                        }
                    } catch (JSONException e2) {
                        e = e2;
                        uri = null;
                    }
                    return Optional.ofNullable(uriBuild);
                }
            } catch (Throwable th) {
                if (cursorQuery != null) {
                    try {
                        cursorQuery.close();
                    } catch (Throwable unused) {
                    }
                }
                throw th;
            }
        }
        Log.d(TAG, "Couldn't load file: " + str);
        if (cursorQuery != null) {
            cursorQuery.close();
        }
        return optionalEmpty;
    }

    @SuppressLint({"NewApi"})
    private static void launchUniversalShareSheetFromFile(final SharingPanelApp sharingPanelApp, Context context, String str, boolean z) {
        generateUniversalShareSheetDeeplinkUri(context, str, z, SHARE_SHEET_SOURCE).ifPresent(new Consumer() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingPanelUtils$xZXzLlxEUUg8LDWqmIa854baUzw
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                SharingPanelUtils.lambda$launchUniversalShareSheetFromFile$7(sharingPanelApp, (Uri) obj);
            }
        });
    }

    static /* synthetic */ void lambda$launchUniversalShareSheetFromFile$7(SharingPanelApp sharingPanelApp, Uri uri) {
        Log.d(TAG, "Launch Universal Share Sheet.");
        sharingPanelApp.actionNavigateModal(SystemUXRoute.SHARE_SHEET_V2, uri.toString());
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r5v6, types: [android.graphics.Bitmap] */
    /* JADX WARN: Type inference failed for: r5v8, types: [android.graphics.Bitmap] */
    public static Optional<Bitmap> getThumbnailBitmap(@Nullable String str, boolean z, Context context) {
        if (str == null) {
            return Optional.empty();
        }
        Object obj = null;
        try {
            if (z) {
                str = MediaStore.Video.Thumbnails.getThumbnail(context.getContentResolver(), Integer.parseInt(str, 10), 1, null);
            } else {
                str = MediaStore.Images.Thumbnails.getThumbnail(context.getContentResolver(), Integer.parseInt(str, 10), 1, null);
            }
            obj = str;
        } catch (NumberFormatException e) {
            Log.e(TAG, "Couldn't parse thumbnail for media ID: " + str + ", isVideo: " + z + ". Error: " + e, e);
        }
        return Optional.ofNullable(obj);
    }

    private static void showFileTooBigToManualSync(final SharingPanelApp sharingPanelApp, final Context context, final String str, final boolean z) {
        mDialogManager = sharingPanelApp.getDialogManager();
        Resources resources = sharingPanelApp.getContext().getResources();
        DialogResultHandler dialogResultHandler = new DialogResultHandler() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingPanelUtils$FZs0hLEb3mh5nv7yV_8vQEbffWA
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return SharingPanelUtils.lambda$showFileTooBigToManualSync$8(sharingPanelApp, context, str, z, dialogResult);
            }
        };
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("file_too_large_to_sync_dialog", resources.getString(R.string.file_too_large_to_sync_dialog_title), resources.getString(R.string.file_too_large_to_sync_dialog_body));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(SHARE, "Share"));
        dialogDefinitionCustom.setTertiaryButton(new DialogButtonText(CANCEL, "Cancel"));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton(CANCEL));
        dialogDefinitionCustom.setDialogResultHandler(dialogResultHandler);
        mDialogManager.showDialog(dialogDefinitionCustom);
    }

    static /* synthetic */ boolean lambda$showFileTooBigToManualSync$8(SharingPanelApp sharingPanelApp, Context context, String str, boolean z, DialogResult dialogResult) {
        String dialogAction = dialogResult.getDialogAction();
        if (dialogAction.equals(SHARE)) {
            sharingPanelApp.logButtonClick(ClickEventButtonId.AUI_SHARING_RECENT_TILE_SIZE_LIMITATION_MODAL_SHARE);
            launchUniversalShareSheetFromFile(sharingPanelApp, context, str, z);
            return true;
        }
        if (!dialogAction.equals(CANCEL)) {
            return true;
        }
        sharingPanelApp.logButtonClick(ClickEventButtonId.AUI_SHARING_RECENT_TILE_SIZE_LIMITATION_MODAL_CANCEL);
        return true;
    }

    private static void deleteFile(final SharingPanelApp sharingPanelApp, final Runnable runnable, @Nullable final Runnable runnable2) throws Resources.NotFoundException {
        DialogResultHandler dialogResultHandler = new DialogResultHandler() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingPanelUtils$vbz841wHtVkNjxMN8DlPKVczUoM
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return SharingPanelUtils.lambda$deleteFile$9(sharingPanelApp, runnable, runnable2, dialogResult);
            }
        };
        mDialogManager = sharingPanelApp.getDialogManager();
        Resources resources = sharingPanelApp.getContext().getResources();
        String string = resources.getString(R.string.delete_alert_dialog_body);
        if (runnable2 != null) {
            string = resources.getString(R.string.delete_and_unsync_alert_dialog_body);
        }
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("camera_panel_file_delete_confirmation_dialog", resources.getString(R.string.delete_alert_dialog_title), string);
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(DELETE_ONLY, resources.getString(R.string.delete_option)));
        if (runnable2 != null) {
            dialogDefinitionCustom.setSecondaryButton(new DialogButtonText(DELETE_AND_UNSYNC, resources.getString(R.string.delete_and_unsync_option)));
        }
        dialogDefinitionCustom.setTertiaryButton(new DialogButtonText(CANCEL, resources.getString(R.string.delete_cancal_option)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton(CANCEL));
        dialogDefinitionCustom.setDialogResultHandler(dialogResultHandler);
        mDialogManager.showDialog(dialogDefinitionCustom);
    }

    static /* synthetic */ boolean lambda$deleteFile$9(SharingPanelApp sharingPanelApp, Runnable runnable, Runnable runnable2, DialogResult dialogResult) {
        String dialogAction = dialogResult.getDialogAction();
        if (dialogAction.equals(DELETE_ONLY)) {
            Log.d(TAG, "Delete button is clicked");
            sharingPanelApp.logButtonClick(ClickEventButtonId.AUI_SHARING_RECENT_TILE_DELETE_MODAL_DELETE);
            runInBackgroundThread(sharingPanelApp, runnable);
            return true;
        }
        if (dialogAction.equals(DELETE_AND_UNSYNC)) {
            Log.d(TAG, "Delete and Unsync button is clicked");
            sharingPanelApp.logButtonClick(ClickEventButtonId.AUI_SHARING_RECENT_TILE_DELETE_MODAL_DELETE_AND_UNSYNC);
            runInBackgroundThread(sharingPanelApp, runnable2);
            return true;
        }
        if (!dialogAction.equals(CANCEL)) {
            return true;
        }
        Log.d(TAG, "Cancel button is clicked");
        sharingPanelApp.logButtonClick(ClickEventButtonId.AUI_SHARING_RECENT_TILE_DELETE_MODAL_CANCEL);
        return true;
    }

    @Nullable
    public static float getMediaUploadStatusByFile(String str) {
        Pair string = mPreferencesManager.getString(RESUMABLE_UPLOAD_STATUS_MAP_KEY);
        new JSONObject();
        try {
            if (((Boolean) string.first).booleanValue()) {
                JSONObject jSONObject = new JSONObject((String) string.second);
                if (jSONObject.has(str)) {
                    return Float.parseFloat(jSONObject.getJSONObject(str).getString("upload_percentage"));
                }
                return 0.0f;
            }
            Log.i(TAG, "Preference store value resumable_upload_status_map not found");
            return 0.0f;
        } catch (JSONException e) {
            Log.e(TAG, "JSONException occurred when getting preference store value " + ((String) string.second), e);
            return 0.0f;
        }
    }

    public static void deleteMediaUploadStatusByFile(String str) {
        Pair string = mPreferencesManager.getString(RESUMABLE_UPLOAD_STATUS_MAP_KEY);
        new JSONObject();
        try {
            if (((Boolean) string.first).booleanValue()) {
                JSONObject jSONObject = new JSONObject((String) string.second);
                if (jSONObject.has(str)) {
                    jSONObject.remove(str);
                    mPreferencesManager.set(RESUMABLE_UPLOAD_STATUS_MAP_KEY, jSONObject.toString());
                }
            } else {
                Log.i(TAG, "Preference store value resumable_upload_status_map not found");
            }
        } catch (JSONException e) {
            Log.e(TAG, "JSONException occurred when getting preference store value " + ((String) string.second), e);
        }
    }
}
