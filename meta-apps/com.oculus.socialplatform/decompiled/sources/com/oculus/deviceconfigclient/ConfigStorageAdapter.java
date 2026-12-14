package com.oculus.deviceconfigclient;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigclient.ValueInfo;
import com.oculus.deviceconfigclient.shared.Constants;
import com.oculus.deviceconfigclient.shared.StorageInternalRepresentation;
import com.oculus.deviceconfigclient.shared.StorageParam;
import java.util.Iterator;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C0P1;

@Nullsafe(Nullsafe.Mode.LOCAL)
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
                            configMemoryState.mDoubleValues.put(str2, new ValueInfo<>(Double.valueOf(Double.parseDouble(str4)), str5, z, ValueInfo.ValueSetFlags.FromCache));
                            break;
                        } else {
                            C0P1.A0A(TAG, "incorrect type '%s' in cached Config Param '%s' with value '%s'", str3, str2, str4);
                            break;
                        }
                    case -891985903:
                        if (str3.equals(Constants.STRING_TYPE_JSON_VALUE)) {
                            configMemoryState.mStringValues.put(str2, new ValueInfo<>(str4, str5, z, ValueInfo.ValueSetFlags.FromCache));
                            break;
                        } else {
                            C0P1.A0A(TAG, "incorrect type '%s' in cached Config Param '%s' with value '%s'", str3, str2, str4);
                            break;
                        }
                    case 3327612:
                        if (str3.equals(Constants.LONG_TYPE_JSON_VALUE)) {
                            configMemoryState.mLongValues.put(str2, new ValueInfo<>(Long.valueOf(Long.parseLong(str4)), str5, z, ValueInfo.ValueSetFlags.FromCache));
                            break;
                        } else {
                            C0P1.A0A(TAG, "incorrect type '%s' in cached Config Param '%s' with value '%s'", str3, str2, str4);
                            break;
                        }
                    case 64711720:
                        if (str3.equals(Constants.BOOLEAN_TYPE_JSON_VALUE)) {
                            configMemoryState.mBooleanValues.put(str2, new ValueInfo<>(Boolean.valueOf(Boolean.parseBoolean(str4)), str5, z, ValueInfo.ValueSetFlags.FromCache));
                            break;
                        } else {
                            C0P1.A0A(TAG, "incorrect type '%s' in cached Config Param '%s' with value '%s'", str3, str2, str4);
                            break;
                        }
                    default:
                        C0P1.A0A(TAG, "incorrect type '%s' in cached Config Param '%s' with value '%s'", str3, str2, str4);
                        break;
                }
            } catch (Exception e) {
                C0P1.A0D(TAG, e, "Could not convert value '%s' to type '%s' in cached Config Param '%s'", str4, str3, str2);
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

    public static <Type> void writeValues(Context context, StorageInternalRepresentation storageInternalRepresentation, String str, Map<String, ValueInfo<Type>> map) {
        Iterator A0t = AnonymousClass001.A0t(map);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            String str2 = (String) A0w.getKey();
            ValueInfo valueInfo = (ValueInfo) A0w.getValue();
            Type type = valueInfo.mPairForSerialization.mValue;
            if (type == null) {
                C0P1.A0A(TAG, "No value set for param name %s", str2);
            } else {
                storageInternalRepresentation.Params.add(new StorageParam(str2, str, type.toString(), valueInfo.mPairForSerialization.mLoggingId, valueInfo.mSessionless));
            }
        }
    }
}
