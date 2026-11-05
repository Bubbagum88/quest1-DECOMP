package com.oculus.panelapp.settings.sections;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.ui.SettingsButtonActionType;
import com.oculus.panelapp.settings.ui.SettingsDescriptiveText;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.util.SettingsLogger;
import java.util.ArrayList;
import java.util.function.Supplier;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsConnectedServicesSection extends SettingsSection {
    private static final String PRIVACY_URI = "https://store.facebook.com/help_app/945660416274371";
    private Context mContext;
    private SettingsPanelApp mPanelApp;
    private final Runnable mRefreshView;
    private SettingsProvider mSettingsProvider;

    public SettingsConnectedServicesSection(Context context, SettingsPanelApp settingsPanelApp, Runnable runnable) {
        super(SettingsSectionNames.CONNECTED_SERVICES, context);
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
        this.mRefreshView = runnable;
        this.mSettingsProvider = SettingsProvider.getInstance();
        ArrayList arrayList = new ArrayList();
        arrayList.add(new SettingsDescriptiveText.Builder(this.mContext).withHeader(R.string.settings_manage_connections_title));
        arrayList.add(getDiscordConnectionItem());
        addSettingsItems(arrayList);
    }

    private SettingsItem.Builder getDiscordConnectionItem() {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.DISCORD_CONNECTION).withSubtitleUri(PRIVACY_URI).withIcon(com.oculus.common.ocui.R.drawable.oc_icon_discord_filled_24).withSettingsActionType(new SettingsButtonActionType.Builder(this.mContext).withDynamicTitle(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsConnectedServicesSection$22yJYlKZXtL2LUY1c_3m0AW6DbE
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$getDiscordConnectionItem$0$SettingsConnectedServicesSection();
            }
        }));
    }

    public /* synthetic */ String lambda$getDiscordConnectionItem$0$SettingsConnectedServicesSection() {
        return this.mContext.getResources().getString(R.string.settings_discord_connection_button_connect);
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void onForeground() {
        this.mRefreshView.run();
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        new SettingsLogger(this.mContext, this.mPanelApp).logSettingsSectionDestroyed(getTitle());
    }
}
