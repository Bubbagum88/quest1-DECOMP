package com.oculus.deviceconfigclient;

import android.content.Context;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigclient.shared.StorageInternalRepresentation;
import com.oculus.deviceconfigclient.shared.StorageParam;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ConfigStorageAdapter {
    public static final String TAG = "ConfigStorageAdapter";

    public static void writeMemoryStateToStorageCache(Context context, ConfigMemoryState configMemoryState) {
        BLog.d(TAG, "Calling writeMemoryStateToStorageCache");
        StorageInternalRepresentation storageInternalRepresentation = new StorageInternalRepresentation();
        storageInternalRepresentation.ParamsMapVersion = configMemoryState.mParamsMapVersion;
        writeValues(context, storageInternalRepresentation, "boolean", configMemoryState.mBooleanValues);
        writeValues(context, storageInternalRepresentation, "double", configMemoryState.mDoubleValues);
        writeValues(context, storageInternalRepresentation, "long", configMemoryState.mLongValues);
        writeValues(context, storageInternalRepresentation, "string", configMemoryState.mStringValues);
        ConfigStorageCache.writeRepresentationToStorageCache(context, storageInternalRepresentation);
    }

    public static <Type> void writeValues(Context context, StorageInternalRepresentation storageInternalRepresentation, String str, Map<String, ValueInfo<Type>> map) {
        for (Map.Entry<String, ValueInfo<Type>> entry : map.entrySet()) {
            String key = entry.getKey();
            ValueInfo<Type> value = entry.getValue();
            ValueLoggingIdPair<Type> valueLoggingIdPair = value.mPairForSerialization;
            Type type = valueLoggingIdPair.mValue;
            if (type == null) {
                BLog.e(TAG, "No value set for param name %s", key);
            } else {
                storageInternalRepresentation.Params.add(new StorageParam(key, str, type.toString(), valueLoggingIdPair.mLoggingId, value.mSessionless));
            }
        }
    }
}
