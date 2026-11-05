package com.oculus.common.settings;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SettingsDynamicResources {
    static String HFB_KEYWORD_DEFAULT = "Hey Facebook";
    static String HFB_KEYWORD_NOUN_DEFAULT = "Facebook";

    private SettingsDynamicResources() {
    }

    public static boolean isImmersiveDoNotDisturbEnabled(Context context) {
        return DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.NOTIFICATION_VR_IMMERSIVE_DO_NOT_DISTURB);
    }

    public static boolean isNextGenWakeWordEnabled(Context context) {
        return DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.ASSISTANT_ENABLE_WW_GEN_TWO);
    }

    public static String getWakeWord(Context context) {
        return getWakeWordCopy(context, SystemUXDeviceConfig.ASSISTANT_NEXT_GEN_WW, HFB_KEYWORD_DEFAULT);
    }

    public static String getWakeWordNoun(Context context) {
        return getWakeWordCopy(context, SystemUXDeviceConfig.ASSISTANT_NEXT_GEN_WW_NOUN, HFB_KEYWORD_NOUN_DEFAULT);
    }

    private static String getWakeWordCopy(Context context, SystemUXDeviceConfig systemUXDeviceConfig, String str) {
        String string;
        return (!isNextGenWakeWordEnabled(context) || (string = DeviceConfigHelper.getString(context, systemUXDeviceConfig)) == null || string.length() <= 0) ? str : string;
    }
}
