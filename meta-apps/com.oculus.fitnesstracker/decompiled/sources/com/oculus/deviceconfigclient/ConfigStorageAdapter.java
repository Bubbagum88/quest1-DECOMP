package com.oculus.deviceconfigclient;

import X.AnonymousClass000;
import X.C0H2;
import android.content.Context;
import com.oculus.deviceconfigclient.ValueInfo;
import com.oculus.deviceconfigclient.shared.Constants;
import com.oculus.deviceconfigclient.shared.StorageInternalRepresentation;
import com.oculus.deviceconfigclient.shared.StorageParam;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes.dex */
public class ConfigStorageAdapter {
    public static final String TAG = "ConfigStorageAdapter";

    public static ConfigMemoryState createMemoryStateFromStorageCache(Context context) {
        ConfigMemoryState configMemoryState = new ConfigMemoryState();
        StorageInternalRepresentation readRepresentationFromStorageCache = ConfigStorageCache.readRepresentationFromStorageCache(context);
        String str = readRepresentationFromStorageCache.ParamsMapVersion;
        if (str != null) {
            configMemoryState.mParamsMapVersion = str;
        }
        for (StorageParam storageParam : readRepresentationFromStorageCache.Params) {
            String str2 = storageParam.mName;
            String str3 = storageParam.mType;
            String str4 = storageParam.mValue;
            String str5 = storageParam.mLoggingId;
            boolean z = storageParam.mIsSessionless;
            try {
                switch (str3.hashCode()) {
                    case -1325958191:
                        if (str3.equals(Constants.DOUBLE_TYPE_JSON_VALUE)) {
                            configMemoryState.mDoubleValues.put(str2, new ValueInfo(Double.valueOf(Double.parseDouble(str4)), str5, z, ValueInfo.ValueSetFlags.FromCache));
                            break;
                        } else {
                            C0H2.A08(TAG, "incorrect type '%s' in cached Config Param '%s' with value '%s'", str3, str2, str4);
                            break;
                        }
                    case -891985903:
                        if (str3.equals(Constants.STRING_TYPE_JSON_VALUE)) {
                            configMemoryState.mStringValues.put(str2, new ValueInfo(str4, str5, z, ValueInfo.ValueSetFlags.FromCache));
                            break;
                        } else {
                            C0H2.A08(TAG, "incorrect type '%s' in cached Config Param '%s' with value '%s'", str3, str2, str4);
                            break;
                        }
                    case 3327612:
                        if (str3.equals(Constants.LONG_TYPE_JSON_VALUE)) {
                            configMemoryState.mLongValues.put(str2, new ValueInfo(Long.valueOf(Long.parseLong(str4)), str5, z, ValueInfo.ValueSetFlags.FromCache));
                            break;
                        } else {
                            C0H2.A08(TAG, "incorrect type '%s' in cached Config Param '%s' with value '%s'", str3, str2, str4);
                            break;
                        }
                    case 64711720:
                        if (str3.equals(Constants.BOOLEAN_TYPE_JSON_VALUE)) {
                            configMemoryState.mBooleanValues.put(str2, new ValueInfo(Boolean.valueOf(Boolean.parseBoolean(str4)), str5, z, ValueInfo.ValueSetFlags.FromCache));
                            break;
                        } else {
                            C0H2.A08(TAG, "incorrect type '%s' in cached Config Param '%s' with value '%s'", str3, str2, str4);
                            break;
                        }
                    default:
                        C0H2.A08(TAG, "incorrect type '%s' in cached Config Param '%s' with value '%s'", str3, str2, str4);
                        break;
                }
            } catch (Exception e) {
                C0H2.A07(TAG, "Could not convert value '%s' to type '%s' in cached Config Param '%s'", e, str4, str3, str2);
            }
        }
        return configMemoryState;
    }

    public static void writeMemoryStateToStorageCache(Context context, ConfigMemoryState configMemoryState) {
        StorageInternalRepresentation storageInternalRepresentation = new StorageInternalRepresentation();
        storageInternalRepresentation.ParamsMapVersion = configMemoryState.mParamsMapVersion;
        writeValues(context, storageInternalRepresentation, Constants.BOOLEAN_TYPE_JSON_VALUE, configMemoryState.mBooleanValues);
        writeValues(context, storageInternalRepresentation, Constants.DOUBLE_TYPE_JSON_VALUE, configMemoryState.mDoubleValues);
        writeValues(context, storageInternalRepresentation, Constants.LONG_TYPE_JSON_VALUE, configMemoryState.mLongValues);
        writeValues(context, storageInternalRepresentation, Constants.STRING_TYPE_JSON_VALUE, configMemoryState.mStringValues);
        ConfigStorageCache.writeRepresentationToStorageCache(context, storageInternalRepresentation);
    }

    public static void writeValues(Context context, StorageInternalRepresentation storageInternalRepresentation, String str, Map map) {
        Iterator A0o = AnonymousClass000.A0o(map);
        while (A0o.hasNext()) {
            Map.Entry A0p = AnonymousClass000.A0p(A0o);
            String str2 = (String) A0p.getKey();
            ValueInfo valueInfo = (ValueInfo) A0p.getValue();
            Object obj = valueInfo.mPairForSerialization.mValue;
            if (obj == null) {
                C0H2.A08(TAG, "No value set for param name %s", str2);
            } else {
                storageInternalRepresentation.Params.add(new StorageParam(str2, str, obj.toString(), valueInfo.mPairForSerialization.mLoggingId, valueInfo.mSessionless));
            }
        }
    }
}
