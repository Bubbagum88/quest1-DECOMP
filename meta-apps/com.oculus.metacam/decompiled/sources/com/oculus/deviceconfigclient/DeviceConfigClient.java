package com.oculus.deviceconfigclient;

import android.content.Context;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.mobileconfig.factory.MobileConfigOptions;
import com.facebook.mobileconfig.metadata.ParamsMapEntry;
import com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.oculus.deviceconfigclient.DeviceConfigClientBase;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientSubEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger;
import com.oculus.deviceconfigclient.shared.logging.ValueType;
import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.util.HashMap;
import java.util.Locale;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DeviceConfigClient extends DeviceConfigClientBase {
    public final Map<String, Object> mParamsDefaults;

    public DeviceConfigClient(Context context) {
        super(context, new DeviceConfigClientBase.Configuration());
        Boolean bool;
        this.mParamsDefaults = new HashMap();
        fillParamsDefaults();
        ValueInfo valueFromMemoryState = DeviceConfigClientBase.getValueFromMemoryState(this, this.mMemoryState.mBooleanValues, "oculus_shared_deviceconfig:debug_logs");
        if (valueFromMemoryState != null) {
            bool = (Boolean) valueFromMemoryState.getValueOnly();
        } else {
            bool = null;
        }
        if (bool != null) {
            boolean booleanValue = bool.booleanValue();
            DeviceConfigClientBase.sDebugLogs = booleanValue;
            DeviceConfigTelemetryLogger.sDebugLogs = booleanValue;
        }
        Double loggingSamplingRate = DeviceConfigClientBase.getLoggingSamplingRate(this, "oculus_shared_deviceconfig:logging_rate_debug");
        if (loggingSamplingRate != null) {
            DeviceConfigTelemetryLogger.sLoggingRateDebug = (float) loggingSamplingRate.doubleValue();
        }
        Double loggingSamplingRate2 = DeviceConfigClientBase.getLoggingSamplingRate(this, "oculus_shared_deviceconfig:logging_rate_success");
        if (loggingSamplingRate2 != null) {
            DeviceConfigTelemetryLogger.sLoggingRateSuccess = (float) loggingSamplingRate2.doubleValue();
        }
        Double loggingSamplingRate3 = DeviceConfigClientBase.getLoggingSamplingRate(this, "oculus_shared_deviceconfig:logging_rate_error");
        if (loggingSamplingRate3 != null) {
            DeviceConfigTelemetryLogger.sLoggingRateError = (float) loggingSamplingRate3.doubleValue();
        }
        Double loggingSamplingRate4 = DeviceConfigClientBase.getLoggingSamplingRate(this, "oculus_shared_deviceconfig:logging_rate_exposure");
        if (loggingSamplingRate4 != null) {
            DeviceConfigTelemetryLogger.sLoggingRateExposure = (float) loggingSamplingRate4.doubleValue();
        }
        Context context2 = this.mContext;
        long currentTimeMillis = System.currentTimeMillis() - this.mStartTime;
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context2, DeviceConfigTelemetryLogger.sLoggingRateDebug);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.CLIENT_INSTANCE_CREATED);
        deviceConfigClientEvent.setLatency(currentTimeMillis);
        deviceConfigClientEvent.log();
        if (DeviceConfigTelemetryLogger.sDebugLogs) {
            BLog.d(DeviceConfigTelemetryLogger.TAG, "Instance created - latency: %s ms", Long.valueOf(currentTimeMillis));
        }
        BLog.d("DeviceConfigClient", "Initialized DeviceConfigClient Instance");
    }

    private void fillParamsDefaults() {
        Context context = this.mContext;
        try {
            BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(context.getAssets().open("params_default.txt")));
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
                                DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, DeviceConfigTelemetryLogger.sLoggingRateError);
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
                        String[] split = readLine.split(InbandTelemetryBweEstimate.KEY_VALUE_SEPARATOR, 2);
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
                                    if (DeviceConfigClientBase.sDebugLogs) {
                                        BLog.d("DeviceConfigClient", "Set boolean default value '%s' for param '%s'", valueOf, str2);
                                    }
                                    this.mParamsDefaults.put(str2, valueOf);
                                } else if (i == 2) {
                                    Long valueOf2 = Long.valueOf(Long.parseLong(str3));
                                    if (DeviceConfigClientBase.sDebugLogs) {
                                        BLog.d("DeviceConfigClient", "Set long default value '%s' for param '%s'", valueOf2, str2);
                                    }
                                    this.mParamsDefaults.put(str2, valueOf2);
                                } else if (i == 3) {
                                    if (DeviceConfigClientBase.sDebugLogs) {
                                        BLog.d("DeviceConfigClient", "Set string default value '%s' for param '%s'", str3, str2);
                                    }
                                    this.mParamsDefaults.put(str2, str3);
                                } else if (i == 4) {
                                    Double valueOf3 = Double.valueOf(Double.parseDouble(str3));
                                    if (DeviceConfigClientBase.sDebugLogs) {
                                        BLog.d("DeviceConfigClient", "Set double default value '%s' for param '%s'", valueOf3, str2);
                                    }
                                    this.mParamsDefaults.put(str2, valueOf3);
                                } else {
                                    try {
                                        BLog.e("DeviceConfigClient", "Unsupported param type %s", Integer.valueOf(i));
                                    } catch (NumberFormatException unused) {
                                        String format = String.format("Cannot convert default value '%s' to type %s", str3, Integer.valueOf(i));
                                        DeviceConfigClientEvent deviceConfigClientEvent2 = new DeviceConfigClientEvent(context, DeviceConfigTelemetryLogger.sLoggingRateError);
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
            DeviceConfigClientEvent deviceConfigClientEvent3 = new DeviceConfigClientEvent(context, DeviceConfigTelemetryLogger.sLoggingRateError);
            deviceConfigClientEvent3.setClientSubEvent(DeviceConfigClientSubEvent.MISSING_DEFAULT_VALUES);
            deviceConfigClientEvent3.setErrorMessage("IOException while reading default params file");
            deviceConfigClientEvent3.log();
            BLog.e(DeviceConfigTelemetryLogger.TAG, "%s: %s", "IOException while reading default params file", "params_default.txt");
        }
    }

    @Override // com.oculus.deviceconfigclient.DeviceConfigClientBase
    public Boolean getBooleanDefault(String str) {
        Object obj = this.mParamsDefaults.get(str);
        if (obj instanceof Boolean) {
            return (Boolean) obj;
        }
        return DeviceConfigClientBase.DEFAULT_BOOLEAN;
    }

    @Override // com.oculus.deviceconfigclient.DeviceConfigClientBase
    public DeviceConfigClientBase.ParamType getDefaultType(String str) {
        Object obj = this.mParamsDefaults.get(str);
        if (obj instanceof Boolean) {
            return DeviceConfigClientBase.ParamType.BOOLEAN;
        }
        if (obj instanceof Long) {
            return DeviceConfigClientBase.ParamType.LONG;
        }
        if (obj instanceof Double) {
            return DeviceConfigClientBase.ParamType.DOUBLE;
        }
        if (obj instanceof String) {
            return DeviceConfigClientBase.ParamType.STRING;
        }
        return DeviceConfigClientBase.ParamType.UNKNOWN;
    }

    public boolean getDeviceBoolean(String str) {
        Boolean bool;
        long currentTimeMillis = System.currentTimeMillis();
        try {
            if (!this.mSubscribeSucceeded.get()) {
                DeviceConfigTelemetryLogger.logNotSubscribedError(this.mContext, String.format(Locale.US, "Calling getDeviceBoolean(%s) when not subscribed. Return value from local cache.", str));
                return internalGetBoolean(str);
            }
            if (!DeviceConfigClientBase.isParamValid(this, str, 1)) {
                DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, ValueType.DEVICE_BOOLEAN, str);
                return this.mDebugCache.putAndReturn(str, DeviceConfigClientBase.DEFAULT_BOOLEAN, "DEFAULT_VALUE");
            }
            Map<String, ValueInfo<Boolean>> map = this.mMemoryState.mBooleanValues;
            ValueInfo fromMemoryStateAndSendExposureToService = DeviceConfigClientBase.getFromMemoryStateAndSendExposureToService(this, map, str, DeviceConfigClientBase.MemoryStateValueSourceType.SERVICE_CACHED);
            if (fromMemoryStateAndSendExposureToService != null && (bool = (Boolean) fromMemoryStateAndSendExposureToService.getValueAndSetReturned()) != null) {
                String source = fromMemoryStateAndSendExposureToService.getSource();
                DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DEVICE_BOOLEAN, str, String.valueOf(bool), source, System.currentTimeMillis() - currentTimeMillis, fromMemoryStateAndSendExposureToService.getLoggingId(), Boolean.valueOf(fromMemoryStateAndSendExposureToService.mSessionless));
                return this.mDebugCache.putAndReturn(str, bool, source);
            }
            MobileConfigBaseClient mobileConfigBaseClient = this.mMobileConfigClient;
            if (mobileConfigBaseClient == null) {
                return DeviceConfigClientBase.getBooleanDefaultAndSendTelemetry(this, str, currentTimeMillis).booleanValue();
            }
            boolean booleanValue = getBooleanDefault(str).booleanValue();
            MobileConfigOptions mobileConfigOptions = this.mMobileConfigOptions;
            boolean booleanWithOptions = mobileConfigBaseClient.getBooleanWithOptions(str, booleanValue, mobileConfigOptions, this.mSessionInfo);
            String valueSourceString = DeviceConfigClientBase.getValueSourceString(mobileConfigOptions);
            DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DEVICE_BOOLEAN, str, String.valueOf(booleanWithOptions), valueSourceString, System.currentTimeMillis() - currentTimeMillis, "unknown_logging_id_for_service_value", null);
            Boolean valueOf = Boolean.valueOf(booleanWithOptions);
            DeviceConfigClientBase.updateMemoryStateValueDirectlyFromService(this, map, str, valueOf);
            return this.mDebugCache.putAndReturn(str, valueOf, valueSourceString);
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logGetValueFailure(this.mContext, ValueType.DEVICE_BOOLEAN, str, e);
            return DeviceConfigClientBase.getBooleanDefaultAndSendTelemetry(this, str, currentTimeMillis).booleanValue();
        }
    }

    public long getDeviceLong(String str) {
        Long l;
        long currentTimeMillis = System.currentTimeMillis();
        try {
            if (!this.mSubscribeSucceeded.get()) {
                DeviceConfigTelemetryLogger.logNotSubscribedError(this.mContext, String.format(Locale.US, "Calling getDeviceLong(%s) when not subscribed. Return value from local cache.", str));
                return internalGetLong(str);
            }
            if (!DeviceConfigClientBase.isParamValid(this, str, 2)) {
                DeviceConfigTelemetryLogger.logInvalidInputParam(this.mContext, ValueType.DEVICE_LONG, str);
                return this.mDebugCache.putAndReturn(str, DeviceConfigClientBase.DEFAULT_LONG, "DEFAULT_VALUE");
            }
            Map<String, ValueInfo<Long>> map = this.mMemoryState.mLongValues;
            ValueInfo fromMemoryStateAndSendExposureToService = DeviceConfigClientBase.getFromMemoryStateAndSendExposureToService(this, map, str, DeviceConfigClientBase.MemoryStateValueSourceType.SERVICE_CACHED);
            if (fromMemoryStateAndSendExposureToService != null && (l = (Long) fromMemoryStateAndSendExposureToService.getValueAndSetReturned()) != null) {
                String source = fromMemoryStateAndSendExposureToService.getSource();
                DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DEVICE_LONG, str, String.valueOf(l), source, System.currentTimeMillis() - currentTimeMillis, fromMemoryStateAndSendExposureToService.getLoggingId(), Boolean.valueOf(fromMemoryStateAndSendExposureToService.mSessionless));
                return this.mDebugCache.putAndReturn(str, l, source);
            }
            MobileConfigBaseClient mobileConfigBaseClient = this.mMobileConfigClient;
            if (mobileConfigBaseClient == null) {
                return DeviceConfigClientBase.getLongDefaultAndSendTelemetry(this, str, currentTimeMillis).longValue();
            }
            long longValue = getLongDefault(str).longValue();
            MobileConfigOptions mobileConfigOptions = this.mMobileConfigOptions;
            long longWithOptions = mobileConfigBaseClient.getLongWithOptions(str, longValue, mobileConfigOptions, this.mSessionInfo);
            String valueSourceString = DeviceConfigClientBase.getValueSourceString(mobileConfigOptions);
            DeviceConfigTelemetryLogger.logGetValueSuccess(this.mContext, ValueType.DEVICE_LONG, str, String.valueOf(longWithOptions), valueSourceString, System.currentTimeMillis() - currentTimeMillis, "unknown_logging_id_for_service_value", null);
            Long valueOf = Long.valueOf(longWithOptions);
            DeviceConfigClientBase.updateMemoryStateValueDirectlyFromService(this, map, str, valueOf);
            return this.mDebugCache.putAndReturn(str, valueOf, valueSourceString);
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logGetValueFailure(this.mContext, ValueType.DEVICE_LONG, str, e);
            return DeviceConfigClientBase.getLongDefaultAndSendTelemetry(this, str, currentTimeMillis).longValue();
        }
    }

    @Override // com.oculus.deviceconfigclient.DeviceConfigClientBase
    public Double getDoubleDefault(String str) {
        Object obj = this.mParamsDefaults.get(str);
        if (obj instanceof Double) {
            return (Double) obj;
        }
        return DeviceConfigClientBase.DEFAULT_DOUBLE;
    }

    @Override // com.oculus.deviceconfigclient.DeviceConfigClientBase
    public Long getLongDefault(String str) {
        Object obj = this.mParamsDefaults.get(str);
        if (obj instanceof Long) {
            return (Long) obj;
        }
        return DeviceConfigClientBase.DEFAULT_LONG;
    }

    @Override // com.oculus.deviceconfigclient.DeviceConfigClientBase
    public String getStringDefault(String str) {
        Object obj = this.mParamsDefaults.get(str);
        return obj instanceof String ? (String) obj : "";
    }
}
