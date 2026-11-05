package com.oculus.deviceconfigclient;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigclient.shared.Constants;
import com.oculus.deviceconfigclient.shared.StorageInternalRepresentation;
import com.oculus.deviceconfigclient.shared.StorageParam;
import java.util.Iterator;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.C0Qr;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ConfigStorageAdapter {
    public static final String TAG = "ConfigStorageAdapter";

    public static void A00(Context context, ConfigMemoryState configMemoryState) {
        StorageInternalRepresentation storageInternalRepresentation = new StorageInternalRepresentation();
        storageInternalRepresentation.ParamsMapVersion = configMemoryState.A01();
        A01(storageInternalRepresentation, Constants.BOOLEAN_TYPE_JSON_VALUE, configMemoryState.A03());
        A01(storageInternalRepresentation, "double", configMemoryState.A04());
        A01(storageInternalRepresentation, "long", configMemoryState.A05());
        A01(storageInternalRepresentation, "string", configMemoryState.A06());
        ConfigStorageCache.A00(context, storageInternalRepresentation);
    }

    public static void A01(StorageInternalRepresentation storageInternalRepresentation, String str, Map map) {
        Iterator itA0n = AnonymousClass000.A0n(map);
        while (itA0n.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
            String str2 = (String) entryA0p.getKey();
            ValueInfo valueInfo = (ValueInfo) entryA0p.getValue();
            Type type = valueInfo.mPairForSerialization.mValue;
            if (type == null) {
                C0Qr.A0Q(TAG, "No value set for param name %s", AnonymousClass000.A1a(str2));
            } else {
                storageInternalRepresentation.Params.add(new StorageParam(str2, str, type.toString(), valueInfo.mPairForSerialization.mLoggingId, valueInfo.mSessionless));
            }
        }
    }
}
