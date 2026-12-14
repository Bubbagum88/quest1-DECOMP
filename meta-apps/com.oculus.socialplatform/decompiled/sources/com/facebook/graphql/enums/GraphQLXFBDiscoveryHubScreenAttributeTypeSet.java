package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLXFBDiscoveryHubScreenAttributeTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"ENABLE_STICKY_SUB_NAV_BAR", "ENTRYPOINT", "FRESH_CACHE_TTL", "MAX_CACHE_TTL", "PAGINATION_QPL_MARKER_ID", "SERVER_REQUEST_INPUT_DATA", "TTRC_QPL_MARKER_ID"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
