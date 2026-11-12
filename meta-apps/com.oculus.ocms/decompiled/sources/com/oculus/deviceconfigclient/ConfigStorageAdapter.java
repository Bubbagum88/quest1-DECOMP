package com.oculus.deviceconfigclient;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigclient.shared.StorageInternalRepresentation;
import com.oculus.deviceconfigclient.shared.StorageParam;
import java.util.Iterator;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.C0LP;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ConfigStorageAdapter {
    public static final String TAG = "ConfigStorageAdapter";

    public static void A00(StorageInternalRepresentation storageInternalRepresentation, String str, Map map) {
        Iterator itA0g = AnonymousClass000.A0g(map);
        while (itA0g.hasNext()) {
            Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
            String str2 = (String) entryA0h.getKey();
            ValueInfo valueInfo = (ValueInfo) entryA0h.getValue();
            Type type = valueInfo.mPairForSerialization.mValue;
            if (type == null) {
                C0LP.A0T(TAG, "No value set for param name %s", AnonymousClass000.A1M(str2));
            } else {
                storageInternalRepresentation.Params.add(new StorageParam(str2, str, type.toString(), valueInfo.mPairForSerialization.mLoggingId, valueInfo.mSessionless));
            }
        }
    }
}
