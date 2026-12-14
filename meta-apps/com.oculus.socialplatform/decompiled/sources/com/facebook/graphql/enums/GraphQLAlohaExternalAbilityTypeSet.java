package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.VideoBroadcastCreationCameraType;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLAlohaExternalAbilityTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"HTTP", "JAVASCRIPT", VideoBroadcastCreationCameraType.INSTANT_GAME, "WEB_VIEW", "NATIVE", "HULA", "DIRECT_INSTALL", "HYRULE", "NATIVE_WEB", "BOILER_ROOM"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
