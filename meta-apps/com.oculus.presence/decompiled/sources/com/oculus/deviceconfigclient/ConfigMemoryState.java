package com.oculus.deviceconfigclient;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C00170Hu;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes2.dex */
public class ConfigMemoryState {
    public final Map mBooleanValues = AnonymousClass001.A11();
    public final Map mDoubleValues = AnonymousClass001.A11();
    public final Map mLongValues = AnonymousClass001.A11();
    public final Map mStringValues = AnonymousClass001.A11();
    public String mParamsMapVersion = "##UNINITIALIZED_VERSION##";

    public static void A00(SnapshotQuery snapshotQuery, String str, ArrayList arrayList, Map map) {
        if (snapshotQuery.SummaryPerType) {
            StringBuilder A0z = AnonymousClass001.A0z();
            A0z.append(map.size());
            A0z.append(" ");
            arrayList.add(AnonymousClass000.A0k(str, A0z));
        }
        StringBuilder A0z2 = AnonymousClass001.A0z();
        Iterator A12 = AnonymousClass000.A12(map);
        while (A12.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(A12);
            A0z2.setLength(0);
            if (snapshotQuery.Type) {
                A0z2.append(str);
                A0z2.append(' ');
            }
            if (snapshotQuery.ParamName) {
                A0z2.append(AnonymousClass003.A0T(A17));
                A0z2.append(':');
            }
            ValueInfo valueInfo = (ValueInfo) A17.getValue();
            ArrayList A0v = AnonymousClass000.A0v();
            if (snapshotQuery.ValueToReturn) {
                A0v.add(AnonymousClass000.A0j(valueInfo.mPairToReturn.mValue, AnonymousClass000.A0o("ValueToReturn: ")));
            }
            if (snapshotQuery.ValueForSerialization) {
                A0v.add(AnonymousClass000.A0j(valueInfo.mPairForSerialization.mValue, AnonymousClass000.A0o("ValueForSerialization: ")));
            }
            if (snapshotQuery.ValueReturned) {
                A0v.add(C00170Hu.A0H("ValueReturned: ", valueInfo.mValueReturned));
            }
            if (snapshotQuery.ValueSetFlag) {
                A0v.add(AnonymousClass000.A0j(valueInfo.mValueSetFlag, AnonymousClass000.A0o("ValueSetFlag: ")));
            }
            if (snapshotQuery.ExposureLogged) {
                A0v.add(C00170Hu.A0H("ExposureLogged: ", valueInfo.mExposureLogged));
            }
            if (snapshotQuery.Sessionless) {
                A0v.add(C00170Hu.A0H("Sessionless: ", valueInfo.mSessionless));
            }
            if (snapshotQuery.LoggingId) {
                A0v.add(C00170Hu.A08("LoggingId: ", valueInfo.mPairToReturn.mLoggingId));
            }
            arrayList.add(AnonymousClass000.A0k(String.join(" - ", A0v), A0z2));
        }
    }
}
