package com.facebook.common.assistant;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.json.JSONObject;

/* compiled from: AssistantSetting.kt */
@Metadata
/* loaded from: classes.dex */
public interface AssistantSetting {
    @NotNull
    JSONObject asJson();

    @NotNull
    AssistantSettingId getId();

    boolean getMutable();

    boolean getQueryable();

    @NotNull
    String getRoute();

    @NotNull
    SettingType getSettingType();
}
