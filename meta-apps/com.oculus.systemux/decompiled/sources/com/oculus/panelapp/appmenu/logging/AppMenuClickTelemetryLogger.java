package com.oculus.panelapp.appmenu.logging;

import com.oculus.panelapp.appmenu.data.AppMenuContent;
import com.oculus.panelapp.appmenu.data.AppMenuContentItem;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

/* compiled from: AppMenuClickTelemetryLogger.kt */
@Metadata
/* loaded from: classes.dex */
public interface AppMenuClickTelemetryLogger {
    void logMenuAction(@NotNull AppMenuContent appMenuContent, @NotNull AppMenuContentItem appMenuContentItem);
}
