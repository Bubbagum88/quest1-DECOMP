package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.messengervr.interfaces.MqttClientTypes;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLImmersiveVideoPlayerBehaviorEnumSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{MqttClientTypes.DEFAULT_CLIENT_TYPE, "IFP", "TIMEPASS", "UNIFIED_PLAYER_VDD", "WARION", "WATCH_FEED", "ENGAGEMENT_STATE", "SPLIT_SCREEN"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
