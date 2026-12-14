package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLAlohaSpotifyConnectResultSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"UNKNOWN", "SUCCESS_WITH_BODY", "TEMPORARILY_UNAVAILABLE", "SUCCESS", "BAD_REQUEST", "FORBIDDEN", "DEVICE_NOT_FOUND", "BAD_GATEWAY", "EXPLICIT_CONTENT"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
