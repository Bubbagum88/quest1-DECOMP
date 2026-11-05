package com.oculus.panelapp.settings.util;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.settings.SettingsItemMetaData;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class WakeWordSettingUtil {
    public static SettingsItemMetaData getWakeWordSettingItemMetaData(Context context) {
        if (DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.ASSISTANT_ENABLE_WW_GEN_TWO)) {
            return SettingsItemMetaData.EXPERIMENTAL_WAKEWORD_NO_REBOOT;
        }
        return SettingsItemMetaData.EXPERIMENTAL_WAKEWORD;
    }
}
