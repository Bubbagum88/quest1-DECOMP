package com.oculus.panelapp.settings.sections;

import android.content.Context;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.os.SettingsManager;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.sections.notifications.DoNotDisturbAction;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsDescriptiveText;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import java.util.ArrayList;
import java.util.function.Supplier;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: SettingsDoNotDisturbSection.kt */
@Metadata
/* loaded from: classes2.dex */
public final class SettingsDoNotDisturbSection extends SettingsSection {

    @NotNull
    private final Context context;
    private final boolean isImmersiveDoNotDisturbEnabled;

    @NotNull
    private final SettingsPanelApp panelApp;

    @NotNull
    private final Runnable refreshView;

    @NotNull
    private final SettingsManager settingsManager;

    @NotNull
    private final SettingsProvider settingsProvider;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SettingsDoNotDisturbSection(@NotNull Context context, @NotNull SettingsPanelApp panelApp, @NotNull Runnable refreshView) {
        super(SettingsSectionNames.DO_NOT_DISTURB, context);
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(refreshView, "refreshView");
        this.context = context;
        this.panelApp = panelApp;
        this.refreshView = refreshView;
        this.settingsManager = new SettingsManager();
        SettingsProvider settingsProvider = SettingsProvider.getInstance();
        Intrinsics.checkNotNullExpressionValue(settingsProvider, "getInstance()");
        this.settingsProvider = settingsProvider;
        this.isImmersiveDoNotDisturbEnabled = DeviceConfigHelper.getBoolean(this.context, SystemUXDeviceConfig.NOTIFICATION_VR_IMMERSIVE_DO_NOT_DISTURB);
        ArrayList arrayList = new ArrayList(1);
        if (!this.isImmersiveDoNotDisturbEnabled) {
            arrayList.add(getEverywhereDoNotDisturb());
        } else {
            arrayList.add(getDoNotDisturbDescriptiveSection());
            arrayList.add(getEverywhereDoNotDisturb());
            arrayList.add(getImmersiveDoNotDisturb());
        }
        addSettingsItems(arrayList);
    }

    private final BaseUISettingsItem.Builder getDoNotDisturbDescriptiveSection() {
        SettingsDescriptiveText.Builder builderWithBody = new SettingsDescriptiveText.Builder(this.context).withHeader(R.string.settings_do_not_disturb_title).withBody(R.string.settings_do_not_disturb_description);
        Intrinsics.checkNotNullExpressionValue(builderWithBody, "Builder(context)\n       …_not_disturb_description)");
        return builderWithBody;
    }

    private final BaseUISettingsItem.Builder getEverywhereDoNotDisturb() {
        SettingsItem.Builder builder = new SettingsItem.Builder(this.context, this.settingsProvider, SettingsItemMetaData.NO_NOT_DISTURB_DO_NOT_DISTURB).withSettingsActionType(DoNotDisturbAction.getDoNotDisturbActionType(this.refreshView));
        if (this.isImmersiveDoNotDisturbEnabled) {
            builder.withIcon(com.oculus.common.ocui.R.drawable.oc_icon_apps_filled_24);
        }
        Intrinsics.checkNotNullExpressionValue(builder, "builder");
        return builder;
    }

    private final BaseUISettingsItem.Builder getImmersiveDoNotDisturb() {
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(this.context, this.settingsProvider, SettingsItemMetaData.IMMERSIVE_DO_NOT_DISTURB).withIcon(com.oculus.common.ocui.R.drawable.oc_icon_media_360_3d_outline_24).withVisibilityCondition(new Supplier() { // from class: com.oculus.panelapp.settings.sections.SettingsDoNotDisturbSection$immersiveDoNotDisturb$1
            @Override // java.util.function.Supplier
            public final Boolean get() {
                return Boolean.valueOf(!this.this$0.settingsManager.getBoolean("do_not_disturb", false));
            }
        }).withSettingsActionType(new SettingsToggleActionType.Builder().withPrefStoreKey("immersive_do_not_disturb"));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "get() =\n        Settings…mersive_do_not_disturb\"))");
        return builderWithSettingsActionType;
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void onForeground() {
        this.refreshView.run();
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        new SettingsLogger(this.context, this.panelApp).logSettingsSectionDestroyed(getTitle());
    }
}
