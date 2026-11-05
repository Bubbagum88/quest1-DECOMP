package com.facebook.common.assistant;

import java.util.Iterator;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* compiled from: AssistantSettingsRegistryImpl.kt */
@Metadata
/* loaded from: classes.dex */
public final class AssistantSettingsRegistryImpl implements AssistantSettingsRegistry {

    @NotNull
    private final AssistantSettingsProvider settingsProvider;

    public AssistantSettingsRegistryImpl(@NotNull AssistantSettingsProvider settingsProvider) {
        Intrinsics.checkNotNullParameter(settingsProvider, "settingsProvider");
        this.settingsProvider = settingsProvider;
    }

    @Override // com.facebook.common.assistant.AssistantSettingsRegistry
    @NotNull
    public JSONObject getSettingsAsJson() throws JSONException {
        JSONArray jSONArray = new JSONArray();
        Iterator<AssistantSetting> it = this.settingsProvider.getAllSettings().iterator();
        while (it.hasNext()) {
            jSONArray.put(it.next().asJson());
        }
        JSONObject jSONObject = new JSONObject();
        jSONObject.put("settings", jSONArray);
        return jSONObject;
    }
}
