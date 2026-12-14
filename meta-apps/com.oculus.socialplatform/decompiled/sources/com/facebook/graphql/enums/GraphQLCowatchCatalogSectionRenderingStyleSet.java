package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.messengervr.interfaces.MqttClientTypes;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLCowatchCatalogSectionRenderingStyleSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"CAROUSEL", MqttClientTypes.DEFAULT_CLIENT_TYPE, "DROPDOWN_MENU", "DYNAMIC_GRID", "GRID", "HEADER_PILLS", "HORIZONTAL_LIST_OF_VIDEOS", "IG_GRID", "LIST_OF_VIDEOS", "MOVIE_WITH_DETAILS", "PRECALL_DISCOVERY_PREVIEW", "ROW", "SPOTLIGHT", "TRAILER"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
