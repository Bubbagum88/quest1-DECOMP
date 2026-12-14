package com.oculus.deviceconfigclient;

import X.AnonymousClass000;
import X.C0Ki;
import android.content.Context;
import com.oculus.deviceconfigclient.shared.Constants;
import com.oculus.deviceconfigclient.shared.StorageInternalRepresentation;
import com.oculus.deviceconfigclient.shared.StorageParam;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes2.dex */
public class ConfigStorageAdapter {
    public static final String TAG = "ConfigStorageAdapter";

    public static void A00(Context context, ConfigMemoryState configMemoryState) {
        StorageInternalRepresentation storageInternalRepresentation = new StorageInternalRepresentation();
        storageInternalRepresentation.ParamsMapVersion = configMemoryState.mParamsMapVersion;
        A01(storageInternalRepresentation, Constants.BOOLEAN_TYPE_JSON_VALUE, configMemoryState.mBooleanValues);
        A01(storageInternalRepresentation, Constants.DOUBLE_TYPE_JSON_VALUE, configMemoryState.mDoubleValues);
        A01(storageInternalRepresentation, Constants.LONG_TYPE_JSON_VALUE, configMemoryState.mLongValues);
        A01(storageInternalRepresentation, Constants.STRING_TYPE_JSON_VALUE, configMemoryState.mStringValues);
        ConfigStorageCache.A00(context, storageInternalRepresentation);
    }

    public static void A01(StorageInternalRepresentation storageInternalRepresentation, String str, Map map) {
        Iterator A12 = AnonymousClass000.A12(map);
        while (A12.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(A12);
            String str2 = (String) A17.getKey();
            ValueInfo valueInfo = (ValueInfo) A17.getValue();
            Object obj = valueInfo.mPairForSerialization.mValue;
            if (obj == null) {
                C0Ki.A0B(TAG, "No value set for param name %s", str2);
            } else {
                storageInternalRepresentation.Params.add(new StorageParam(str2, str, obj.toString(), valueInfo.mPairForSerialization.mLoggingId, valueInfo.mSessionless));
            }
        }
    }
}
