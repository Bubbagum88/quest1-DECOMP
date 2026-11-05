package com.oculus.panelapp.settings.sections;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.uriparser.SecureUriParser;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.library.model.App;
import com.oculus.library.model.AppStatus;
import com.oculus.library.model.Image;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.ui.SettingsAppNotificationsItem;
import com.oculus.panelapp.settings.ui.SettingsNullState;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.provider.PackageSettings;
import com.oculus.vrshell.util.AppUtil;
import com.oculus.vrshell.util.LibraryApiUtil;
import com.oculus.vrshell.util.PackageUtil;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;
import java.util.function.Predicate;
import java.util.stream.Collectors;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsNotificationsMyAppsSection extends SettingsSection {
    private static final List<String> FIRST_PARTY_APP_NO_NOTIF_SETTING = new ArrayList(Arrays.asList(PackageUtil.PACKAGE_NAME_TIMER, "com.oculus.gamingactivity"));
    private static final String NOTIFICATION_SETTING = "notification_setting_for_app";
    private Context mContext;
    private SettingsPanelApp mPanelApp;
    private final Runnable mRefreshView;

    public SettingsNotificationsMyAppsSection(Context context, SettingsPanelApp settingsPanelApp, Runnable runnable) {
        super(SettingsSectionNames.NOTIFS_MY_APPS, context);
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
        this.mRefreshView = runnable;
        initializeInstalledAppNotificationToggleItems();
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        new SettingsLogger(this.mContext, this.mPanelApp).logSettingsSectionDestroyed(getTitle());
    }

    private void addEmptyState() {
        addSettingsItem(new SettingsNullState.Builder(this.mContext).withTitle(R.string.settings_notifications_my_apps_null_state));
        this.mRefreshView.run();
    }

    public void initializeInstalledAppNotificationToggleItems() {
        ArrayList arrayList = new ArrayList(1);
        List<App> listExcludeHiddenApps = AppUtil.excludeHiddenApps((List) LibraryApiUtil.getApplications_BLOCKING(this.mContext).stream().filter(new Predicate() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsNotificationsMyAppsSection$JsGzqMQb-gJ-2kFWJzl_b864SBo
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return SettingsNotificationsMyAppsSection.lambda$initializeInstalledAppNotificationToggleItems$0((App) obj);
            }
        }).collect(Collectors.toList()));
        if (listExcludeHiddenApps.isEmpty()) {
            addEmptyState();
            return;
        }
        for (final App app : listExcludeHiddenApps) {
            Image image = app.images.get(Image.ImageName.SOURCE_SQUARE);
            arrayList.add(new SettingsAppNotificationsItem.Builder(this.mContext, app.packageName, app.displayName, "", image != null ? SecureUriParser.parseEncodedRFC2396(image.uri) : null, new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsNotificationsMyAppsSection$I2P9E-3YCqjq9c70zn6aCjtn0_M
                @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
                public final boolean get() {
                    return this.f$0.lambda$initializeInstalledAppNotificationToggleItems$1$SettingsNotificationsMyAppsSection(app);
                }
            }, new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsNotificationsMyAppsSection$aiNgKQsje-hxa8IFRyjBXKNA-30
                @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
                public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                    this.f$0.lambda$initializeInstalledAppNotificationToggleItems$2$SettingsNotificationsMyAppsSection(app, z, settingsToggleActionType);
                }
            }));
        }
        addSettingsItems(arrayList);
    }

    static /* synthetic */ boolean lambda$initializeInstalledAppNotificationToggleItems$0(App app) {
        return (app.status != AppStatus.INSTALLED || PackageUtil.isFirstPartySystem(app.packageName) || FIRST_PARTY_APP_NO_NOTIF_SETTING.contains(app.packageName)) ? false : true;
    }

    public /* synthetic */ boolean lambda$initializeInstalledAppNotificationToggleItems$1$SettingsNotificationsMyAppsSection(App app) {
        return PackageSettings.getBoolean(this.mContext.getContentResolver(), app.packageName, NOTIFICATION_SETTING, true);
    }

    public /* synthetic */ void lambda$initializeInstalledAppNotificationToggleItems$2$SettingsNotificationsMyAppsSection(App app, boolean z, SettingsToggleActionType settingsToggleActionType) {
        PackageSettings.putBoolean(this.mContext.getContentResolver(), app.packageName, NOTIFICATION_SETTING, z);
        settingsToggleActionType.refreshToggle();
    }
}
