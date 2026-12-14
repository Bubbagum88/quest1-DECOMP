package com.oculus.deviceconfigclient;

import android.content.Context;
import android.content.res.AssetManager;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.mobileconfig.metadata.ParamsMapEntry;
import com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient;
import com.oculus.deviceconfigclient.DeviceConfigClientBase;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger;
import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DeviceConfigClient extends DeviceConfigClientBase {
    private static final String PARAMS_DEFAULT_FILENAME = "params_default.txt";
    private static final String TAG = "DeviceConfigClient";
    private final Map<String, Object> mParamsDefaults;

    public DeviceConfigClient(Context context) {
        this(context, new DeviceConfigClientBase.Configuration());
    }

    public DeviceConfigClient(Context context, DeviceConfigClientBase.Configuration configuration) {
        super(context, configuration);
        this.mParamsDefaults = new HashMap();
        init();
    }

    public DeviceConfigClient(Context context, MobileConfigBaseClient mobileConfigClient) {
        super(context, mobileConfigClient);
        this.mParamsDefaults = new HashMap();
        init();
    }

    private void init() {
        fillParamsDefaults();
        postConstructor();
    }

    public boolean getBoolean(String paramName) {
        return internalGetBoolean(paramName);
    }

    public double getDouble(String paramName) {
        return internalGetDouble(paramName);
    }

    public long getLong(String paramName) {
        return internalGetLong(paramName);
    }

    public String getString(String paramName) {
        return internalGetString(paramName);
    }

    public boolean getDeviceBoolean(String paramName) {
        return internalGetDeviceBoolean(paramName);
    }

    public double getDeviceDouble(String paramName) {
        return internalGetDeviceDouble(paramName);
    }

    public long getDeviceLong(String paramName) {
        return internalGetDeviceLong(paramName);
    }

    public String getDeviceString(String paramName) {
        return internalGetDeviceString(paramName);
    }

    private void fillParamsDefaults() {
        String line;
        AssetManager am = this.mContext.getAssets();
        try {
            BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(am.open(PARAMS_DEFAULT_FILENAME)));
            boolean checkHeader = true;
            while (true) {
                try {
                    line = bufferedReader.readLine();
                } finally {
                }
                if (line != null) {
                    if (checkHeader) {
                        if (!line.startsWith("@generated")) {
                            if (!line.equals("DeviceConfig,params_default.txt,V1")) {
                                DeviceConfigTelemetryLogger.logInvalidDefaultsFileHeader(this.mContext, "Unexpected header in param defaults file : <" + line + ">", PARAMS_DEFAULT_FILENAME);
                                bufferedReader.close();
                                return;
                            }
                            checkHeader = false;
                        }
                    } else if (!line.isEmpty()) {
                        String[] splitLine = line.split("=", 2);
                        if (splitLine.length != 2) {
                            BLog.e(TAG, "Incorrect default format for param '%s'", line);
                        } else {
                            String configParamName = splitLine[0];
                            String defaultValueAsString = splitLine[1];
                            ParamsMapEntry entry = this.mParamsMapEntries.get(configParamName);
                            if (entry == null) {
                                BLog.e(TAG, "Can't set default for unknown param '%s'", configParamName);
                            } else {
                                int paramType = entry.paramType;
                                if (paramType == 1) {
                                    Object defaultValue = Boolean.valueOf(Boolean.parseBoolean(defaultValueAsString));
                                    if (sDebugLogs) {
                                        BLog.d(TAG, "Set boolean default value '%s' for param '%s'", defaultValue, configParamName);
                                    }
                                    this.mParamsDefaults.put(configParamName, defaultValue);
                                } else if (paramType == 2) {
                                    Object defaultValue2 = Long.valueOf(Long.parseLong(defaultValueAsString));
                                    if (sDebugLogs) {
                                        BLog.d(TAG, "Set long default value '%s' for param '%s'", defaultValue2, configParamName);
                                    }
                                    this.mParamsDefaults.put(configParamName, defaultValue2);
                                } else if (paramType == 3) {
                                    if (sDebugLogs) {
                                        BLog.d(TAG, "Set string default value '%s' for param '%s'", defaultValueAsString, configParamName);
                                    }
                                    this.mParamsDefaults.put(configParamName, defaultValueAsString);
                                } else if (paramType == 4) {
                                    Object defaultValue3 = Double.valueOf(Double.parseDouble(defaultValueAsString));
                                    if (sDebugLogs) {
                                        BLog.d(TAG, "Set double default value '%s' for param '%s'", defaultValue3, configParamName);
                                    }
                                    this.mParamsDefaults.put(configParamName, defaultValue3);
                                } else {
                                    try {
                                        BLog.e(TAG, "Unsupported param type %s", Integer.valueOf(paramType));
                                    } catch (NumberFormatException e) {
                                        String errorMessage = String.format("Cannot convert default value '%s' to type %s", defaultValueAsString, Integer.valueOf(paramType));
                                        DeviceConfigTelemetryLogger.logIncorrectDefaultValue(this.mContext, errorMessage, configParamName);
                                    }
                                }
                            }
                        }
                    }
                } else {
                    bufferedReader.close();
                    return;
                }
            }
        } catch (IOException e2) {
            DeviceConfigTelemetryLogger.logMissingDefaultFile(this.mContext, "IOException while reading default params file", PARAMS_DEFAULT_FILENAME);
        }
    }

    @Override // com.oculus.deviceconfigclient.DeviceConfigClientBase
    protected DeviceConfigClientBase.ParamType getDefaultType(String paramName) {
        Object defaultValue = this.mParamsDefaults.get(paramName);
        if (defaultValue instanceof Boolean) {
            return DeviceConfigClientBase.ParamType.BOOLEAN;
        }
        if (defaultValue instanceof Long) {
            return DeviceConfigClientBase.ParamType.LONG;
        }
        if (defaultValue instanceof Double) {
            return DeviceConfigClientBase.ParamType.DOUBLE;
        }
        if (defaultValue instanceof String) {
            return DeviceConfigClientBase.ParamType.STRING;
        }
        return DeviceConfigClientBase.ParamType.UNKNOWN;
    }

    @Override // com.oculus.deviceconfigclient.DeviceConfigClientBase
    protected Boolean getBooleanDefault(String paramName) {
        Object defaultValue = this.mParamsDefaults.get(paramName);
        if (defaultValue instanceof Boolean) {
            return (Boolean) defaultValue;
        }
        return DEFAULT_BOOLEAN;
    }

    @Override // com.oculus.deviceconfigclient.DeviceConfigClientBase
    protected Double getDoubleDefault(String paramName) {
        Object defaultValue = this.mParamsDefaults.get(paramName);
        if (defaultValue instanceof Double) {
            return (Double) defaultValue;
        }
        return DEFAULT_DOUBLE;
    }

    @Override // com.oculus.deviceconfigclient.DeviceConfigClientBase
    protected Long getLongDefault(String paramName) {
        Object defaultValue = this.mParamsDefaults.get(paramName);
        if (defaultValue instanceof Long) {
            return (Long) defaultValue;
        }
        return DEFAULT_LONG;
    }

    @Override // com.oculus.deviceconfigclient.DeviceConfigClientBase
    protected String getStringDefault(String paramName) {
        Object defaultValue = this.mParamsDefaults.get(paramName);
        if (defaultValue instanceof String) {
            return (String) defaultValue;
        }
        return "";
    }
}
