package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLInstantGamePermissionTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"PUBLIC_INFO", "CONNECTED_PLAYERS", "GAME_MESSAGE", "FRIENDS_CAN_SEE", "SOCIAL_GAME_ACTIVITY", "PUBLIC_INFO_V2", "CROSSPLAY", "IP_ADDRESS"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
