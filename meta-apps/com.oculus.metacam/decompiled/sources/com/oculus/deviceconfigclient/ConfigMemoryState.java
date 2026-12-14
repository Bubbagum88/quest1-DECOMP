package com.oculus.deviceconfigclient;

import android.annotation.TargetApi;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Map;

@TargetApi(25)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ConfigMemoryState {
    public final Map<String, ValueInfo<Boolean>> mBooleanValues = new HashMap();
    public final Map<String, ValueInfo<Double>> mDoubleValues = new HashMap();
    public final Map<String, ValueInfo<Long>> mLongValues = new HashMap();
    public final Map<String, ValueInfo<String>> mStringValues = new HashMap();
    public String mParamsMapVersion = "##UNINITIALIZED_VERSION##";

    public static void addMemorySnapshotPerType(ConfigMemoryState configMemoryState, ArrayList arrayList, SnapshotQuery snapshotQuery, String str, Map map) {
        if (snapshotQuery.SummaryPerType) {
            arrayList.add(map.size() + " " + str);
        }
        StringBuilder sb = new StringBuilder();
        for (Map.Entry entry : map.entrySet()) {
            sb.setLength(0);
            if (snapshotQuery.Type) {
                sb.append(str);
                sb.append(' ');
            }
            if (snapshotQuery.ParamName) {
                sb.append((String) entry.getKey());
                sb.append(':');
            }
            sb.append(((ValueInfo) entry.getValue()).debugOnlyMemorySnapshot(snapshotQuery));
            arrayList.add(sb.toString());
        }
    }
}
