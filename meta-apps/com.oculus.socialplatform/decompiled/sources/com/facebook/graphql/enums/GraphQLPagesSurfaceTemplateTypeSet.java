package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.OCPymkPurpose;
import com.oculus.messengervr.interfaces.MqttClientTypes;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLPagesSurfaceTemplateTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"BUSINESS", MqttClientTypes.DEFAULT_CLIENT_TYPE, OCPymkPurpose.EVENTS, "FAN_FUNDING", "GAMING", "KNOWLEDGE", "MOVIES", "NONPROFIT", "PHARMACEUTICAL", "MUSIC_ARTIST_CONTENT_PAGE", "POLITICIANS", "PROF_SERVICES", "PUBLIC_FIGURES", "RESTAURANTS", "SHOPS", "VIDEO_CREATOR", "VIDEO_PAGE", "VIDEO_SHOW", "WP_INTEGRATION", "SUBSCRIPTION_PUBLICATIONS", "VEHICLE"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
