package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.messengervr.interfaces.MqttClientTypes;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLLocalAlertTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"COVID", MqttClientTypes.DEFAULT_CLIENT_TYPE, "MISSING_PERSON", "PUBLIC_SAFETY", "SERVICE_INTERRUPTION", "TRANSIT", "VOTING", "WEATHER"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
