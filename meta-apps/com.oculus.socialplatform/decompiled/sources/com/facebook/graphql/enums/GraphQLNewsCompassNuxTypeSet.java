package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLNewsCompassNuxTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"ALL_NUXS", "SCOPED_SEARCH_NUX", "SETTINGS_LOCAL_ADD_LOCATIONS_NUX"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
