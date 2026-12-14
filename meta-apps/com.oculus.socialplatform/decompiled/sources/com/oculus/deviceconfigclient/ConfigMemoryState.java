package com.oculus.deviceconfigclient;

import android.annotation.TargetApi;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigclient.shared.Constants;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import kotlin.AnonymousClass001;
import org.apache.commons.cli.HelpFormatter;

@TargetApi(25)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ConfigMemoryState {
    public final Map<String, ValueInfo<Boolean>> mBooleanValues = AnonymousClass001.A0p();
    public final Map<String, ValueInfo<Double>> mDoubleValues = AnonymousClass001.A0p();
    public final Map<String, ValueInfo<Long>> mLongValues = AnonymousClass001.A0p();
    public final Map<String, ValueInfo<String>> mStringValues = AnonymousClass001.A0p();
    public String mParamsMapVersion = "##UNINITIALIZED_VERSION##";

    private <Type> void addMemorySnapshotPerType(ArrayList<String> arrayList, SnapshotQuery snapshotQuery, String str, Map<String, ValueInfo<Type>> map) {
        if (snapshotQuery.SummaryPerType) {
            StringBuilder A0g = AnonymousClass001.A0g();
            A0g.append(map.size());
            A0g.append(HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR);
            arrayList.add(AnonymousClass001.A0Z(str, A0g));
        }
        StringBuilder A0g2 = AnonymousClass001.A0g();
        Iterator A0t = AnonymousClass001.A0t(map);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            A0g2.setLength(0);
            if (snapshotQuery.Type) {
                A0g2.append(str);
                A0g2.append(' ');
            }
            if (snapshotQuery.ParamName) {
                A0g2.append(AnonymousClass001.A0f(A0w));
                A0g2.append(':');
            }
            arrayList.add(AnonymousClass001.A0Z(((ValueInfo) A0w.getValue()).debugOnlyMemorySnapshot(snapshotQuery), A0g2));
        }
    }

    public void clear() {
        this.mBooleanValues.clear();
        this.mDoubleValues.clear();
        this.mLongValues.clear();
        this.mStringValues.clear();
    }

    public List<String> debugOnlyGetMemorySnapshot(SnapshotQuery snapshotQuery) {
        ArrayList<String> A0m = AnonymousClass001.A0m();
        if (snapshotQuery.Header) {
            String str = snapshotQuery.DebugText;
            if (AnonymousClass001.A0Z(str, AnonymousClass001.A0i("Start MemorySnapshot: ")) == null) {
                str = "";
            }
            A0m.add(str);
        }
        if (snapshotQuery.ParamsMapVersion) {
            A0m.add(AnonymousClass001.A0Z(this.mParamsMapVersion, AnonymousClass001.A0i("Version: ")));
        }
        addMemorySnapshotPerType(A0m, snapshotQuery, Constants.BOOLEAN_TYPE_JSON_VALUE, this.mBooleanValues);
        addMemorySnapshotPerType(A0m, snapshotQuery, Constants.DOUBLE_TYPE_JSON_VALUE, this.mDoubleValues);
        addMemorySnapshotPerType(A0m, snapshotQuery, Constants.LONG_TYPE_JSON_VALUE, this.mLongValues);
        addMemorySnapshotPerType(A0m, snapshotQuery, Constants.STRING_TYPE_JSON_VALUE, this.mStringValues);
        if (snapshotQuery.Footer) {
            A0m.add("End MemorySnapshot");
        }
        return A0m;
    }

    public Map<String, Object> debugOnlyGetValues() {
        HashMap A0p = AnonymousClass001.A0p();
        Iterator A0t = AnonymousClass001.A0t(this.mBooleanValues);
        while (A0t.hasNext()) {
            AnonymousClass001.A1K(A0t, A0p);
        }
        Iterator A0t2 = AnonymousClass001.A0t(this.mDoubleValues);
        while (A0t2.hasNext()) {
            AnonymousClass001.A1K(A0t2, A0p);
        }
        Iterator A0t3 = AnonymousClass001.A0t(this.mLongValues);
        while (A0t3.hasNext()) {
            AnonymousClass001.A1K(A0t3, A0p);
        }
        Iterator A0t4 = AnonymousClass001.A0t(this.mStringValues);
        while (A0t4.hasNext()) {
            AnonymousClass001.A1K(A0t4, A0p);
        }
        return A0p;
    }

    public Map<String, ValueInfo<Boolean>> getBooleanValues() {
        return this.mBooleanValues;
    }

    public Map<String, ValueInfo<Double>> getDoubleValues() {
        return this.mDoubleValues;
    }

    public Map<String, ValueInfo<Long>> getLongValues() {
        return this.mLongValues;
    }

    public String getParamsMapVersion() {
        return this.mParamsMapVersion;
    }

    public Map<String, ValueInfo<String>> getStringValues() {
        return this.mStringValues;
    }

    public void setParamsMapVersion(String str) {
        this.mParamsMapVersion = str;
    }

    @Deprecated
    public String debugOnlyGetMemorySnapshot(String str) {
        SnapshotQuery createWithAllEnabled = SnapshotQuery.createWithAllEnabled();
        createWithAllEnabled.SummaryPerType = false;
        createWithAllEnabled.Type = false;
        createWithAllEnabled.DebugText = str;
        String lineSeparator = System.lineSeparator();
        List<String> debugOnlyGetMemorySnapshot = debugOnlyGetMemorySnapshot(createWithAllEnabled);
        if (lineSeparator != null) {
            StringBuilder A0g = AnonymousClass001.A0g();
            Iterator<T> it = debugOnlyGetMemorySnapshot.iterator();
            if (it.hasNext()) {
                while (true) {
                    A0g.append((CharSequence) it.next());
                    if (!it.hasNext()) {
                        break;
                    }
                    A0g.append((CharSequence) lineSeparator);
                }
            }
            return A0g.toString();
        }
        throw AnonymousClass001.A0O("delimiter");
    }
}
