package com.oculus.vrshell.config;

import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.res.Resources;
import android.os.Build;
import android.os.Environment;
import android.os.UserManager;
import android.provider.Settings;
import android.text.TextUtils;
import android.util.Log;
import android.util.Pair;
import android.util.TypedValue;
import android.view.ContextThemeWrapper;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.ocui.R;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.deviceconfigclient.DeviceConfigClientBase;
import com.oculus.os.PreferencesManager;
import com.oculus.vrshell.util.AndroidSystemProperties;
import java.io.BufferedReader;
import java.io.File;
import java.io.FileReader;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.util.Iterator;
import java.util.UUID;
import java.util.stream.Collectors;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class BootConfig {
    private static final String TAG = LoggingUtil.tag(BootConfig.class);

    public static class BootConfigResult {
        public boolean isAutomationEnabled = false;
        public boolean isEligibleForDogfood = false;
        public boolean isTestTrackedKeyboardsEnabled = false;
        public boolean isShowUnavailableKeyboardsEnabled = false;
        public boolean isRetailDemoLocked = false;
        public boolean isPersistNotificationsByDefaultEnabled = false;
        public boolean isQuestDesignSystem2Enabled = false;
        public boolean isLightModeEnabled = false;
        public boolean isSpatialDataSharingEnabled = true;
        public String bootConfiguration = "";
        public String versionName = "";
        public String deviceSerial = "";
        public int versionCode = -1;
        public String bootCount = "";
    }

    public static BootConfigResult getBootConfig(Context context, UUID uuid) throws JSONException, PackageManager.NameNotFoundException, IOException {
        String str;
        BufferedReader bufferedReader;
        int i;
        DeviceConfigHolder.initialize(context);
        PreferencesManager preferencesManager = new PreferencesManager();
        BootConfigResult bootConfigResult = new BootConfigResult();
        Pair pair = preferencesManager.getBoolean("automation_enabled");
        bootConfigResult.isAutomationEnabled = (((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue()) || "1".equals(AndroidSystemProperties.getSystemPropertyString("persist.ovr.automation", null));
        bootConfigResult.bootCount = Settings.Global.getString(context.getContentResolver(), "boot_count");
        try {
            PackageInfo packageInfo = context.getPackageManager().getPackageInfo(context.getPackageName(), 0);
            bootConfigResult.versionName = packageInfo.versionName;
            bootConfigResult.versionCode = packageInfo.versionCode;
        } catch (PackageManager.NameNotFoundException unused) {
        }
        JSONObject jSONObjectCreateSystemBootConfig = createSystemBootConfig(context, bootConfigResult, preferencesManager);
        try {
            int iHashCode = Build.DEVICE.hashCode();
            jSONObjectCreateSystemBootConfig.put("deviceSerial", Build.getSerial());
            jSONObjectCreateSystemBootConfig.put("versionName", bootConfigResult.versionName);
            jSONObjectCreateSystemBootConfig.put("versionCode", Integer.toString(bootConfigResult.versionCode));
            jSONObjectCreateSystemBootConfig.put("automationEnabled", bootConfigResult.isAutomationEnabled);
            jSONObjectCreateSystemBootConfig.put("packageName", context.getPackageName());
            jSONObjectCreateSystemBootConfig.put("analyticsSessionId", uuid.toString());
            jSONObjectCreateSystemBootConfig.put("deviceType", iHashCode);
            jSONObjectCreateSystemBootConfig.put("bootCount", bootConfigResult.bootCount);
            jSONObjectCreateSystemBootConfig.put("isPrimaryUser", ((UserManager) context.getSystemService("user")).isSystemUser());
            configureDeviceConfigs(bootConfigResult, jSONObjectCreateSystemBootConfig);
            Pair string = preferencesManager.getString("shell_configuration_type");
            if (((Boolean) string.first).booleanValue() && !TextUtils.isEmpty((CharSequence) string.second)) {
                str = (String) string.second;
            } else {
                str = bootConfigResult.isRetailDemoLocked ? "retail" : "consumer";
            }
            jSONObjectCreateSystemBootConfig.put("shellConfigurationType", str);
            PackageManager packageManager = context.getPackageManager();
            jSONObjectCreateSystemBootConfig.put("systemFeatureFaceTracking", packageManager.hasSystemFeature("oculus.hardware.vr.facetracking"));
            jSONObjectCreateSystemBootConfig.put("systemFeatureEyeTracking", packageManager.hasSystemFeature("oculus.hardware.vr.eyetracking"));
            boolean z = bootConfigResult.isQuestDesignSystem2Enabled || iHashCode == 875062001;
            jSONObjectCreateSystemBootConfig.put("isSystemThemeV2Enabled", z);
            boolean z2 = bootConfigResult.isLightModeEnabled;
            try {
                if (z) {
                    if (z2) {
                        Log.d(TAG, "QDS 2.0 Light Theme.");
                        i = R.style.Theme_Qds_Light;
                    } else {
                        Log.d(TAG, "QDS 2.0 Dark Theme.");
                        i = R.style.Theme_Qds_Dark;
                    }
                } else if (z2) {
                    Log.d(TAG, "OCUI Light Theme.");
                    i = R.style.Theme_Ocui_Light;
                } else {
                    Log.d(TAG, "OCUI Dark Theme.");
                    i = R.style.Theme_Ocui_Dark;
                }
                Resources.Theme theme = new ContextThemeWrapper(context, i).getTheme();
                JSONObject jSONObject = new JSONObject();
                TypedValue typedValue = new TypedValue();
                if (theme.resolveAttribute(R.attr.ocPanelBackground, typedValue, true)) {
                    jSONObject.put("ocPanelBackground", Integer.toHexString(typedValue.data));
                }
                TypedValue typedValue2 = new TypedValue();
                if (theme.resolveAttribute(R.attr.ocPanelControlBarBackground, typedValue2, true)) {
                    jSONObject.put("ocPanelControlBarBackground", Integer.toHexString(typedValue2.data));
                }
                TypedValue typedValue3 = new TypedValue();
                if (theme.resolveAttribute(R.attr.ocTooltipBackground, typedValue3, true)) {
                    jSONObject.put("ocTooltipBackground", Integer.toHexString(typedValue3.data));
                }
                JSONObject jSONObject2 = new JSONObject();
                TypedValue typedValue4 = new TypedValue();
                if (theme.resolveAttribute(R.attr.ocPanelBorderRadius, typedValue4, true)) {
                    jSONObject2.put("ocPanelBorderRadius", typedValue4.data >> 8);
                }
                TypedValue typedValue5 = new TypedValue();
                if (theme.resolveAttribute(R.attr.ocAppTileBorderRadius, typedValue5, true)) {
                    jSONObject2.put("ocAppTileBorderRadius", typedValue5.data >> 8);
                }
                JSONObject jSONObject3 = new JSONObject();
                jSONObject3.put("colors", jSONObject);
                jSONObject3.put("dimensions", jSONObject2);
                jSONObjectCreateSystemBootConfig.put("systemTheme", jSONObject3);
            } catch (JSONException e) {
                Log.w(TAG, "Failed to encode JSON configuration for shell color policy.", e);
            }
            try {
                InputStream inputStreamOpen = context.getAssets().open("config/ui_sounds.json");
                try {
                    InputStreamReader inputStreamReader = new InputStreamReader(inputStreamOpen);
                    try {
                        bufferedReader = new BufferedReader(inputStreamReader);
                        try {
                            jSONObjectCreateSystemBootConfig.put("uiSounds", new JSONObject((String) bufferedReader.lines().collect(Collectors.joining())));
                            bufferedReader.close();
                            inputStreamReader.close();
                            if (inputStreamOpen != null) {
                                inputStreamOpen.close();
                            }
                        } finally {
                        }
                    } catch (Throwable th) {
                        try {
                            inputStreamReader.close();
                        } catch (Throwable unused2) {
                        }
                        throw th;
                    }
                } catch (Throwable th2) {
                    if (inputStreamOpen != null) {
                        try {
                            inputStreamOpen.close();
                        } catch (Throwable unused3) {
                        }
                    }
                    throw th2;
                }
            } catch (IOException | JSONException e2) {
                Log.w(TAG, "Failure loading or parsing config file config/ui_sounds.json. " + e2.getMessage());
            }
            Pair pair2 = preferencesManager.getBoolean("debug_enable_boot_configuration_overrides");
            if (((Boolean) pair2.first).booleanValue() && ((Boolean) pair2.second).booleanValue()) {
                File file = new File(Environment.getExternalStorageDirectory(), "boot_config.json");
                if (file.exists()) {
                    try {
                        try {
                            FileReader fileReader = new FileReader(file);
                            try {
                                bufferedReader = new BufferedReader(fileReader);
                                try {
                                    mergeJSONObjects(jSONObjectCreateSystemBootConfig, new JSONObject((String) bufferedReader.lines().collect(Collectors.joining())));
                                    bufferedReader.close();
                                    fileReader.close();
                                } finally {
                                }
                            } catch (Throwable th3) {
                                try {
                                    fileReader.close();
                                } catch (Throwable unused4) {
                                }
                                throw th3;
                            }
                        } catch (JSONException e3) {
                            Log.w(TAG, "Error parsing boot_config.json file. " + e3.getMessage());
                        }
                    } catch (IOException e4) {
                        Log.w(TAG, "Error reading boot_config.json file. " + e4.getMessage());
                    }
                }
            }
        } catch (JSONException e5) {
            Log.e(TAG, "Failure configuring boot configuration.", e5);
        }
        bootConfigResult.deviceSerial = Build.getSerial();
        bootConfigResult.bootConfiguration = jSONObjectCreateSystemBootConfig.toString();
        return bootConfigResult;
    }

    private static void configureDeviceConfigs(BootConfigResult bootConfigResult, JSONObject jSONObject) throws JSONException {
        DeviceConfigClient deviceConfigHolder = DeviceConfigHolder.getInstance();
        JSONObject jSONObject2 = new JSONObject();
        for (String str : BootConfigs.DEVICE_CONFIGS) {
            DeviceConfigClientBase.ParamType paramType = deviceConfigHolder.getParamType(str);
            int i = AnonymousClass1.$SwitchMap$com$oculus$deviceconfigclient$DeviceConfigClientBase$ParamType[paramType.ordinal()];
            if (i == 1) {
                jSONObject2.put(str, deviceConfigHolder.getBoolean(str));
            } else if (i == 2) {
                jSONObject2.put(str, deviceConfigHolder.getLong(str));
            } else if (i == 3) {
                jSONObject2.put(str, deviceConfigHolder.getString(str));
            } else if (i == 4) {
                jSONObject2.put(str, deviceConfigHolder.getDouble(str));
            } else {
                throw new RuntimeException("Invalid paramType " + paramType.toString() + " for config " + str);
            }
        }
        jSONObject.put("deviceConfigs", jSONObject2);
        bootConfigResult.isEligibleForDogfood = jSONObject2.getBoolean("oculus_systemshell:oculus_quest_dogfooding_update");
        bootConfigResult.isTestTrackedKeyboardsEnabled = jSONObject2.getBoolean("oculus_shared_systemshell:oculus_vrshell_enable_test_keyboards");
        bootConfigResult.isShowUnavailableKeyboardsEnabled = jSONObject2.getBoolean("oculus_shared_systemshell:oculus_vrshell_tracked_keyboard_show_unavailable");
        bootConfigResult.isRetailDemoLocked = jSONObject2.getBoolean("oculus_systemshell:oculus_vrshell_core_quest_retaildemo");
        bootConfigResult.isPersistNotificationsByDefaultEnabled = jSONObject2.getBoolean("oculus_shared_systemshell:vaac_persist_notifications_by_default");
        bootConfigResult.isQuestDesignSystem2Enabled = jSONObject2.getBoolean("oculus_systemshell:oculus_ocui_enable_qds_2");
        bootConfigResult.isSpatialDataSharingEnabled = jSONObject2.getBoolean("oculus_systemshell:xr_spatial_anchor_sharing_privacy_dialog");
    }

    /* renamed from: com.oculus.vrshell.config.BootConfig$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$deviceconfigclient$DeviceConfigClientBase$ParamType = new int[DeviceConfigClientBase.ParamType.values().length];

        static {
            try {
                $SwitchMap$com$oculus$deviceconfigclient$DeviceConfigClientBase$ParamType[DeviceConfigClientBase.ParamType.BOOLEAN.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$deviceconfigclient$DeviceConfigClientBase$ParamType[DeviceConfigClientBase.ParamType.LONG.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$deviceconfigclient$DeviceConfigClientBase$ParamType[DeviceConfigClientBase.ParamType.STRING.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$deviceconfigclient$DeviceConfigClientBase$ParamType[DeviceConfigClientBase.ParamType.DOUBLE.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    private static JSONObject createSystemBootConfig(Context context, BootConfigResult bootConfigResult, PreferencesManager preferencesManager) throws JSONException {
        JSONObject jSONObject = new JSONObject();
        try {
            Pair string = preferencesManager.getString("default_shell_application");
            if (((Boolean) string.first).booleanValue() && !TextUtils.isEmpty((CharSequence) string.second)) {
                jSONObject.put("defaultApp", string.second);
            }
            bootConfigResult.isLightModeEnabled = (context.getResources().getConfiguration().uiMode & 48) == 16;
            jSONObject.put("isLightModeEnabled", bootConfigResult.isLightModeEnabled);
        } catch (JSONException e) {
            Log.w(TAG, "Failed to encode JSON configuration for automation.", e);
        }
        return jSONObject;
    }

    private static void mergeJSONObjects(JSONObject jSONObject, JSONObject jSONObject2) throws JSONException {
        Iterator<String> itKeys = jSONObject2.keys();
        while (itKeys.hasNext()) {
            String next = itKeys.next();
            Object obj = jSONObject2.get(next);
            Object objOpt = jSONObject.opt(next);
            if ((obj instanceof JSONObject) && (objOpt instanceof JSONObject)) {
                mergeJSONObjects((JSONObject) objOpt, (JSONObject) obj);
            } else {
                jSONObject.put(next, obj);
            }
        }
    }
}
