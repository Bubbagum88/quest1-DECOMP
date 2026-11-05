package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.util.Log;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.notifications.OkHttpClientFactory;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.sections.SettingsSection;
import com.oculus.panelapp.settings.sections.notifications.AppNotificationCategoryPreference;
import com.oculus.panelapp.settings.sections.notifications.AppNotificationMediumPreference;
import com.oculus.panelapp.settings.sections.notifications.AppNotificationPreference;
import com.oculus.panelapp.settings.sections.notifications.AppNotificationPreferencesGraphQLUtil;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsDescriptiveText;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.SystemUXRoute;
import java.util.ArrayList;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import okhttp3.OkHttpClient;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: SettingsNotifsAppSpecificSection.kt */
@Metadata
/* loaded from: classes2.dex */
public final class SettingsNotifsAppSpecificSection extends SettingsSection {

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(SettingsNotifsAppSpecificSection.class);

    @NotNull
    private final AppNotificationPreference appPreference;

    @NotNull
    private final Context context;

    @NotNull
    private OkHttpClient okHttpClient;

    @NotNull
    private final SettingsPanelApp panelApp;

    @NotNull
    private final Runnable refreshView;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SettingsNotifsAppSpecificSection(@NotNull Context context, @NotNull SettingsPanelApp panelApp, @NotNull String uri, @NotNull Runnable refreshView) {
        super(SettingsSectionNames.NOTIFS_APP_SPECIFIC, context);
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(uri, "uri");
        Intrinsics.checkNotNullParameter(refreshView, "refreshView");
        this.context = context;
        this.panelApp = panelApp;
        this.refreshView = refreshView;
        AppNotificationPreference appNotificationPreferenceFromUri = AppNotificationPreference.fromUri(uri);
        Intrinsics.checkNotNullExpressionValue(appNotificationPreferenceFromUri, "fromUri(uri)");
        this.appPreference = appNotificationPreferenceFromUri;
        OkHttpClient client = OkHttpClientFactory.getInstance(this.context).getClient();
        Intrinsics.checkNotNullExpressionValue(client, "getInstance(context).client");
        this.okHttpClient = client;
        setTitle(this.appPreference.getDisplayName());
        String id = this.appPreference.getId();
        Intrinsics.checkNotNullExpressionValue(id, "appPreference.id");
        fetchAppSettings(id);
    }

    private final void fetchAppSettings(String str) {
        if (this.panelApp.isAccessTokenValid()) {
            OkHttpClient client = OkHttpClientFactory.getInstance(this.context).getClient();
            Intrinsics.checkNotNullExpressionValue(client, "getInstance(context).client");
            this.okHttpClient = client;
            AppNotificationPreferencesGraphQLUtil.queryAppNotificationMediumCategoryPreferences(this.okHttpClient, this.panelApp.getAccessToken(), str, new AppNotificationPreferencesGraphQLUtil.AppNotificationCategoryMediumPreferencesHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsNotifsAppSpecificSection.fetchAppSettings.1
                @Override // com.oculus.panelapp.settings.sections.notifications.AppNotificationPreferencesGraphQLUtil.AppNotificationCategoryMediumPreferencesHandler
                public final void onResult(@NotNull final String userID, @NotNull final List<? extends AppNotificationMediumPreference> appMediumPreferences, @NotNull final List<? extends AppNotificationCategoryPreference> appCategoryPreferences) {
                    Intrinsics.checkNotNullParameter(userID, "userID");
                    Intrinsics.checkNotNullParameter(appMediumPreferences, "appMediumPreferences");
                    Intrinsics.checkNotNullParameter(appCategoryPreferences, "appCategoryPreferences");
                    UiThreadExecutor uiThreadExecutor = SettingsNotifsAppSpecificSection.this.panelApp.getUiThreadExecutor();
                    final SettingsNotifsAppSpecificSection settingsNotifsAppSpecificSection = SettingsNotifsAppSpecificSection.this;
                    uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.SettingsNotifsAppSpecificSection.fetchAppSettings.1.1
                        @Override // java.lang.Runnable
                        public final void run() {
                            settingsNotifsAppSpecificSection.addSettingsItems(SettingsNotifsAppSpecificSection.Companion.getAppSettingsItems(settingsNotifsAppSpecificSection.context, settingsNotifsAppSpecificSection.panelApp, settingsNotifsAppSpecificSection.okHttpClient, userID, settingsNotifsAppSpecificSection.appPreference, appMediumPreferences, appCategoryPreferences, settingsNotifsAppSpecificSection.getSideNavUpdateListener()));
                            settingsNotifsAppSpecificSection.refreshView.run();
                        }
                    });
                }
            }, new AppNotificationPreferencesGraphQLUtil.QueryErrorHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsNotifsAppSpecificSection.fetchAppSettings.2
                @Override // com.oculus.panelapp.settings.sections.notifications.AppNotificationPreferencesGraphQLUtil.QueryErrorHandler
                public final void onError(@NotNull String error) {
                    Intrinsics.checkNotNullParameter(error, "error");
                    Log.d(SettingsNotifsAppSpecificSection.TAG, "Failed to get app notification preferences: " + error);
                    SettingsNotifsAppSpecificSection.this.navigateToTopLevelNotifications();
                }
            });
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void navigateToTopLevelNotifications() {
        this.panelApp.actionNavigate(SystemUXRoute.SETTINGS, "/notifications");
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        new SettingsLogger(this.context, this.panelApp).logSettingsSectionDestroyed(getTitle());
    }

    /* compiled from: SettingsNotifsAppSpecificSection.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @VisibleForTesting
        @NotNull
        public final List<BaseUISettingsItem.Builder> getAppSettingsItems(@NotNull Context context, @NotNull final SettingsPanelApp panelApp, @NotNull final OkHttpClient okHttpClient, @NotNull final String userID, @NotNull final AppNotificationPreference appPreference, @NotNull List<? extends AppNotificationMediumPreference> appMediumPreferences, @Nullable List<? extends AppNotificationCategoryPreference> list, @Nullable final SettingsSection.SideNavUpdateListener sideNavUpdateListener) {
            Intrinsics.checkNotNullParameter(context, "context");
            Intrinsics.checkNotNullParameter(panelApp, "panelApp");
            Intrinsics.checkNotNullParameter(okHttpClient, "okHttpClient");
            Intrinsics.checkNotNullParameter(userID, "userID");
            Intrinsics.checkNotNullParameter(appPreference, "appPreference");
            Intrinsics.checkNotNullParameter(appMediumPreferences, "appMediumPreferences");
            ArrayList arrayList = new ArrayList();
            SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(context).withSettingID(appPreference.getDisplayName()).withTitle(R.string.settings_notification_app_main_toggle_setting_title).withSubtitle(R.string.settings_notification_app_main_toggle_setting_description).withSettingsActionType(new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsNotifsAppSpecificSection$Companion$getAppSettingsItems$1
                @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
                public final boolean get() {
                    return appPreference.isEnabled();
                }
            }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsNotifsAppSpecificSection$Companion$getAppSettingsItems$2
                @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
                public final void set(boolean z, @Nullable SettingsToggleActionType settingsToggleActionType) {
                    appPreference.setEnabled(z);
                    final SettingsSection.SideNavUpdateListener sideNavUpdateListener2 = sideNavUpdateListener;
                    final Runnable runnable = new Runnable() { // from class: com.oculus.panelapp.settings.sections.SettingsNotifsAppSpecificSection$Companion$getAppSettingsItems$2$updateSideNav$1
                        @Override // java.lang.Runnable
                        public final void run() {
                            SettingsSection.SideNavUpdateListener sideNavUpdateListener3 = sideNavUpdateListener2;
                            if (sideNavUpdateListener3 != null) {
                                sideNavUpdateListener3.onUpdate();
                            }
                        }
                    };
                    final SettingsPanelApp settingsPanelApp = panelApp;
                    AppNotificationPreferencesGraphQLUtil.setAppNotificationPreferenceWithOnSuccessRunnable(okHttpClient, panelApp.getAccessToken(), userID, appPreference, new Runnable() { // from class: com.oculus.panelapp.settings.sections.SettingsNotifsAppSpecificSection$Companion$getAppSettingsItems$2$updateSideNavUi$1
                        @Override // java.lang.Runnable
                        public final void run() {
                            settingsPanelApp.getUiThreadExecutor().execute(runnable);
                        }
                    });
                }
            }));
            Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "panelApp: SettingsPanelA…\n                      })");
            arrayList.add(builderWithSettingsActionType);
            SettingsDescriptiveText.Builder builderWithHeader = new SettingsDescriptiveText.Builder(context).withHeader(R.string.settings_notification_app_medium_specific_section_title);
            Intrinsics.checkNotNullExpressionValue(builderWithHeader, "Builder(context)\n       …m_specific_section_title)");
            arrayList.add(builderWithHeader);
            for (final AppNotificationMediumPreference appNotificationMediumPreference : appMediumPreferences) {
                SettingsItem.Builder builderWithSettingsActionType2 = new SettingsItem.Builder(context).withSettingID(appNotificationMediumPreference.getMedium()).withTitle(appNotificationMediumPreference.getTitle()).withSubtitle(appNotificationMediumPreference.getDescription()).withIcon(appNotificationMediumPreference.getIcon()).withSettingsActionType(new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsNotifsAppSpecificSection$Companion$getAppSettingsItems$3
                    @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
                    public final boolean get() {
                        return appNotificationMediumPreference.isEnabled();
                    }
                }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsNotifsAppSpecificSection$Companion$getAppSettingsItems$4
                    @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
                    public final void set(boolean z, @Nullable SettingsToggleActionType settingsToggleActionType) {
                        appNotificationMediumPreference.setEnabled(z);
                        AppNotificationPreferencesGraphQLUtil.setAppNotificationMediumEnabled(okHttpClient, panelApp.getAccessToken(), userID, appPreference, appNotificationMediumPreference);
                    }
                }));
                Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType2, "panelApp: SettingsPanelA…                       })");
                arrayList.add(builderWithSettingsActionType2);
            }
            if (list != null && (!list.isEmpty())) {
                SettingsDescriptiveText.Builder builderWithHeader2 = new SettingsDescriptiveText.Builder(context).withHeader(R.string.settings_notification_app_category_specific_section_title);
                Intrinsics.checkNotNullExpressionValue(builderWithHeader2, "Builder(context)\n       …y_specific_section_title)");
                arrayList.add(builderWithHeader2);
                for (final AppNotificationCategoryPreference appNotificationCategoryPreference : list) {
                    SettingsItem.Builder builderWithSettingsActionType3 = new SettingsItem.Builder(context).withSettingID(appNotificationCategoryPreference.getCategory()).withTitle(appNotificationCategoryPreference.getTitle()).withSubtitle(appNotificationCategoryPreference.getDescription()).withSettingsActionType(new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsNotifsAppSpecificSection$Companion$getAppSettingsItems$5
                        @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
                        public final boolean get() {
                            return appNotificationCategoryPreference.isEnabled();
                        }
                    }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsNotifsAppSpecificSection$Companion$getAppSettingsItems$6
                        @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
                        public final void set(boolean z, @Nullable SettingsToggleActionType settingsToggleActionType) {
                            appNotificationCategoryPreference.setEnabled(z);
                            AppNotificationPreferencesGraphQLUtil.setAppNotificationCategoryEnabled(okHttpClient, panelApp.getAccessToken(), userID, appPreference, appNotificationCategoryPreference);
                        }
                    }));
                    Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType3, "panelApp: SettingsPanelA…                       })");
                    arrayList.add(builderWithSettingsActionType3);
                }
            }
            return arrayList;
        }
    }
}
