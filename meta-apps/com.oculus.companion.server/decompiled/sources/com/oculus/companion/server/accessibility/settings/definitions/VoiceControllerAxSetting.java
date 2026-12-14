package com.oculus.companion.server.accessibility.settings.definitions;

import android.content.Context;
import com.oculus.companion.server.Protocol;
import com.oculus.companion.server.R;
import com.oculus.companion.server.accessibility.settings.AxSetting;
import com.oculus.companion.server.utils.PrefstoreManager;
import oculus.internal.Gatekeeper;

/* loaded from: classes.dex */
public class VoiceControllerAxSetting extends AxSetting {
    public static final String VOICE_CONTROLLER_SETTING_NAME = "accessibility_voice_controller";
    private final PrefstoreManager prefstoreManager;

    public VoiceControllerAxSetting(Context context, PrefstoreManager prefstoreManager) {
        super(context, VOICE_CONTROLLER_SETTING_NAME, Protocol.AxSettingCategory.MOBILITY, new Gatekeeper("oculus_ax_voice_controller"));
        this.prefstoreManager = prefstoreManager;
    }

    @Override // com.oculus.companion.server.accessibility.settings.AxSetting
    public void updateSetting(Protocol.AxSettingValue axSettingValue) {
        this.prefstoreManager.setVoiceControllerValue(axSettingValue.getBooleanValue());
    }

    @Override // com.oculus.companion.server.accessibility.settings.AxSetting
    public Protocol.AxSettingDefinition getSettingDefinition() {
        return Protocol.AxSettingDefinition.newBuilder().setName(getName()).setValue(Protocol.AxSettingValue.newBuilder().setValueType(Protocol.AxSettingValueType.BOOLEAN).setBooleanValue(this.prefstoreManager.getVoiceControllerValue()).build()).setComponentConfig(Protocol.AxComponentConfig.newBuilder().setComponentType(Protocol.AxComponentType.TOGGLE).setTitle(getResourceStringById(R.string.ax_voice_controller_title)).setSubtitle(getResourceStringById(R.string.ax_voice_controller_subtitle)).build()).build();
    }
}
