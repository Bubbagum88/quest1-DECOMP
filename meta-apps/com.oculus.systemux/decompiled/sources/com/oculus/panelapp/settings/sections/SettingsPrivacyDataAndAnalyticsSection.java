package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.content.Intent;
import android.content.res.Resources;
import android.os.Handler;
import android.util.Pair;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.context.SecureContextHelper;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.settings.SettingsDynamicResources;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.sections.util.SettingsSectionUtil;
import com.oculus.panelapp.settings.ui.SettingsDescriptiveText;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsNavigationActionType;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.tablet.logging.PrivacySelectionOriginSurface;
import com.oculus.tablet.logging.PrivacySelectionType;
import com.oculus.tablet.navigation.TabletDeepLinkingUriUtil;
import com.oculus.vrnotifications.util.NotificationsDisplayDuration;
import com.oculus.vrnotificationslib.VrNotifBuilder;
import com.oculus.vrshell.SystemUXRoute;
import java.util.ArrayList;
import java.util.function.Supplier;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsPrivacyDataAndAnalyticsSection extends SettingsSection {
    private static final String BROWSER_ANALYTICS_SUPPORT_ARTICLE_URI = "https://support.oculus.com/835071900437494";

    @VisibleForTesting
    private static final String KEYBOARD_DICTATION_FEDERATED_LEARNING_SUPPORT_ARTICLE_URI = "https://support.oculus.com/articles/in-vr-experiences/oculus-features/index-oculus-features/";
    private static final String KEYBOARD_FEDERATED_LEARNING_SUPPORT_ARTICLE_URI = "https://support.oculus.com/576131396914780/";

    @VisibleForTesting
    static final String PREF_STORE_BROWSER_ANALYTICS_OPTED_IN_KEY = "browser_analytics_opted_in_value";

    @VisibleForTesting
    static final String PREF_STORE_BROWSER_ANALYTICS_OPTED_IN_LAST_UPDATED_KEY = "browser_analytics_opted_in_last_updated";

    @VisibleForTesting
    static final String PREF_STORE_IS_BROWSER_ANALYTICS_CONSENT_SYNCED_KEY = "is_browser_analytics_consent_synced";

    @VisibleForTesting
    static final String PREF_STORE_IS_NON_ESSENTIAL_CONSENT_SYNCED_KEY = "is_non_essential_consent_synced";

    @VisibleForTesting
    static final String PREF_STORE_KEYBOARD_DICTATION_FEDERATED_LEARNING_KEY = "keyboard_dictation_federated_learning";

    @VisibleForTesting
    static final String PREF_STORE_NON_ESSENTIAL_DATA_OPTED_IN_KEY = "non_essential_data_opted_in_value";

    @VisibleForTesting
    static final String PREF_STORE_NON_ESSENTIAL_DATA_OPTED_IN_LAST_UPDATED_KEY = "non_essential_data_opted_in_last_updated";

    @VisibleForTesting
    static final String PRIVACY_CONSENT_SYNC_INTENT_PACKAGE = "com.oculus.horizon";

    @VisibleForTesting
    static final String PRIVACY_CONSENT_SYNC_INTENT_SERVICE = "com.oculus.horizon.privacy.DevicePrivacyConsentSyncIntentService";

    @VisibleForTesting
    private static final String PRIVACY_SHARE_NON_ESSENTIAL_TELEMETRY_LEARN_MORE_CMS_ID = "614185856801362";
    private static final String PRIVACY_URI = "https://support.oculus.com/2106270456509705";
    private static final String TAG = "SettingsPrivacyDataAndAnalyticsSection";
    private final Context mContext;
    private final SettingsPanelApp mPanelApp;
    private final PreferencesManager mPreferencesManager;
    private final Runnable mRefreshView;
    private final SettingsLogger mSettingsLogger;

    @Nullable
    private final SettingsProvider mSettingsProvider;

    static /* synthetic */ boolean lambda$getBrowserAnalyticsSectionItem$8() {
        return false;
    }

    public SettingsPrivacyDataAndAnalyticsSection(Context context, SettingsPanelApp settingsPanelApp, Runnable runnable) {
        SettingsItem.Builder keyboardLearningOld;
        SettingsItem.Builder keyboardDictationLearningItemOld;
        SettingsItem.Builder voiceInteractionStorageItem;
        super(SettingsSectionNames.PRIVACY_DATA_AND_ANALYTICS, context);
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
        this.mRefreshView = runnable;
        this.mSettingsLogger = this.mPanelApp.acquireAndroidSettingsViewModel().getSettingsLogger();
        this.mSettingsProvider = SettingsProvider.getInstance();
        this.mPreferencesManager = new PreferencesManager();
        ArrayList arrayList = new ArrayList(8);
        arrayList.add(new SettingsDescriptiveText.Builder(this.mContext).withHeader(R.string.settings_privacy_data_sharing_heading_text));
        arrayList.add(getNonEssentialTelemetrySectionItem(this.mContext, this.mSettingsProvider, this.mPreferencesManager, this.mPanelApp, this.mRefreshView));
        arrayList.add(getBrowserAnalyticsSectionItem(this.mContext, this.mSettingsProvider, this.mPreferencesManager, this.mPanelApp));
        if (DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.KEYBOARD_FEDERATED_LEARNING_NEW_SETTING)) {
            keyboardLearningOld = getKeyboardLearningNew(this.mContext, this.mSettingsProvider);
        } else {
            keyboardLearningOld = getKeyboardLearningOld(this.mContext, this.mSettingsProvider);
        }
        arrayList.add(keyboardLearningOld);
        if (DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.KEYBOARD_DICTATION_FEDERATED_LEARNING_NEW_SETTING)) {
            keyboardDictationLearningItemOld = getKeyboardDictationLearningItemNew(this.mContext, this.mSettingsProvider);
        } else {
            keyboardDictationLearningItemOld = getKeyboardDictationLearningItemOld(this.mContext, this.mSettingsProvider);
        }
        arrayList.add(keyboardDictationLearningItemOld);
        arrayList.add(new SettingsDescriptiveText.Builder(this.mContext).withHeader(R.string.settings_privacy_voice_data_heading_text));
        arrayList.add(getVoiceActivitySectionItem(this.mContext, this.mSettingsProvider, this.mPanelApp));
        if (DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.ASSISTANT_VOICE_TRANSCRIPTS_STORAGE)) {
            voiceInteractionStorageItem = getVoiceStorageSectionItem(this.mContext, this.mSettingsProvider, this.mPanelApp);
        } else {
            voiceInteractionStorageItem = getVoiceInteractionStorageItem(this.mContext, this.mSettingsProvider, this.mSettingsLogger);
        }
        arrayList.add(voiceInteractionStorageItem);
        addSettingsItems(arrayList);
    }

    @VisibleForTesting
    static SettingsItem.Builder getNonEssentialTelemetrySectionItem(final Context context, @Nullable SettingsProvider settingsProvider, final PreferencesManager preferencesManager, final SettingsPanelApp settingsPanelApp, final Runnable runnable) {
        return new SettingsItem.Builder(context, settingsProvider, SettingsItemMetaData.PRIVACY_SHARE_NON_ESSENTIAL_TELEMETRY).withSubtitleUri(SettingsSectionUtil.getLocalizedWebTaskUriFromContextAndCmsId(context, PRIVACY_SHARE_NON_ESSENTIAL_TELEMETRY_LEARN_MORE_CMS_ID)).withSettingsActionType(new SettingsToggleActionType.Builder().withObserver(new SettingsToggleActionType.ToggleSetValueObserver() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacyDataAndAnalyticsSection$bhIIYPzC7eyMsYsW-cPhJ1CHmHU
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueObserver
            public final void onValueChanged(boolean z) {
                SettingsPrivacyDataAndAnalyticsSection.lambda$getNonEssentialTelemetrySectionItem$1(preferencesManager, context, settingsPanelApp, runnable, z);
            }
        }).withPrefStoreKey(PREF_STORE_NON_ESSENTIAL_DATA_OPTED_IN_KEY));
    }

    static /* synthetic */ void lambda$getNonEssentialTelemetrySectionItem$1(PreferencesManager preferencesManager, Context context, final SettingsPanelApp settingsPanelApp, final Runnable runnable, boolean z) {
        preferencesManager.set(PREF_STORE_NON_ESSENTIAL_DATA_OPTED_IN_LAST_UPDATED_KEY, System.currentTimeMillis());
        preferencesManager.set(PREF_STORE_IS_NON_ESSENTIAL_CONSENT_SYNCED_KEY, false);
        launchPrivacyConsentAcceptanceSyncWorkImpl(context);
        settingsPanelApp.logPrivacyContentSetSelectionEvent(PrivacySelectionOriginSurface.PRIVACY_SETTING_PAGE, PrivacySelectionType.NONESSENTIAL, z);
        new Handler(context.getMainLooper()).postDelayed(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacyDataAndAnalyticsSection$yWncLW2DraNsdX3KtOb9HV6ISnc
            @Override // java.lang.Runnable
            public final void run() {
                settingsPanelApp.getUiThreadExecutor().execute(runnable);
            }
        }, 300L);
    }

    @VisibleForTesting
    static SettingsItem.Builder getBrowserAnalyticsSectionItem(final Context context, @Nullable SettingsProvider settingsProvider, final PreferencesManager preferencesManager, SettingsPanelApp settingsPanelApp) {
        return new SettingsItem.Builder(context, settingsProvider, SettingsItemMetaData.PRIVACY_BROWSER_ANALYTICS).withSubtitleUri(BROWSER_ANALYTICS_SUPPORT_ARTICLE_URI).withDynamicTitleColor(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacyDataAndAnalyticsSection$aY4Qcj1j3vd5ekc41-qo3fMmH-0
            @Override // java.util.function.Supplier
            public final Object get() {
                return SettingsPrivacyDataAndAnalyticsSection.lambda$getBrowserAnalyticsSectionItem$2(preferencesManager);
            }
        }).withDynamicSubtitleColor(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacyDataAndAnalyticsSection$xYo3HxDzLG4oMC1MraEdNYEH_O0
            @Override // java.util.function.Supplier
            public final Object get() {
                return SettingsPrivacyDataAndAnalyticsSection.lambda$getBrowserAnalyticsSectionItem$3(preferencesManager);
            }
        }).withClickable(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacyDataAndAnalyticsSection$-2W3fSlXEi9sIMghKE5WpC9xcSw
            @Override // java.util.function.Supplier
            public final Object get() {
                return SettingsPrivacyDataAndAnalyticsSection.lambda$getBrowserAnalyticsSectionItem$4(preferencesManager);
            }
        }).withClickHandler(new SettingsItem.ClickHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacyDataAndAnalyticsSection$nxt0-C-lsQPLPnqNLggKmQtUQJE
            @Override // com.oculus.panelapp.settings.ui.SettingsItem.ClickHandler
            public final void click() {
                SettingsPrivacyDataAndAnalyticsSection.lambda$getBrowserAnalyticsSectionItem$5(preferencesManager, context);
            }
        }).withSettingsActionType(new SettingsToggleActionType.Builder().withObserver(new SettingsToggleActionType.ToggleSetValueObserver() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacyDataAndAnalyticsSection$f7Hf-mRC5pO7tOO607qRzXugyk4
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueObserver
            public final void onValueChanged(boolean z) {
                SettingsPrivacyDataAndAnalyticsSection.lambda$getBrowserAnalyticsSectionItem$6(preferencesManager, z);
            }
        }).withEnabled(new SettingsToggleActionType.ToggleIsEnabledHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacyDataAndAnalyticsSection$ndkb2PZSVVUQJADYJ3Fu96oAS8c
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleIsEnabledHandler
            public final boolean isEnabled() {
                return SettingsPrivacyDataAndAnalyticsSection.lambda$getBrowserAnalyticsSectionItem$7(preferencesManager);
            }
        }).withForcedVisualStateWhenDisabled(new SettingsToggleActionType.ToggleForcedVisualStateWhenDisabled() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacyDataAndAnalyticsSection$0k35XPsZcEhgZp4NFmX-BlDsepA
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleForcedVisualStateWhenDisabled
            public final boolean forcedVisualStateWhenDisabled() {
                return SettingsPrivacyDataAndAnalyticsSection.lambda$getBrowserAnalyticsSectionItem$8();
            }
        }).withPrefStoreKey(PREF_STORE_BROWSER_ANALYTICS_OPTED_IN_KEY));
    }

    static /* synthetic */ Integer lambda$getBrowserAnalyticsSectionItem$2(PreferencesManager preferencesManager) {
        Pair pair = preferencesManager.getBoolean(PREF_STORE_NON_ESSENTIAL_DATA_OPTED_IN_KEY);
        if (pair == null || !((Boolean) pair.first).booleanValue() || !((Boolean) pair.second).booleanValue()) {
            return Integer.valueOf(com.oculus.common.ocui.R.attr.ocDisabledText);
        }
        return Integer.valueOf(com.oculus.common.ocui.R.attr.ocPrimaryText);
    }

    static /* synthetic */ Integer lambda$getBrowserAnalyticsSectionItem$3(PreferencesManager preferencesManager) {
        Pair pair = preferencesManager.getBoolean(PREF_STORE_NON_ESSENTIAL_DATA_OPTED_IN_KEY);
        if (pair == null || !((Boolean) pair.first).booleanValue() || !((Boolean) pair.second).booleanValue()) {
            return Integer.valueOf(com.oculus.common.ocui.R.attr.ocDisabledText);
        }
        return Integer.valueOf(com.oculus.common.ocui.R.attr.ocSecondaryText);
    }

    static /* synthetic */ Boolean lambda$getBrowserAnalyticsSectionItem$4(PreferencesManager preferencesManager) {
        Pair pair = preferencesManager.getBoolean(PREF_STORE_NON_ESSENTIAL_DATA_OPTED_IN_KEY);
        return Boolean.valueOf((pair != null && ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue()) ? false : true);
    }

    static /* synthetic */ void lambda$getBrowserAnalyticsSectionItem$5(PreferencesManager preferencesManager, Context context) {
        Pair pair = preferencesManager.getBoolean(PREF_STORE_NON_ESSENTIAL_DATA_OPTED_IN_KEY);
        if (pair != null && ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue()) {
            return;
        }
        new VrNotifBuilder(context).withTag("enable_additional_data_to_configure_browser_analytics").withTitle(context.getResources().getString(R.string.settings_privacy_browser_analytics_disabled_toast_title)).withMessage(context.getResources().getString(R.string.settings_privacy_browser_analytics_disabled_toast_text)).withSystemIconResourceId(com.oculus.common.ocui.R.drawable.oc_icon_info_filled_24).withDisplayDuration(NotificationsDisplayDuration.SHORT).withToast().withSound().withNoFeed().show();
    }

    static /* synthetic */ void lambda$getBrowserAnalyticsSectionItem$6(PreferencesManager preferencesManager, boolean z) {
        preferencesManager.set(PREF_STORE_BROWSER_ANALYTICS_OPTED_IN_LAST_UPDATED_KEY, System.currentTimeMillis());
        preferencesManager.set(PREF_STORE_IS_BROWSER_ANALYTICS_CONSENT_SYNCED_KEY, false);
    }

    static /* synthetic */ boolean lambda$getBrowserAnalyticsSectionItem$7(PreferencesManager preferencesManager) {
        Pair pair = preferencesManager.getBoolean(PREF_STORE_NON_ESSENTIAL_DATA_OPTED_IN_KEY);
        return pair != null && ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
    }

    @VisibleForTesting
    static SettingsItem.Builder getKeyboardLearningOld(Context context, @Nullable SettingsProvider settingsProvider) {
        return new SettingsItem.Builder(context, settingsProvider, SettingsItemMetaData.SYSTEM_KEYBOARD_LEARNING_OLD).withDeviceConfigs(SystemUXDeviceConfig.KEYBOARD_FEDERATED_LEARNING).withSettingsActionType(new SettingsToggleActionType.Builder().withSettingsManagerKey("keyboard_federated_learning_enabled"));
    }

    @VisibleForTesting
    static SettingsItem.Builder getKeyboardLearningNew(Context context, @Nullable SettingsProvider settingsProvider) {
        return new SettingsItem.Builder(context, settingsProvider, SettingsItemMetaData.SYSTEM_KEYBOARD_LEARNING_NEW).withSubtitleUri(KEYBOARD_FEDERATED_LEARNING_SUPPORT_ARTICLE_URI).withDeviceConfigs(SystemUXDeviceConfig.KEYBOARD_FEDERATED_LEARNING).withSettingsActionType(new SettingsToggleActionType.Builder().withSettingsManagerKey("keyboard_federated_learning_enabled"));
    }

    @VisibleForTesting
    static SettingsItem.Builder getVoiceActivitySectionItem(Context context, @Nullable SettingsProvider settingsProvider, SettingsPanelApp settingsPanelApp) throws Resources.NotFoundException {
        String string;
        if (SettingsDynamicResources.isNextGenWakeWordEnabled(context)) {
            string = context.getResources().getString(R.string.settings_voice_activity_section_subtitle_next_gen_ww);
        } else {
            string = context.getResources().getString(R.string.settings_voice_activity_section_subtitle);
        }
        return new SettingsItem.Builder(context, settingsProvider, SettingsItemMetaData.PRIVACY_VOICE_COMMAND_ACTIVITIES).withSubtitle(string).withDeviceConfigs(SystemUXDeviceConfig.ASSISTANT_VIEW_COMMANDS_ON_OCULUS).withSettingsActionType(new SettingsNavigationActionType.Builder().isInternal(true).withSystemUXRoute(settingsPanelApp, SystemUXRoute.SETTINGS, TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_VOICE_ACTIVITY));
    }

    @VisibleForTesting
    static SettingsItem.Builder getVoiceStorageSectionItem(Context context, @Nullable SettingsProvider settingsProvider, SettingsPanelApp settingsPanelApp) {
        return new SettingsItem.Builder(context, settingsProvider, SettingsItemMetaData.PRIVACY_VOICE_COMMAND_VOICE_COMMAND_STORAGE).withDeviceConfigs(SystemUXDeviceConfig.ASSISTANT_VOICE_TRANSCRIPTS_STORAGE).withSettingsActionType(new SettingsNavigationActionType.Builder().isInternal(true).withSystemUXRoute(settingsPanelApp, SystemUXRoute.SETTINGS, TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_VOICE_STORAGE));
    }

    @VisibleForTesting
    static SettingsItem.Builder getVoiceInteractionStorageItem(Context context, @Nullable SettingsProvider settingsProvider, final SettingsLogger settingsLogger) {
        return new SettingsItem.Builder(context, settingsProvider, SettingsItemMetaData.VOICE_COMMAND_VOICE_INTERACTION_STORAGE).withSubtitleUri(PRIVACY_URI).withSettingsActionType(new SettingsToggleActionType.Builder().withObserver(new SettingsToggleActionType.ToggleSetValueObserver() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacyDataAndAnalyticsSection$aOhrfeurRz4h53FU0O8fns5vJuU
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueObserver
            public final void onValueChanged(boolean z) {
                settingsLogger.logVoiceActivityEvent(z ? SettingsLogger.VoiceActivityEvent.SubEvent.TOGGLE_VOICE_STORAGE_ENABLE : SettingsLogger.VoiceActivityEvent.SubEvent.TOGGLE_VOICE_STORAGE_DISABLE);
            }
        }).withSettingsManagerKey("voice_interaction_storage_enabled"));
    }

    @VisibleForTesting
    static SettingsItem.Builder getKeyboardDictationLearningItemOld(Context context, SettingsProvider settingsProvider) {
        return new SettingsItem.Builder(context, settingsProvider, SettingsItemMetaData.SYSTEM_KEYBOARD_DICTATION_LEARNING_OLD).withSubtitleUri(KEYBOARD_DICTATION_FEDERATED_LEARNING_SUPPORT_ARTICLE_URI).withDeviceConfigs(SystemUXDeviceConfig.KEYBOARD_DICTATION_FEDERATED_LEARNING).withSettingsActionType(new SettingsToggleActionType.Builder().withPrefStoreKey(PREF_STORE_KEYBOARD_DICTATION_FEDERATED_LEARNING_KEY));
    }

    @VisibleForTesting
    static SettingsItem.Builder getKeyboardDictationLearningItemNew(Context context, SettingsProvider settingsProvider) {
        return new SettingsItem.Builder(context, settingsProvider, SettingsItemMetaData.SYSTEM_KEYBOARD_DICTATION_LEARNING_NEW).withSubtitleUri(KEYBOARD_DICTATION_FEDERATED_LEARNING_SUPPORT_ARTICLE_URI).withDeviceConfigs(SystemUXDeviceConfig.KEYBOARD_DICTATION_FEDERATED_LEARNING).withSettingsActionType(new SettingsToggleActionType.Builder().withPrefStoreKey(PREF_STORE_KEYBOARD_DICTATION_FEDERATED_LEARNING_KEY));
    }

    private static void launchPrivacyConsentAcceptanceSyncWorkImpl(Context context) {
        Intent intent = new Intent();
        intent.setClassName("com.oculus.horizon", PRIVACY_CONSENT_SYNC_INTENT_SERVICE);
        SecureContextHelper.get().sameKey().launchService(intent, context);
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        new SettingsLogger(this.mContext, this.mPanelApp).logSettingsSectionDestroyed(getTitle());
    }
}
