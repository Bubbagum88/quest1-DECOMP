package com.facebook.common.assistant;

import com.facebook.debug.log.BLog;
import java.util.Collection;
import java.util.LinkedHashMap;
import java.util.Map;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: SimpleSettingsProvider.kt */
@Metadata
/* loaded from: classes.dex */
public final class SimpleSettingsProvider implements AssistantSettingsProvider {

    @NotNull
    private final Map<AssistantSettingId, AssistantSetting> localSettings = new LinkedHashMap();

    public final boolean addSetting(@NotNull AssistantSetting setting) {
        Intrinsics.checkNotNullParameter(setting, "setting");
        BLog.d("SimpleSettingsProvider", "addSetting: settingId=" + setting.getId());
        if (this.localSettings.containsKey(setting.getId())) {
            BLog.e("SimpleSettingsProvider", "Setting " + setting.getId().getId() + " already defined");
            return false;
        }
        this.localSettings.put(setting.getId(), setting);
        return true;
    }

    public boolean containsSetting(@NotNull AssistantSettingId id) {
        Intrinsics.checkNotNullParameter(id, "id");
        return this.localSettings.containsKey(id);
    }

    @Override // com.facebook.common.assistant.AssistantSettingsProvider
    @NotNull
    public Collection<AssistantSetting> getAllSettings() {
        return this.localSettings.values();
    }
}
