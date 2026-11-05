package com.oculus.deviceconfigclient;

import android.annotation.TargetApi;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigclient.shared.Constants;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.C003303x;

@TargetApi(25)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ConfigMemoryState {
    public final Map<String, ValueInfo<Boolean>> mBooleanValues = AnonymousClass000.A0l();
    public final Map<String, ValueInfo<Double>> mDoubleValues = AnonymousClass000.A0l();
    public final Map<String, ValueInfo<Long>> mLongValues = AnonymousClass000.A0l();
    public final Map<String, ValueInfo<String>> mStringValues = AnonymousClass000.A0l();
    public String mParamsMapVersion = "##UNINITIALIZED_VERSION##";

    /* JADX WARN: Incorrect types in method signature: <Type:Ljava/lang/Object;>(Ljava/util/ArrayList<Ljava/lang/String;>;Lcom/oculus/deviceconfigclient/SnapshotQuery;Ljava/lang/String;Ljava/util/Map<Ljava/lang/String;Lcom/oculus/deviceconfigclient/ValueInfo<TType;>;>;)V */
    public static void A00(SnapshotQuery snapshotQuery, String str, ArrayList arrayList, Map map) {
        if (snapshotQuery.SummaryPerType) {
            StringBuilder sbA0b = AnonymousClass000.A0b();
            sbA0b.append(map.size());
            sbA0b.append(" ");
            arrayList.add(AnonymousClass000.A0U(str, sbA0b));
        }
        StringBuilder sbA0b2 = AnonymousClass000.A0b();
        Iterator itA0n = AnonymousClass000.A0n(map);
        while (itA0n.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
            sbA0b2.setLength(0);
            if (snapshotQuery.Type) {
                sbA0b2.append(str);
                sbA0b2.append(' ');
            }
            if (snapshotQuery.ParamName) {
                sbA0b2.append(AnonymousClass000.A0a(entryA0p));
                sbA0b2.append(':');
            }
            arrayList.add(AnonymousClass000.A0U(((ValueInfo) entryA0p.getValue()).A01(snapshotQuery), sbA0b2));
        }
    }

    public final String A01() {
        return this.mParamsMapVersion;
    }

    public final List<String> A02(SnapshotQuery snapshotQuery) {
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        if (snapshotQuery.Header) {
            String str = snapshotQuery.DebugText;
            if (C003303x.A02("Start MemorySnapshot: ", str) == null) {
                str = "";
            }
            arrayListA0j.add(str);
        }
        if (snapshotQuery.ParamsMapVersion) {
            arrayListA0j.add(C003303x.A02("Version: ", this.mParamsMapVersion));
        }
        A00(snapshotQuery, Constants.BOOLEAN_TYPE_JSON_VALUE, arrayListA0j, this.mBooleanValues);
        A00(snapshotQuery, "double", arrayListA0j, this.mDoubleValues);
        A00(snapshotQuery, "long", arrayListA0j, this.mLongValues);
        A00(snapshotQuery, "string", arrayListA0j, this.mStringValues);
        if (snapshotQuery.Footer) {
            arrayListA0j.add("End MemorySnapshot");
        }
        return arrayListA0j;
    }

    public final Map<String, ValueInfo<Boolean>> A03() {
        return this.mBooleanValues;
    }

    public final Map<String, ValueInfo<Double>> A04() {
        return this.mDoubleValues;
    }

    public final Map<String, ValueInfo<Long>> A05() {
        return this.mLongValues;
    }

    public final Map<String, ValueInfo<String>> A06() {
        return this.mStringValues;
    }

    public final void A07(String str) {
        this.mParamsMapVersion = str;
    }
}
