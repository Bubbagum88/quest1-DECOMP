package com.oculus.deviceconfigclient;

import android.annotation.TargetApi;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Map;

@TargetApi(25)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
final class ConfigMemoryState {
    final Map<String, ValueInfo<Boolean>> mBooleanValues = new HashMap();
    final Map<String, ValueInfo<Double>> mDoubleValues = new HashMap();
    final Map<String, ValueInfo<Long>> mLongValues = new HashMap();
    final Map<String, ValueInfo<String>> mStringValues = new HashMap();
    String mParamsMapVersion = "##UNINITIALIZED_VERSION##";

    ConfigMemoryState() {
    }

    static <Type> void addMemorySnapshotPerType(ArrayList<String> arrayList, SnapshotQuery snapshotQuery, String str, Map<String, ValueInfo<Type>> map) {
        if (snapshotQuery.SummaryPerType) {
            arrayList.add(map.size() + " " + str);
        }
        StringBuilder sb = new StringBuilder();
        for (Map.Entry<String, ValueInfo<Type>> entry : map.entrySet()) {
            sb.setLength(0);
            if (snapshotQuery.Type) {
                sb.append(str);
                sb.append(' ');
            }
            if (snapshotQuery.ParamName) {
                sb.append(entry.getKey());
                sb.append(':');
            }
            ValueInfo<Type> value = entry.getValue();
            ArrayList arrayList2 = new ArrayList();
            if (snapshotQuery.ValueToReturn) {
                arrayList2.add("ValueToReturn: " + value.mPairToReturn.mValue);
            }
            if (snapshotQuery.ValueForSerialization) {
                arrayList2.add("ValueForSerialization: " + value.mPairForSerialization.mValue);
            }
            if (snapshotQuery.ValueReturned) {
                arrayList2.add("ValueReturned: " + value.mValueReturned);
            }
            if (snapshotQuery.ValueSetFlag) {
                arrayList2.add("ValueSetFlag: " + value.mValueSetFlag);
            }
            if (snapshotQuery.ExposureLogged) {
                arrayList2.add("ExposureLogged: " + value.mExposureLogged);
            }
            if (snapshotQuery.Sessionless) {
                arrayList2.add("Sessionless: " + value.mSessionless);
            }
            if (snapshotQuery.LoggingId) {
                arrayList2.add("LoggingId: " + value.mPairToReturn.mLoggingId);
            }
            sb.append(String.join(" - ", arrayList2));
            arrayList.add(sb.toString());
        }
    }
}
