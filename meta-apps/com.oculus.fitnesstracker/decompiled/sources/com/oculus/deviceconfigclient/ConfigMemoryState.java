package com.oculus.deviceconfigclient;

import X.AnonymousClass000;
import com.oculus.deviceconfigclient.shared.Constants;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public class ConfigMemoryState {
    public final Map mBooleanValues = AnonymousClass000.A0j();
    public final Map mDoubleValues = AnonymousClass000.A0j();
    public final Map mLongValues = AnonymousClass000.A0j();
    public final Map mStringValues = AnonymousClass000.A0j();
    public String mParamsMapVersion = "##UNINITIALIZED_VERSION##";

    private void addMemorySnapshotPerType(ArrayList arrayList, SnapshotQuery snapshotQuery, String str, Map map) {
        if (snapshotQuery.SummaryPerType) {
            StringBuilder A0e = AnonymousClass000.A0e();
            A0e.append(map.size());
            A0e.append(" ");
            arrayList.add(AnonymousClass000.A0P(str, A0e));
        }
        StringBuilder A0e2 = AnonymousClass000.A0e();
        Iterator A0o = AnonymousClass000.A0o(map);
        while (A0o.hasNext()) {
            Map.Entry A0p = AnonymousClass000.A0p(A0o);
            A0e2.setLength(0);
            if (snapshotQuery.Type) {
                A0e2.append(str);
                A0e2.append(' ');
            }
            if (snapshotQuery.ParamName) {
                A0e2.append(AnonymousClass000.A0U(A0p));
                A0e2.append(':');
            }
            arrayList.add(AnonymousClass000.A0P(((ValueInfo) A0p.getValue()).debugOnlyMemorySnapshot(snapshotQuery), A0e2));
        }
    }

    public void clear() {
        this.mBooleanValues.clear();
        this.mDoubleValues.clear();
        this.mLongValues.clear();
        this.mStringValues.clear();
    }

    public Map getBooleanValues() {
        return this.mBooleanValues;
    }

    public Map getDoubleValues() {
        return this.mDoubleValues;
    }

    public Map getLongValues() {
        return this.mLongValues;
    }

    public String getParamsMapVersion() {
        return this.mParamsMapVersion;
    }

    public Map getStringValues() {
        return this.mStringValues;
    }

    public List debugOnlyGetMemorySnapshot(SnapshotQuery snapshotQuery) {
        ArrayList A0i = AnonymousClass000.A0i();
        if (snapshotQuery.Header) {
            String str = snapshotQuery.DebugText;
            if (AnonymousClass000.A0P(str, AnonymousClass000.A0g("Start MemorySnapshot: ")) == null) {
                str = "";
            }
            A0i.add(str);
        }
        if (snapshotQuery.ParamsMapVersion) {
            A0i.add(AnonymousClass000.A0P(this.mParamsMapVersion, AnonymousClass000.A0g("Version: ")));
        }
        addMemorySnapshotPerType(A0i, snapshotQuery, Constants.BOOLEAN_TYPE_JSON_VALUE, this.mBooleanValues);
        addMemorySnapshotPerType(A0i, snapshotQuery, Constants.DOUBLE_TYPE_JSON_VALUE, this.mDoubleValues);
        addMemorySnapshotPerType(A0i, snapshotQuery, Constants.LONG_TYPE_JSON_VALUE, this.mLongValues);
        addMemorySnapshotPerType(A0i, snapshotQuery, Constants.STRING_TYPE_JSON_VALUE, this.mStringValues);
        if (snapshotQuery.Footer) {
            A0i.add("End MemorySnapshot");
        }
        return A0i;
    }

    public Map debugOnlyGetValues() {
        HashMap A0j = AnonymousClass000.A0j();
        Iterator A0o = AnonymousClass000.A0o(this.mBooleanValues);
        while (A0o.hasNext()) {
            AnonymousClass000.A17(A0j, A0o);
        }
        Iterator A0o2 = AnonymousClass000.A0o(this.mDoubleValues);
        while (A0o2.hasNext()) {
            AnonymousClass000.A17(A0j, A0o2);
        }
        Iterator A0o3 = AnonymousClass000.A0o(this.mLongValues);
        while (A0o3.hasNext()) {
            AnonymousClass000.A17(A0j, A0o3);
        }
        Iterator A0o4 = AnonymousClass000.A0o(this.mStringValues);
        while (A0o4.hasNext()) {
            AnonymousClass000.A17(A0j, A0o4);
        }
        return A0j;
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
        List debugOnlyGetMemorySnapshot = debugOnlyGetMemorySnapshot(createWithAllEnabled);
        if (lineSeparator != null) {
            StringBuilder A0e = AnonymousClass000.A0e();
            Iterator it = debugOnlyGetMemorySnapshot.iterator();
            if (it.hasNext()) {
                while (true) {
                    A0e.append((CharSequence) it.next());
                    if (!it.hasNext()) {
                        break;
                    }
                    A0e.append((CharSequence) lineSeparator);
                }
            }
            return A0e.toString();
        }
        throw AnonymousClass000.A0I("delimiter");
    }
}
