package com.oculus.panelapp.settings.sections;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsButtonActionType;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.vrshell.SystemUXRoute;
import java.util.ArrayList;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsBluetoothSection extends SettingsSection {
    private final Context mContext;
    private final SettingsPanelApp mPanelApp;

    @Nullable
    private SettingsProvider mSettingsProvider;

    public SettingsBluetoothSection(Context context, SettingsPanelApp settingsPanelApp) {
        super(SettingsSectionNames.BLUETOOTH, context);
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
        this.mSettingsProvider = SettingsProvider.getInstance();
        ArrayList arrayList = new ArrayList(1);
        arrayList.add(getBluetoothPairingButton(settingsPanelApp));
        clearSettingsItems();
        addSettingsItems(arrayList);
    }

    private BaseUISettingsItem.Builder getBluetoothPairingButton(final SettingsPanelApp settingsPanelApp) {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.BLUETOOTH_PAIRING).withSettingsActionType(new SettingsButtonActionType.Builder(this.mContext).withTitle(R.string.settings_bluetooth_pairing_button_text).withOnClickHandler(new SettingsButtonActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsBluetoothSection$npkmPHyI2sOTPDC9qGT8JAcNX5M
            @Override // com.oculus.panelapp.settings.ui.SettingsButtonActionType.ButtonClickHandler
            public final void onClick() {
                settingsPanelApp.actionNavigate(SystemUXRoute.BLUETOOTH, "");
            }
        }));
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        new SettingsLogger(this.mContext, this.mPanelApp).logSettingsSectionDestroyed(getTitle());
    }
}
