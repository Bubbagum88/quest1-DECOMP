package com.oculus.panelapp.settings.sections;

import android.content.Context;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.util.SettingsLogger;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: SettingsSystemTimeSection.kt */
@Metadata
/* loaded from: classes2.dex */
public final class SettingsSystemTimeSection extends SettingsSection {

    @NotNull
    private final SettingsPanelApp panelApp;

    @NotNull
    private final SettingsLogger settingsLogger;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SettingsSystemTimeSection(@NotNull Context context, @NotNull SettingsPanelApp panelApp) {
        super(SettingsSectionNames.SYSTEM_TIME, context);
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        this.panelApp = panelApp;
        SettingsLogger settingsLogger = this.panelApp.acquireAndroidSettingsViewModel().getSettingsLogger();
        Intrinsics.checkNotNullExpressionValue(settingsLogger, "androidSettingsViewModel.settingsLogger");
        this.settingsLogger = settingsLogger;
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        this.settingsLogger.logSettingsSectionDestroyed(getTitle());
        this.panelApp.releaseAndroidSettingsViewModel();
    }
}
