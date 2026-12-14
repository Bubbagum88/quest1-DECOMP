package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.messengervr.interfaces.MqttClientTypes;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLGemstoneInterestTabNullStatesSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{MqttClientTypes.DEFAULT_CLIENT_TYPE, "PRE_MATCHING", "NEW_USER_WITH_SUGGESTED_MATCHES", "NEW_USER_WITH_INBOUND_LIKES", "TENURED_USER_WITH_POOR_PROFILE", "TENURED_USER_WITH_SUGGESTED_MATCHES"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
