package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.content.res.Resources;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.androidsystemproperties.AndroidSystemProperties;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.notifications.NotificationsType;
import com.oculus.os.SettingsManager;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsDescriptiveText;
import com.oculus.panelapp.settings.ui.SettingsDropdownActionType;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogHeroImage;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.function.Supplier;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsPhoneNotifsSection extends SettingsSection {
    private static final String DBG_PHONE_NOTIFICATIONS = "persist.oculus.phone_notifications_testing_settings";
    private static final String IOS_MESSAGES_APP_ID = "com.apple.MobileSMS";
    private static final String IOS_PHONE_APP_ID = "com.apple.mobilephone";
    private static final String PHONE_NOTIFICATIONS_APP_ENABLED_IN_3P_APPS = "enabled_in_3p_apps";
    private static final String PHONE_NOTIFICATIONS_APP_ENABLED_KEY = "enabled";
    private static final String PHONE_NOTIFICATIONS_APP_NAME_KEY = "name";

    @VisibleForTesting
    static final int PHONE_NOTIFICATION_ENABLED_LOCATION_ALWAYS = 0;

    @VisibleForTesting
    static final int PHONE_NOTIFICATION_ENABLED_LOCATION_NEVER = 2;

    @VisibleForTesting
    static final int PHONE_NOTIFICATION_ENABLED_LOCATION_WHILE_IN_HOME = 1;
    private static final String PHONE_SETUP_DIALOG_ID = "notifications_phone_setup_dialog";
    private static final String PHONE_SETUP_DIALOG_IMAGE = "apk://com.oculus.systemux/assets/phone_notifications_setup_instructions_512x288.jpg";
    private static final float PHONE_SETUP_DIALOG_IMAGE_ASPECT_RATIO = 1.7777778f;
    private static final String PRIVACY_URI = "https://support.oculus.com/3809091782546484";
    private Context mContext;
    private SettingsPanelApp mPanelApp;
    private final Runnable mRefreshView;

    @Nullable
    private SettingsProvider mSettingsProvider;
    private static final String TAG = LoggingUtil.tag(SettingsPhoneNotifsSection.class);
    private static final String ANDROID_GOOGLE_MESSAGES_APP_ID = "com.google.android.apps.messaging";
    private static final String ANDROID_PLACEHOLDER_MESSAGES_APP_ID = "com.oculus.placeholder.android.message";
    private static final String ANDROID_SAMSUNG_MESSAGES_APP_ID = "com.samsung.android.messaging";
    private static final String ANDROID_MESSAGES_APP_ID = "com.android.mms";

    @VisibleForTesting
    static final String[] ANDROID_MESSAGE_APPS = {ANDROID_GOOGLE_MESSAGES_APP_ID, ANDROID_PLACEHOLDER_MESSAGES_APP_ID, ANDROID_SAMSUNG_MESSAGES_APP_ID, ANDROID_MESSAGES_APP_ID};
    private static final String ANDROID_GOOGLE_PHONE_APP_ID = "com.google.android.dialer";
    private static final String ANDROID_PLACEHOLDER_PHONE_APP_ID = "com.oculus.placeholder.android.phone";
    private static final String ANDROID_SAMSUNG_PHONE_APP_ID = "com.samsung.android.dialer";
    private static final String ANDROID_PHONE_APP_ID = "com.android.phone";

    @VisibleForTesting
    static final String[] ANDROID_PHONE_APPS = {ANDROID_GOOGLE_PHONE_APP_ID, ANDROID_PLACEHOLDER_PHONE_APP_ID, ANDROID_SAMSUNG_PHONE_APP_ID, ANDROID_PHONE_APP_ID};
    private static final Map<Integer, Integer> PHONE_NOTIFICATION_ENABLED_LOCATION_OPTIONS = new HashMap<Integer, Integer>() { // from class: com.oculus.panelapp.settings.sections.SettingsPhoneNotifsSection.1
        {
            put(0, Integer.valueOf(R.string.settings_phone_notifications_location_always));
            put(1, Integer.valueOf(R.string.settings_phone_notifications_location_while_in_home));
            put(2, Integer.valueOf(R.string.settings_phone_notifications_location_never));
        }
    };

    public SettingsPhoneNotifsSection(Context context, SettingsPanelApp settingsPanelApp, Runnable runnable) throws Resources.NotFoundException {
        super(SettingsSectionNames.PHONE_NOTIFS, context);
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
        this.mRefreshView = runnable;
        this.mSettingsProvider = SettingsProvider.getInstance();
        ArrayList arrayList = new ArrayList();
        final SettingsManager settingsManager = new SettingsManager();
        JSONObject appSettingsMap = getAppSettingsMap(settingsManager);
        arrayList.add(getIphonePairingItem(context, settingsPanelApp, settingsManager));
        arrayList.add(new SettingsDescriptiveText.Builder(context).withHeader(R.string.settings_phone_notifications_core_section_title).visibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPhoneNotifsSection$rOwnVRi0ZVyplAfZr2tBgsdMsE0
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$new$0$SettingsPhoneNotifsSection(settingsManager);
            }
        }));
        addPhoneAndMessageAppsSetting(context, settingsPanelApp, arrayList, settingsManager, appSettingsMap);
        addAppsSetting(context, settingsPanelApp, arrayList, settingsManager, appSettingsMap, this.mSettingsProvider, runnable);
        addSettingsItems(arrayList);
    }

    public /* synthetic */ Boolean lambda$new$0$SettingsPhoneNotifsSection(SettingsManager settingsManager) {
        return Boolean.valueOf(getPhoneNotificationsEnabled(settingsManager));
    }

    @VisibleForTesting
    static void addAppsSetting(Context context, SettingsPanelApp settingsPanelApp, List<BaseUISettingsItem.Builder> list, final SettingsManager settingsManager, JSONObject jSONObject, @Nullable SettingsProvider settingsProvider, Runnable runnable) {
        int i;
        int i2;
        JSONException e;
        list.add(getAppNotifItem(context, settingsManager, settingsProvider, runnable));
        SettingsDescriptiveText.Builder builder = new SettingsDescriptiveText.Builder(context);
        if (hasAppSettingsItems(jSONObject)) {
            i = R.string.settings_phone_notifications_apps_section_title;
        } else {
            i = R.string.settings_phone_notifications_apps_empty_section_title;
        }
        list.add(builder.withHeader(i).visibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPhoneNotifsSection$jxZglaEu-C9w1b-CsGS8E2MsV3k
            @Override // java.util.function.Supplier
            public final Object get() {
                return SettingsPhoneNotifsSection.lambda$addAppsSetting$1(settingsManager);
            }
        }));
        int i3 = 0;
        Iterator itKeys = jSONObject.keys();
        while (itKeys.hasNext()) {
            String str = (String) itKeys.next();
            if (!isCoreAppSetting(str)) {
                try {
                    i2 = i3 + 1;
                    try {
                        list.add(getPhoneNotificationAppItem(context, settingsPanelApp, settingsManager, str, jSONObject.getJSONObject(str).optString("name", str), String.valueOf(i3)));
                    } catch (JSONException e2) {
                        e = e2;
                        Log.e(TAG, "Failed to find app in settings map.", e);
                        i3 = i2;
                    }
                } catch (JSONException e3) {
                    i2 = i3;
                    e = e3;
                }
                i3 = i2;
            }
        }
    }

    static /* synthetic */ Boolean lambda$addAppsSetting$1(SettingsManager settingsManager) {
        boolean z = false;
        if (getPhoneNotificationsEnabled(settingsManager) && settingsManager.getBoolean("phone_notification_allow_all_apps", false)) {
            z = true;
        }
        return Boolean.valueOf(z);
    }

    @VisibleForTesting
    static void addPhoneAndMessageAppsSetting(Context context, SettingsPanelApp settingsPanelApp, List<BaseUISettingsItem.Builder> list, SettingsManager settingsManager, JSONObject jSONObject) throws Resources.NotFoundException {
        String string;
        String str = IOS_MESSAGES_APP_ID;
        if (!jSONObject.has(IOS_MESSAGES_APP_ID)) {
            str = ANDROID_PLACEHOLDER_MESSAGES_APP_ID;
        }
        list.add(getPhoneNotificationAppItem(context, settingsPanelApp, settingsManager, str, context.getResources().getString(R.string.setting_phone_notifications_messages_title), "messages"));
        String str2 = IOS_PHONE_APP_ID;
        if (jSONObject.has(IOS_PHONE_APP_ID)) {
            string = context.getResources().getString(R.string.setting_phone_notifications_phone_calls_title);
        } else {
            string = context.getResources().getString(R.string.setting_phone_notifications_android_phone_calls_title);
            str2 = ANDROID_PLACEHOLDER_PHONE_APP_ID;
        }
        list.add(getPhoneNotificationAppItem(context, settingsPanelApp, settingsManager, str2, string, NotificationsType.URI_PHONE));
    }

    private BaseUISettingsItem.Builder getIphonePairingItem(final Context context, final SettingsPanelApp settingsPanelApp, final SettingsManager settingsManager) {
        return new SettingsItem.Builder(context, this.mSettingsProvider, SettingsItemMetaData.NOTIFICATIONS_ENABLE_PHONE_NOTIFICATION).withSubtitleUri(PRIVACY_URI).withSettingsActionType(new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPhoneNotifsSection$Nlr-8yQvJBTeY0resNYy0rLbVKo
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return this.f$0.lambda$getIphonePairingItem$2$SettingsPhoneNotifsSection(settingsManager);
            }
        }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPhoneNotifsSection$1pg_oH-gNnYB5NsLfarQ54uLTnQ
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                this.f$0.lambda$getIphonePairingItem$3$SettingsPhoneNotifsSection(settingsManager, settingsPanelApp, context, z, settingsToggleActionType);
            }
        }));
    }

    public /* synthetic */ boolean lambda$getIphonePairingItem$2$SettingsPhoneNotifsSection(SettingsManager settingsManager) {
        return getPhoneNotificationsEnabled(settingsManager);
    }

    public /* synthetic */ void lambda$getIphonePairingItem$3$SettingsPhoneNotifsSection(SettingsManager settingsManager, SettingsPanelApp settingsPanelApp, Context context, boolean z, SettingsToggleActionType settingsToggleActionType) {
        String string = settingsManager.getString("phone_notification_apps", "");
        if (string.isEmpty() || string.equals("{}")) {
            settingsPanelApp.getDialogManager().showDialog(getSetUpDialog(context, settingsPanelApp));
            settingsToggleActionType.asyncSetValue(false);
        } else {
            settingsManager.setBoolean("phone_notification_enabled", z);
            this.mRefreshView.run();
        }
    }

    private static BaseUISettingsItem.Builder getAppNotifItem(Context context, final SettingsManager settingsManager, @Nullable SettingsProvider settingsProvider, final Runnable runnable) {
        return new SettingsItem.Builder(context, settingsProvider, SettingsItemMetaData.NOTIFICATIONS_ENABLE_ALL_APPS_NOTIFICATIONS).withSettingsActionType(new SettingsToggleActionType.Builder().withSettingsManagerKey("phone_notification_allow_all_apps").withObserver(new SettingsToggleActionType.ToggleSetValueObserver() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPhoneNotifsSection$yvWBJfwBL3Zuo2AJmSp73k7UUzM
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueObserver
            public final void onValueChanged(boolean z) {
                runnable.run();
            }
        })).withVisibilityCondition(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPhoneNotifsSection$Lu6ItKCn_vj-ZleZBCY0su5SaB4
            @Override // java.util.function.Supplier
            public final Object get() {
                return Boolean.valueOf(SettingsPhoneNotifsSection.getPhoneNotificationsEnabled(settingsManager));
            }
        });
    }

    private static boolean getPhoneNotificationsEnabled(SettingsManager settingsManager) {
        return settingsManager.getBoolean("phone_notification_enabled", false) || isPhoneNotificationsSysPropEnabled();
    }

    private static boolean isPhoneNotificationsSysPropEnabled() {
        String systemPropertyString = AndroidSystemProperties.getSystemPropertyString(DBG_PHONE_NOTIFICATIONS, null);
        if (TextUtils.isEmpty(systemPropertyString)) {
            return false;
        }
        return Boolean.parseBoolean(systemPropertyString) || "1".equals(systemPropertyString);
    }

    @VisibleForTesting
    static boolean hasAppSettingsItems(JSONObject jSONObject) {
        Iterator itKeys = jSONObject.keys();
        while (itKeys.hasNext()) {
            if (!isCoreAppSetting((String) itKeys.next())) {
                return true;
            }
        }
        return false;
    }

    private static boolean isCoreAppSetting(String str) {
        return IOS_MESSAGES_APP_ID.equals(str) || IOS_PHONE_APP_ID.equals(str) || ANDROID_PLACEHOLDER_MESSAGES_APP_ID.equals(str) || ANDROID_PLACEHOLDER_PHONE_APP_ID.equals(str) || ANDROID_GOOGLE_MESSAGES_APP_ID.equals(str) || ANDROID_GOOGLE_PHONE_APP_ID.equals(str) || ANDROID_SAMSUNG_MESSAGES_APP_ID.equals(str) || ANDROID_SAMSUNG_PHONE_APP_ID.equals(str) || ANDROID_MESSAGES_APP_ID.equals(str) || ANDROID_PHONE_APP_ID.equals(str);
    }

    private static JSONObject getAppSettingsMap(SettingsManager settingsManager) {
        try {
            return new JSONObject(settingsManager.getString("phone_notification_apps", ""));
        } catch (JSONException e) {
            Log.e(TAG, "Failed to parse phone notification apps.", e);
            return new JSONObject();
        }
    }

    private static SettingsItem.Builder getPhoneNotificationAppItem(final Context context, SettingsPanelApp settingsPanelApp, final SettingsManager settingsManager, final String str, final String str2, String str3) {
        return new SettingsItem.Builder(context).withSettingID("phone-notifs-allow-app-" + str3).withTitle(str2).withSettingsActionType(new SettingsDropdownActionType.Builder().withItems((Integer[]) PHONE_NOTIFICATION_ENABLED_LOCATION_OPTIONS.keySet().toArray(new Integer[PHONE_NOTIFICATION_ENABLED_LOCATION_OPTIONS.keySet().size()])).withGetValue(new SettingsDropdownActionType.GetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPhoneNotifsSection$MmcStAZaNhhXkyb7q_oxJ2roShU
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.GetValueHandler
            public final Object getValue() {
                return Integer.valueOf(SettingsPhoneNotifsSection.getPhoneNotificationEnabledLocation(settingsManager, str));
            }
        }).withTitleMap(PHONE_NOTIFICATION_ENABLED_LOCATION_OPTIONS).withOnSelectHandler(new SettingsDropdownActionType.OnSelectHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPhoneNotifsSection$Dx8NoNsfSN1IPbXCll_Bv2jLrxg
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.OnSelectHandler
            public final boolean onSelect(Object obj) {
                return SettingsPhoneNotifsSection.lambda$getPhoneNotificationAppItem$7(context, settingsManager, str, str2, (Integer) obj);
            }
        })).withVisibilityCondition(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPhoneNotifsSection$923XW1_84s64JaMK_xjvgiroWlI
            @Override // java.util.function.Supplier
            public final Object get() {
                String str4 = str;
                SettingsManager settingsManager2 = settingsManager;
                return Boolean.valueOf(SettingsPhoneNotifsSection.getPhoneNotificationsEnabled(settingsManager2) && (SettingsPhoneNotifsSection.isCoreAppSetting(str4) ? true : settingsManager2.getBoolean("phone_notification_allow_all_apps", false)));
            }
        });
    }

    static /* synthetic */ boolean lambda$getPhoneNotificationAppItem$7(Context context, SettingsManager settingsManager, String str, String str2, Integer num) {
        setPhoneNotificationEnabledLocation(context, settingsManager, str, str2, num.intValue());
        return true;
    }

    private static int getPhoneNotificationEnabledLocation(SettingsManager settingsManager, String str) {
        try {
            JSONObject jSONObject = getAppSettingsMap(settingsManager).getJSONObject(str);
            boolean zOptBoolean = jSONObject.optBoolean("enabled", true);
            boolean zOptBoolean2 = jSONObject.optBoolean(PHONE_NOTIFICATIONS_APP_ENABLED_IN_3P_APPS, true);
            if (zOptBoolean) {
                return zOptBoolean2 ? 0 : 1;
            }
            return 2;
        } catch (JSONException e) {
            Log.e(TAG, "Failed to find app in settings map.", e);
            return 0;
        }
    }

    private static JSONObject getPhoneNotificationEnabledLocationForAppID(String str, int i, String str2) throws JSONException {
        boolean z = i != 2;
        boolean z2 = i == 0;
        JSONObject jSONObject = new JSONObject();
        jSONObject.put("enabled", z);
        jSONObject.put(PHONE_NOTIFICATIONS_APP_ENABLED_IN_3P_APPS, z2);
        jSONObject.put("name", str2);
        return jSONObject;
    }

    private static HashMap<String, JSONObject> getPhoneNotificationEnabledLocationForAppIDs(Context context, String str, int i, String str2) throws JSONException, Resources.NotFoundException {
        HashMap<String, JSONObject> map = new HashMap<>();
        int i2 = 0;
        if (ANDROID_PLACEHOLDER_MESSAGES_APP_ID.equals(str)) {
            String string = context.getResources().getString(R.string.setting_phone_notifications_messages_title);
            String[] strArr = ANDROID_MESSAGE_APPS;
            int length = strArr.length;
            while (i2 < length) {
                String str3 = strArr[i2];
                map.put(str3, getPhoneNotificationEnabledLocationForAppID(str3, i, string));
                i2++;
            }
        } else if (ANDROID_PLACEHOLDER_PHONE_APP_ID.equals(str)) {
            String string2 = context.getResources().getString(R.string.setting_phone_notifications_phone_calls_title);
            String[] strArr2 = ANDROID_PHONE_APPS;
            int length2 = strArr2.length;
            while (i2 < length2) {
                String str4 = strArr2[i2];
                map.put(str4, getPhoneNotificationEnabledLocationForAppID(str4, i, string2));
                i2++;
            }
        } else {
            map.put(str, getPhoneNotificationEnabledLocationForAppID(str, i, str2));
        }
        return map;
    }

    @VisibleForTesting
    static JSONObject getPhoneNotificationEnabledLocation(Context context, JSONObject jSONObject, String str, String str2, int i) throws Resources.NotFoundException {
        try {
            HashMap<String, JSONObject> phoneNotificationEnabledLocationForAppIDs = getPhoneNotificationEnabledLocationForAppIDs(context, str, i, str2);
            for (String str3 : phoneNotificationEnabledLocationForAppIDs.keySet()) {
                jSONObject.put(str3, phoneNotificationEnabledLocationForAppIDs.get(str3));
            }
        } catch (JSONException e) {
            Log.e(TAG, "Failed to insert app in settings map.", e);
        }
        return jSONObject;
    }

    private static void setPhoneNotificationEnabledLocation(Context context, SettingsManager settingsManager, String str, String str2, int i) {
        settingsManager.setString("phone_notification_apps", getPhoneNotificationEnabledLocation(context, getAppSettingsMap(settingsManager), str, str2, i).toString());
    }

    private DialogDefinitionCustom getSetUpDialog(Context context, SettingsPanelApp settingsPanelApp) {
        Resources resources = context.getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(PHONE_SETUP_DIALOG_ID, resources.getString(R.string.settings_phone_setup_dialog_title), resources.getString(R.string.settings_phone_setup_dialog_body));
        dialogDefinitionCustom.setHeroImage(new DialogHeroImage(PHONE_SETUP_DIALOG_IMAGE, PHONE_SETUP_DIALOG_IMAGE_ASPECT_RATIO, null));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("continue", resources.getString(R.string.settings_phone_setup_dialog_button)));
        return dialogDefinitionCustom;
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        new SettingsLogger(this.mContext, this.mPanelApp).logSettingsSectionDestroyed(getTitle());
    }
}
