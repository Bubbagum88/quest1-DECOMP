package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLAlohaHouseholdStateSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"NOT_SETUP", "OPEN_ACCESS_OFF", "OPEN_ACCESS_ON", "DISABLED"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
