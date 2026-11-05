package com.facebook.common.assistant;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.json.JSONObject;

/* compiled from: AssistantSettingsRegistry.kt */
@Metadata
/* loaded from: classes.dex */
public interface AssistantSettingsRegistry {
    @NotNull
    JSONObject getSettingsAsJson();
}
