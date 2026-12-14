package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLAdGeoLocationTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"COUNTRY_GROUP", "COUNTRY", "REGION", "CITY", "ZIP", "MARKET", "ELECTORAL_DISTRICT", "PLACE", "CUSTOM_LOCATION", "LARGE_GEO_AREA", "MEDIUM_GEO_AREA", "SMALL_GEO_AREA", "METRO_AREA", "NEIGHBORHOOD", "SUBNEIGHBORHOOD", "SUBCITY", "LOCATION_CLUSTER_IDS", "GEO_ENTITY_IDS"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
