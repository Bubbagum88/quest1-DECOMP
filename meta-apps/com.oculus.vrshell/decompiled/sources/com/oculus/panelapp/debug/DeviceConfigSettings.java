package com.oculus.panelapp.debug;

import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.deviceconfigclient.DebugOnlyValueInfo;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import java.util.HashMap;

/* loaded from: classes.dex */
class DeviceConfigSettings {
    static final String TAG = LoggingUtil.tag(DeviceConfigSettings.class);
    static DeviceConfigClient mDeviceConfigClient;

    public enum SettingType {
        BOOLEAN,
        STRING,
        LONG,
        DOUBLE,
        SECTION_HEADER,
        INVALID
    }

    DeviceConfigSettings() {
    }

    public static class Setting {
        String mConfigName;
        String mParamName;
        SettingType mType;
        Object mCachedValue = null;
        Object mOverriddenValue = null;
        Object mServiceValue = null;
        String mMCValueSource = "UNKNOWN";

        Setting(String str, SettingType settingType) {
            String[] strArrSplit = str.split(":", 2);
            if (strArrSplit.length == 2) {
                this.mConfigName = strArrSplit[0];
                this.mParamName = strArrSplit[1];
                this.mType = settingType;
                validate();
                return;
            }
            throw new IllegalStateException();
        }

        Setting(String str, String str2, SettingType settingType) {
            this.mConfigName = str;
            this.mParamName = str2;
            this.mType = settingType;
            validate();
        }

        public final void setOverriddenValue(Object obj) {
            Object obj2 = this.mOverriddenValue;
            if (obj2 == null || !obj2.equals(obj)) {
                if (this.mOverriddenValue == null && obj == null) {
                    return;
                }
                this.mOverriddenValue = obj;
            }
        }

        public final void setAndSyncOverriddenValue(Object obj) {
            setOverriddenValue(obj);
            DeviceConfigSettings.syncOverriddenValues(new Setting[]{this});
        }

        public final boolean isOverridden() {
            return this.mOverriddenValue != null;
        }

        String getConfigParamName() {
            return this.mConfigName + ":" + this.mParamName;
        }

        public final String getCurrentValueLabel() {
            Object obj = this.mOverriddenValue;
            if (obj != null) {
                return getValueLabel(obj);
            }
            Object obj2 = this.mCachedValue;
            if (obj2 != null) {
                return getValueLabel(obj2);
            }
            return "From MC: " + getValueLabel(this.mServiceValue);
        }

        private void validate() {
            if (this.mConfigName.isEmpty() || (this.mParamName.isEmpty() && this.mType != SettingType.SECTION_HEADER)) {
                Log.e(DeviceConfigSettings.TAG, "build: DeviceConfig parameter name cannot be empty string");
                throw new IllegalArgumentException();
            }
            if (this.mType != SettingType.INVALID) {
                return;
            }
            Log.e(DeviceConfigSettings.TAG, "build: DeviceConfig parameter type is invalid");
            throw new IllegalArgumentException();
        }

        static String getValueLabel(Object obj) {
            return obj == null ? "<NONE>" : obj.toString().isEmpty() ? "(Empty string)" : obj.toString();
        }
    }

    /* renamed from: com.oculus.panelapp.debug.DeviceConfigSettings$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$debug$DeviceConfigSettings$SettingType = new int[SettingType.values().length];

        static {
            try {
                $SwitchMap$com$oculus$panelapp$debug$DeviceConfigSettings$SettingType[SettingType.BOOLEAN.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$debug$DeviceConfigSettings$SettingType[SettingType.LONG.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$debug$DeviceConfigSettings$SettingType[SettingType.DOUBLE.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$debug$DeviceConfigSettings$SettingType[SettingType.STRING.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    static void syncOverriddenValues(Setting[] settingArr) {
        HashMap map = new HashMap();
        for (Setting setting : settingArr) {
            String configParamName = setting.getConfigParamName();
            SettingType settingType = setting.mType;
            Object obj = setting.mOverriddenValue;
            int i = AnonymousClass1.$SwitchMap$com$oculus$panelapp$debug$DeviceConfigSettings$SettingType[settingType.ordinal()];
            int i2 = 4;
            if (i == 1) {
                i2 = 1;
            } else if (i == 2) {
                i2 = 2;
            } else if (i == 3) {
                continue;
            } else {
                if (i != 4) {
                    Log.e(TAG, "resetOverriddenValues: Invalid DeviceConfig setting type: " + settingType.toString());
                    throw new IllegalArgumentException();
                }
                i2 = 3;
            }
            DebugOnlyValueInfo.Builder builder = new DebugOnlyValueInfo.Builder();
            builder.mConfigParamName = configParamName;
            builder.mOverriddenValue = obj;
            builder.mValueType = i2;
            map.put(configParamName, builder.build());
            setting.setOverriddenValue(obj);
        }
        if (map.isEmpty()) {
            return;
        }
        mDeviceConfigClient.debugOnlySetOverriddenParams(map);
    }
}
