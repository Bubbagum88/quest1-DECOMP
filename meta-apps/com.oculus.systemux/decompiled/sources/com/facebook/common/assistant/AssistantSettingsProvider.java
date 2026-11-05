package com.facebook.common.assistant;

import java.util.Collection;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

/* compiled from: AssistantSettingsProvider.kt */
@Metadata
/* loaded from: classes.dex */
public interface AssistantSettingsProvider {
    @NotNull
    Collection<AssistantSetting> getAllSettings();
}
