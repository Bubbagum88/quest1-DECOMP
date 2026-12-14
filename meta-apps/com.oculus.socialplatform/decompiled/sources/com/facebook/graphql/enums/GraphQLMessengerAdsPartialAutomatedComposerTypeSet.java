package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.messengervr.interfaces.MqttClientTypes;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLMessengerAdsPartialAutomatedComposerTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"CITY", "COMPANY_NAME", "COUNTRY", MqttClientTypes.DEFAULT_CLIENT_TYPE, "EMAIL", "FIRST_NAME", "FOCUS_MODE", "FULL_NAME", "JOB_TITLE", "LAST_NAME", "NUMERIC", "STATE", "ZIP_NUMERIC"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
