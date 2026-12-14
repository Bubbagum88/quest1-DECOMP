package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.PrivacyTagExpansionState;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLWatchNullStateDataSourceSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"POPULAR_VIDEO_QUERY", "VIDEO_PUBLISHER_PAGE", "RANKED_TOPIC", PrivacyTagExpansionState.UNSPECIFIED, "QUERY_POPULAR", "QUERY_POPULAR_DAP", "QUERY_POPULAR_DAP_SGCR", "QUERY_POPULAR_NO_NEWSY", "PAGE_PYML", "PAGE_AFFINITY", "PAGE_WATCHLIST", "PAGE_VMC"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
