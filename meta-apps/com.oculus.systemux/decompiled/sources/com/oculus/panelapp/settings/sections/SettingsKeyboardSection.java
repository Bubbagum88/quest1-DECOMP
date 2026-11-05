package com.oculus.panelapp.settings.sections;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import java.util.ArrayList;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsKeyboardSection extends SettingsSection {
    private static final String KEYBOARD_AUTOCORRECT_KEY = "keyboard_autocorrect_disabled";
    private static final String KEYBOARD_DICTATION_FEDERATED_LEARNING_KEY = "keyboard_dictation_federated_learning";
    private static final String KEYBOARD_DICTATION_FEDERATED_LEARNING_SUPPORT_ARTICLE_URI = "https://support.oculus.com/articles/in-vr-experiences/oculus-features/index-oculus-features/";
    private static final String KEYBOARD_FEDERATED_LEARNING_SUPPORT_ARTICLE_URI = "https://support.oculus.com/576131396914780/";
    private Context mContext;
    private SettingsPanelApp mPanelApp;
    private final PreferencesManager mPreferencesManager;

    @Nullable
    private SettingsProvider mSettingsProvider;

    public SettingsKeyboardSection(Context context, SettingsPanelApp settingsPanelApp) {
        super(SettingsSectionNames.KEYBOARD, context);
        this.mPreferencesManager = new PreferencesManager();
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
        this.mSettingsProvider = SettingsProvider.getInstance();
        ArrayList arrayList = new ArrayList(3);
        if (DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.KEYBOARD_FEDERATED_LEARNING_NEW_SETTING)) {
            arrayList.add(getKeyboardLearningNew(context));
        } else {
            arrayList.add(getKeyboardLearningOld(context));
        }
        if (DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.KEYBOARD_DICTATION_FEDERATED_LEARNING_NEW_SETTING)) {
            arrayList.add(getKeyboardDictationLearningNew(context));
        } else {
            arrayList.add(getKeyboardDictationLearningOld(context));
        }
        arrayList.add(getKeyboardAutocorrect(context));
        clearSettingsItems();
        addSettingsItems(arrayList);
    }

    private SettingsItem.Builder getKeyboardLearningOld(Context context) {
        return new SettingsItem.Builder(context, this.mSettingsProvider, SettingsItemMetaData.SYSTEM_KEYBOARD_LEARNING_OLD).withDeviceConfigs(SystemUXDeviceConfig.KEYBOARD_FEDERATED_LEARNING).withSettingsActionType(new SettingsToggleActionType.Builder().withSettingsManagerKey("keyboard_federated_learning_enabled"));
    }

    private SettingsItem.Builder getKeyboardLearningNew(Context context) {
        return new SettingsItem.Builder(context, this.mSettingsProvider, SettingsItemMetaData.SYSTEM_KEYBOARD_LEARNING_NEW).withSubtitleUri(KEYBOARD_FEDERATED_LEARNING_SUPPORT_ARTICLE_URI).withDeviceConfigs(SystemUXDeviceConfig.KEYBOARD_FEDERATED_LEARNING).withSettingsActionType(new SettingsToggleActionType.Builder().withSettingsManagerKey("keyboard_federated_learning_enabled"));
    }

    private SettingsItem.Builder getKeyboardDictationLearningOld(Context context) {
        return new SettingsItem.Builder(context, this.mSettingsProvider, SettingsItemMetaData.SYSTEM_KEYBOARD_DICTATION_LEARNING_OLD).withSubtitleUri(KEYBOARD_DICTATION_FEDERATED_LEARNING_SUPPORT_ARTICLE_URI).withDeviceConfigs(SystemUXDeviceConfig.KEYBOARD_DICTATION_FEDERATED_LEARNING).withSettingsActionType(new SettingsToggleActionType.Builder().withPrefStoreKey(KEYBOARD_DICTATION_FEDERATED_LEARNING_KEY));
    }

    private SettingsItem.Builder getKeyboardDictationLearningNew(Context context) {
        return new SettingsItem.Builder(context, this.mSettingsProvider, SettingsItemMetaData.SYSTEM_KEYBOARD_DICTATION_LEARNING_NEW).withSubtitleUri(KEYBOARD_DICTATION_FEDERATED_LEARNING_SUPPORT_ARTICLE_URI).withDeviceConfigs(SystemUXDeviceConfig.KEYBOARD_DICTATION_FEDERATED_LEARNING).withSettingsActionType(new SettingsToggleActionType.Builder().withPrefStoreKey(KEYBOARD_DICTATION_FEDERATED_LEARNING_KEY));
    }

    private SettingsItem.Builder getKeyboardAutocorrect(Context context) {
        return new SettingsItem.Builder(context, this.mSettingsProvider, SettingsItemMetaData.SYSTEM_KEYBOARD_AUTOCORRECT).withDeviceConfigs(SystemUXDeviceConfig.KEYBOARD_AUTOCORRECT).withSettingsActionType(new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsKeyboardSection$XiXFEYc6ndwmQUGfkpWVUdsR0qg
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return this.f$0.lambda$getKeyboardAutocorrect$0$SettingsKeyboardSection();
            }
        }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsKeyboardSection$ETts7lJErkP0JclT7PM_JbSLQ40
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                this.f$0.lambda$getKeyboardAutocorrect$1$SettingsKeyboardSection(z, settingsToggleActionType);
            }
        }));
    }

    public /* synthetic */ boolean lambda$getKeyboardAutocorrect$0$SettingsKeyboardSection() {
        if (((Boolean) this.mPreferencesManager.getBoolean(KEYBOARD_AUTOCORRECT_KEY).first).booleanValue()) {
            return !((Boolean) r0.second).booleanValue();
        }
        return false;
    }

    public /* synthetic */ void lambda$getKeyboardAutocorrect$1$SettingsKeyboardSection(boolean z, SettingsToggleActionType settingsToggleActionType) {
        this.mPreferencesManager.set(KEYBOARD_AUTOCORRECT_KEY, !z);
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        new SettingsLogger(this.mContext, this.mPanelApp).logSettingsSectionDestroyed(getTitle());
    }
}
