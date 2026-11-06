package com.oculus.deviceconfigclient;

import android.annotation.TargetApi;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigclient.shared.Constants;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C04780kz;

@TargetApi(25)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ConfigMemoryState {
    public final Map<String, ValueInfo<Boolean>> mBooleanValues = AnonymousClass000.A0e();
    public final Map<String, ValueInfo<Double>> mDoubleValues = AnonymousClass000.A0e();
    public final Map<String, ValueInfo<Long>> mLongValues = AnonymousClass000.A0e();
    public final Map<String, ValueInfo<String>> mStringValues = AnonymousClass000.A0e();
    public String mParamsMapVersion = "##UNINITIALIZED_VERSION##";

    /* JADX WARN: Incorrect types in method signature: <Type:Ljava/lang/Object;>(Ljava/util/ArrayList<Ljava/lang/String;>;Lcom/oculus/deviceconfigclient/SnapshotQuery;Ljava/lang/String;Ljava/util/Map<Ljava/lang/String;Lcom/oculus/deviceconfigclient/ValueInfo<TType;>;>;)V */
    public static void A00(SnapshotQuery snapshotQuery, String str, ArrayList arrayList, Map map) {
        if (snapshotQuery.SummaryPerType) {
            StringBuilder sbA0U = AnonymousClass000.A0U();
            sbA0U.append(map.size());
            sbA0U.append(" ");
            arrayList.add(AnonymousClass000.A0Q(str, sbA0U));
        }
        StringBuilder sbA0U2 = AnonymousClass000.A0U();
        Iterator itA0g = AnonymousClass000.A0g(map);
        while (itA0g.hasNext()) {
            Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
            sbA0U2.setLength(0);
            if (snapshotQuery.Type) {
                sbA0U2.append(str);
                sbA0U2.append(' ');
            }
            if (snapshotQuery.ParamName) {
                sbA0U2.append(C04780kz.A0v(entryA0h));
                sbA0U2.append(':');
            }
            arrayList.add(AnonymousClass000.A0Q(((ValueInfo) entryA0h.getValue()).A00(snapshotQuery), sbA0U2));
        }
    }

    public final String A01() {
        return this.mParamsMapVersion;
    }

    public final List<String> A02(SnapshotQuery snapshotQuery) {
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        if (snapshotQuery.Header) {
            String str = snapshotQuery.DebugText;
            if (AnonymousClass008.A06("Start MemorySnapshot: ", str) == null) {
                str = "";
            }
            arrayListA0c.add(str);
        }
        if (snapshotQuery.ParamsMapVersion) {
            arrayListA0c.add(AnonymousClass008.A06("Version: ", this.mParamsMapVersion));
        }
        A00(snapshotQuery, Constants.BOOLEAN_TYPE_JSON_VALUE, arrayListA0c, this.mBooleanValues);
        A00(snapshotQuery, Constants.DOUBLE_TYPE_JSON_VALUE, arrayListA0c, this.mDoubleValues);
        A00(snapshotQuery, Constants.LONG_TYPE_JSON_VALUE, arrayListA0c, this.mLongValues);
        A00(snapshotQuery, Constants.STRING_TYPE_JSON_VALUE, arrayListA0c, this.mStringValues);
        if (snapshotQuery.Footer) {
            arrayListA0c.add("End MemorySnapshot");
        }
        return arrayListA0c;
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
