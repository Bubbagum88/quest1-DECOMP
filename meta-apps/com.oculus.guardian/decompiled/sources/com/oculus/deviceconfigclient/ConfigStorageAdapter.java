package com.oculus.deviceconfigclient;

import android.content.Context;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigclient.ValueInfo;
import com.oculus.deviceconfigclient.shared.Constants;
import com.oculus.deviceconfigclient.shared.StorageInternalRepresentation;
import com.oculus.deviceconfigclient.shared.StorageParam;
import java.util.Map;
import org.json.JSONException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
class ConfigStorageAdapter {
    private static final String TAG = ConfigStorageAdapter.class.getSimpleName();

    ConfigStorageAdapter() {
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:11:0x004d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public static ConfigMemoryState createMemoryStateFromStorageCache(Context context) throws JSONException {
        BLog.d(TAG, "Calling createMemoryStateFromStorageCache");
        ConfigMemoryState memoryState = new ConfigMemoryState();
        StorageInternalRepresentation internalRepresentation = ConfigStorageCache.readRepresentationFromStorageCache(context);
        String paramsMapVersion = internalRepresentation.ParamsMapVersion;
        if (paramsMapVersion != null) {
            memoryState.setParamsMapVersion(paramsMapVersion);
        }
        for (StorageParam param : internalRepresentation.Params) {
            String paramName = param.getName();
            String paramType = param.getType();
            String paramValue = param.getValue();
            String logginId = param.getLoggingId();
            boolean isSessionless = param.isSessionless();
            char c = 65535;
            try {
                switch (paramType.hashCode()) {
                    case -1325958191:
                        if (paramType.equals(Constants.DOUBLE_TYPE_JSON_VALUE)) {
                            c = 1;
                            break;
                        } else {
                            break;
                        }
                    case -891985903:
                        if (paramType.equals(Constants.STRING_TYPE_JSON_VALUE)) {
                            c = 3;
                            break;
                        }
                        break;
                    case 3327612:
                        if (paramType.equals(Constants.LONG_TYPE_JSON_VALUE)) {
                            c = 2;
                            break;
                        }
                        break;
                    case 64711720:
                        if (paramType.equals(Constants.BOOLEAN_TYPE_JSON_VALUE)) {
                            c = 0;
                            break;
                        }
                        break;
                }
                if (c == 0) {
                    Boolean value = Boolean.valueOf(Boolean.parseBoolean(paramValue));
                    ValueInfo<Boolean> valueInfo = new ValueInfo<>(value, ValueInfo.ValueSetFlags.FromCache);
                    valueInfo.setLoggingId(logginId, isSessionless);
                    memoryState.getBooleanValues().put(paramName, valueInfo);
                } else if (c == 1) {
                    Double value2 = Double.valueOf(Double.parseDouble(paramValue));
                    ValueInfo<Double> valueInfo2 = new ValueInfo<>(value2, ValueInfo.ValueSetFlags.FromCache);
                    valueInfo2.setLoggingId(logginId, isSessionless);
                    memoryState.getDoubleValues().put(paramName, valueInfo2);
                } else if (c == 2) {
                    Long value3 = Long.valueOf(Long.parseLong(paramValue));
                    ValueInfo<Long> valueInfo3 = new ValueInfo<>(value3, ValueInfo.ValueSetFlags.FromCache);
                    valueInfo3.setLoggingId(logginId, isSessionless);
                    memoryState.getLongValues().put(paramName, valueInfo3);
                } else if (c == 3) {
                    ValueInfo<String> valueInfo4 = new ValueInfo<>(paramValue, ValueInfo.ValueSetFlags.FromCache);
                    valueInfo4.setLoggingId(logginId, isSessionless);
                    memoryState.getStringValues().put(paramName, valueInfo4);
                } else {
                    BLog.e(TAG, "incorrect type '%s' in cached Config Param '%s' with value '%s'", paramType, paramName, paramValue);
                }
            } catch (Exception e) {
                BLog.e(TAG, e, "Could not convert value '%s' to type '%s' in cached Config Param '%s'", paramValue, paramType, paramName);
            }
        }
        return memoryState;
    }

    public static void writeMemoryStateToStorageCache(Context context, ConfigMemoryState memoryState) throws JSONException {
        BLog.d(TAG, "Calling writeMemoryStateToStorageCache");
        StorageInternalRepresentation internalRepresentation = new StorageInternalRepresentation();
        internalRepresentation.ParamsMapVersion = memoryState.getParamsMapVersion();
        writeValues(internalRepresentation, Constants.BOOLEAN_TYPE_JSON_VALUE, memoryState.getBooleanValues());
        writeValues(internalRepresentation, Constants.DOUBLE_TYPE_JSON_VALUE, memoryState.getDoubleValues());
        writeValues(internalRepresentation, Constants.LONG_TYPE_JSON_VALUE, memoryState.getLongValues());
        writeValues(internalRepresentation, Constants.STRING_TYPE_JSON_VALUE, memoryState.getStringValues());
        ConfigStorageCache.writeRepresentationToStorageCache(context, internalRepresentation);
    }

    private static <Type> void writeValues(StorageInternalRepresentation internalRepresentation, String paramType, Map<String, ValueInfo<Type>> allValues) {
        for (Map.Entry<String, ValueInfo<Type>> valueEntry : allValues.entrySet()) {
            String paramName = valueEntry.getKey();
            ValueInfo<Type> valueInfo = valueEntry.getValue();
            Type paramValue = valueInfo.getValueForSerialization();
            if (paramValue == null) {
                BLog.e(TAG, "No value set for param name %s", paramName);
            } else {
                StorageParam param = new StorageParam(paramName, paramType, paramValue.toString(), valueInfo.getLoggingId(), valueInfo.isSessionless());
                internalRepresentation.Params.add(param);
            }
        }
    }
}
