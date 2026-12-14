package com.oculus.deviceconfigclient;

import android.annotation.TargetApi;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

@TargetApi(25)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
final class ConfigMemoryState {
    private final Map<String, ValueInfo<Boolean>> mBooleanValues = new HashMap();
    private final Map<String, ValueInfo<Double>> mDoubleValues = new HashMap();
    private final Map<String, ValueInfo<Long>> mLongValues = new HashMap();
    private final Map<String, ValueInfo<String>> mStringValues = new HashMap();
    private String mParamsMapVersion = "##UNINITIALIZED_VERSION##";

    ConfigMemoryState() {
    }

    public final Map<String, ValueInfo<Boolean>> getBooleanValues() {
        return this.mBooleanValues;
    }

    public final Map<String, ValueInfo<Double>> getDoubleValues() {
        return this.mDoubleValues;
    }

    public final Map<String, ValueInfo<Long>> getLongValues() {
        return this.mLongValues;
    }

    public final Map<String, ValueInfo<String>> getStringValues() {
        return this.mStringValues;
    }

    public final String getParamsMapVersion() {
        return this.mParamsMapVersion;
    }

    public final void setParamsMapVersion(String str) {
        this.mParamsMapVersion = str;
    }

    public final List<String> debugOnlyGetMemorySnapshot(SnapshotQuery snapshotQuery) {
        ArrayList arrayList = new ArrayList();
        addMemorySnapshotPerType(arrayList, snapshotQuery, "boolean", this.mBooleanValues);
        addMemorySnapshotPerType(arrayList, snapshotQuery, "double", this.mDoubleValues);
        addMemorySnapshotPerType(arrayList, snapshotQuery, "long", this.mLongValues);
        addMemorySnapshotPerType(arrayList, snapshotQuery, "string", this.mStringValues);
        return arrayList;
    }

    private static <Type> void addMemorySnapshotPerType(ArrayList<String> arrayList, SnapshotQuery snapshotQuery, String str, Map<String, ValueInfo<Type>> map) {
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
            sb.append(entry.getValue().debugOnlyMemorySnapshot(snapshotQuery));
            arrayList.add(sb.toString());
        }
    }
}
