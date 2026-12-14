package com.oculus.companion.server.accessibility.settings;

import android.content.Context;
import com.oculus.companion.server.Protocol;
import com.oculus.companion.server.accessibility.settings.definitions.VoiceControllerAxSetting;
import com.oculus.companion.server.utils.PrefstoreManager;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import java.util.function.Function;
import java.util.function.Predicate;
import java.util.stream.Collectors;

/* loaded from: classes.dex */
public class AxSettingsManager {
    public final Map<String, AxSetting> axSettings = new LinkedHashMap();

    public AxSettingsManager(Context context, PrefstoreManager prefstoreManager) {
        registerSetting(new VoiceControllerAxSetting(context, prefstoreManager));
    }

    private void registerSetting(AxSetting axSetting) {
        this.axSettings.put(axSetting.getName(), axSetting);
    }

    public List<Protocol.AxSettingDefinition> getEnabledAxSettingsByCategory(final Protocol.AxSettingCategory axSettingCategory) {
        return (List) this.axSettings.values().stream().filter(new Predicate() { // from class: com.oculus.companion.server.accessibility.settings.-$$Lambda$AxSettingsManager$paXNbrAemEQHGoYDf0FiGOiyv-M
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AxSettingsManager.lambda$getEnabledAxSettingsByCategory$0(Protocol.AxSettingCategory.this, (AxSetting) obj);
            }
        }).map(new Function() { // from class: com.oculus.companion.server.accessibility.settings.-$$Lambda$AxSettingsManager$hwKYZHwXaA6ffviwoxxCK0EGJTw
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                Protocol.AxSettingDefinition settingDefinition;
                settingDefinition = ((AxSetting) obj).getSettingDefinition();
                return settingDefinition;
            }
        }).collect(Collectors.toList());
    }

    static /* synthetic */ boolean lambda$getEnabledAxSettingsByCategory$0(Protocol.AxSettingCategory axSettingCategory, AxSetting axSetting) {
        return axSetting.getCategory() == axSettingCategory && axSetting.isFeatureEnabled();
    }

    public void updateAxSetting(Protocol.AxUpdateSettingValueRequest axUpdateSettingValueRequest) {
        if (!this.axSettings.containsKey(axUpdateSettingValueRequest.getSettingName())) {
            throw new IllegalArgumentException("Failed to update unsupported setting");
        }
        AxSetting axSetting = this.axSettings.get(axUpdateSettingValueRequest.getSettingName());
        if (!axSetting.isFeatureEnabled()) {
            throw new IllegalArgumentException("Failed to update setting - feature not enabled");
        }
        axSetting.updateSetting(axUpdateSettingValueRequest.getValue());
    }
}
