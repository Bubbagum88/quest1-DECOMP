package com.oculus.deviceconfigclient;

import android.content.Context;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.mobileconfig.metadata.ParamsMapEntry;
import com.oculus.deviceconfigclient.DeviceConfigClientBase;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientSubEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger;
import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class DeviceConfigClient extends DeviceConfigClientBase {
    private final Map<String, Object> mParamsDefaults;

    public DeviceConfigClient(Context context) {
        this(context, new DeviceConfigClientBase.Configuration());
    }

    private DeviceConfigClient(Context context, DeviceConfigClientBase.Configuration configuration) {
        super(context, configuration);
        this.mParamsDefaults = new HashMap();
        fillParamsDefaults();
        postConstructor();
    }

    public final boolean getBoolean(String str) {
        return internalGetBoolean(str);
    }

    public final long getLong(String str) {
        return internalGetLong(str);
    }

    private void fillParamsDefaults() {
        try {
            BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(this.mContext.getAssets().open("params_default.txt")));
            boolean z = true;
            while (true) {
                try {
                    String readLine = bufferedReader.readLine();
                    if (readLine == null) {
                        bufferedReader.close();
                        return;
                    }
                    if (z) {
                        if (readLine.startsWith("@generated")) {
                            continue;
                        } else {
                            if (!readLine.equals("DeviceConfig,params_default.txt,V1")) {
                                String str = "Unexpected header in param defaults file : <" + readLine + ">";
                                DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(this.mContext, DeviceConfigTelemetryLogger.sLoggingRateError);
                                deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.INVALID_DEFAULTS_FILE_HEADER);
                                deviceConfigClientEvent.setErrorMessage(str);
                                deviceConfigClientEvent.log();
                                BLog.e(DeviceConfigTelemetryLogger.TAG, "%s: %s", str, "params_default.txt");
                                bufferedReader.close();
                                return;
                            }
                            z = false;
                        }
                    } else if (!readLine.isEmpty()) {
                        String[] split = readLine.split("=", 2);
                        if (split.length != 2) {
                            BLog.e("DeviceConfigClient", "Incorrect default format for param '%s'", readLine);
                        } else {
                            String str2 = split[0];
                            String str3 = split[1];
                            ParamsMapEntry paramsMapEntry = this.mParamsMapEntries.get(str2);
                            if (paramsMapEntry == null) {
                                BLog.e("DeviceConfigClient", "Can't set default for unknown param '%s'", str2);
                            } else {
                                int i = paramsMapEntry.paramType;
                                if (i == 1) {
                                    Boolean valueOf = Boolean.valueOf(Boolean.parseBoolean(str3));
                                    if (sDebugLogs) {
                                        BLog.d("DeviceConfigClient", "Set boolean default value '%s' for param '%s'", valueOf, str2);
                                    }
                                    this.mParamsDefaults.put(str2, valueOf);
                                } else if (i == 2) {
                                    Long valueOf2 = Long.valueOf(Long.parseLong(str3));
                                    if (sDebugLogs) {
                                        BLog.d("DeviceConfigClient", "Set long default value '%s' for param '%s'", valueOf2, str2);
                                    }
                                    this.mParamsDefaults.put(str2, valueOf2);
                                } else if (i == 3) {
                                    if (sDebugLogs) {
                                        BLog.d("DeviceConfigClient", "Set string default value '%s' for param '%s'", str3, str2);
                                    }
                                    this.mParamsDefaults.put(str2, str3);
                                } else if (i == 4) {
                                    Double valueOf3 = Double.valueOf(Double.parseDouble(str3));
                                    if (sDebugLogs) {
                                        BLog.d("DeviceConfigClient", "Set double default value '%s' for param '%s'", valueOf3, str2);
                                    }
                                    this.mParamsDefaults.put(str2, valueOf3);
                                } else {
                                    try {
                                        BLog.e("DeviceConfigClient", "Unsupported param type %s", Integer.valueOf(i));
                                    } catch (NumberFormatException unused) {
                                        String format = String.format("Cannot convert default value '%s' to type %s", str3, Integer.valueOf(i));
                                        DeviceConfigClientEvent deviceConfigClientEvent2 = new DeviceConfigClientEvent(this.mContext, DeviceConfigTelemetryLogger.sLoggingRateError);
                                        deviceConfigClientEvent2.setClientSubEvent(DeviceConfigClientSubEvent.INCORRECT_DEFAULT_VALUE);
                                        deviceConfigClientEvent2.setErrorMessage(format);
                                        deviceConfigClientEvent2.setParamName(str2);
                                        deviceConfigClientEvent2.log();
                                        BLog.e(DeviceConfigTelemetryLogger.TAG, "%s: %s", format, str2);
                                    }
                                }
                            }
                        }
                    }
                } catch (Throwable th) {
                    try {
                        bufferedReader.close();
                    } catch (Throwable unused2) {
                    }
                    throw th;
                }
            }
        } catch (IOException unused3) {
            DeviceConfigClientEvent deviceConfigClientEvent3 = new DeviceConfigClientEvent(this.mContext, DeviceConfigTelemetryLogger.sLoggingRateError);
            deviceConfigClientEvent3.setClientSubEvent(DeviceConfigClientSubEvent.MISSING_DEFAULT_VALUES);
            deviceConfigClientEvent3.setErrorMessage("IOException while reading default params file");
            deviceConfigClientEvent3.log();
            BLog.e(DeviceConfigTelemetryLogger.TAG, "%s: %s", "IOException while reading default params file", "params_default.txt");
        }
    }

    @Override // com.oculus.deviceconfigclient.DeviceConfigClientBase
    protected final int getDefaultType$8775785(String str) {
        Object obj = this.mParamsDefaults.get(str);
        if (obj instanceof Boolean) {
            return DeviceConfigClientBase.ParamType.BOOLEAN$2f02eb44;
        }
        if (obj instanceof Long) {
            return DeviceConfigClientBase.ParamType.LONG$2f02eb44;
        }
        if (obj instanceof Double) {
            return DeviceConfigClientBase.ParamType.DOUBLE$2f02eb44;
        }
        if (obj instanceof String) {
            return DeviceConfigClientBase.ParamType.STRING$2f02eb44;
        }
        return DeviceConfigClientBase.ParamType.UNKNOWN$2f02eb44;
    }

    @Override // com.oculus.deviceconfigclient.DeviceConfigClientBase
    protected final Boolean getBooleanDefault(String str) {
        Object obj = this.mParamsDefaults.get(str);
        if (obj instanceof Boolean) {
            return (Boolean) obj;
        }
        return DEFAULT_BOOLEAN;
    }

    @Override // com.oculus.deviceconfigclient.DeviceConfigClientBase
    protected final Double getDoubleDefault(String str) {
        Object obj = this.mParamsDefaults.get(str);
        if (obj instanceof Double) {
            return (Double) obj;
        }
        return DEFAULT_DOUBLE;
    }

    @Override // com.oculus.deviceconfigclient.DeviceConfigClientBase
    protected final Long getLongDefault(String str) {
        Object obj = this.mParamsDefaults.get(str);
        if (obj instanceof Long) {
            return (Long) obj;
        }
        return DEFAULT_LONG;
    }

    @Override // com.oculus.deviceconfigclient.DeviceConfigClientBase
    protected final String getStringDefault(String str) {
        Object obj = this.mParamsDefaults.get(str);
        return obj instanceof String ? (String) obj : "";
    }
}
