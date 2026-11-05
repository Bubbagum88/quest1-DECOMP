package com.oculus.panelapp.settings.sections;

import android.content.Context;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import java.util.ArrayList;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: SettingsBackupSection.kt */
@Metadata
/* loaded from: classes2.dex */
public final class SettingsBackupSection extends SettingsSection {

    @NotNull
    private static final String CLOUD_BACKUP_URI = "https://support.oculus.com/399621398228171";

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    private final String DISABLE_ALL_BACKUP_KEY;

    @NotNull
    private final Context context;

    @NotNull
    private final SettingsPanelApp panelApp;

    @NotNull
    private final SettingsProvider settingsProvider;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SettingsBackupSection(@NotNull Context context, @NotNull SettingsPanelApp panelApp) {
        super(SettingsSectionNames.BACKUP, context);
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        this.context = context;
        this.panelApp = panelApp;
        SettingsProvider settingsProvider = SettingsProvider.getInstance();
        Intrinsics.checkNotNullExpressionValue(settingsProvider, "getInstance()");
        this.settingsProvider = settingsProvider;
        this.DISABLE_ALL_BACKUP_KEY = "disable_all_backup";
        ArrayList arrayList = new ArrayList(1);
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(this.context, this.settingsProvider, SettingsItemMetaData.CLOUD_BACKUP).withSubtitleUri(CLOUD_BACKUP_URI).withDeviceConfigs(SystemUXDeviceConfig.CLOUD_BACKUP_SETTINGS).withSettingsActionType(new SettingsToggleActionType.Builder().withPrefStoreKey(this.DISABLE_ALL_BACKUP_KEY).withReverseValue());
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "Builder(context, setting…     .withReverseValue())");
        arrayList.add(builderWithSettingsActionType);
        addSettingsItems(arrayList);
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        new SettingsLogger(this.context, this.panelApp).logSettingsSectionDestroyed(getTitle());
    }

    /* compiled from: SettingsBackupSection.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
