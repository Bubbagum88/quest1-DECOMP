package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLBluetoothKnownPayloadTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"ALTBEACON", "EDDYSTONE_EID", "EDDYSTONE_TLM", "EDDYSTONE_UID", "EDDYSTONE_UNKNOWN", "EDDYSTONE_URL", "FB_BLE", "IBEACON", "UNKNOWN", "UNKNOWN_IBEACON"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
