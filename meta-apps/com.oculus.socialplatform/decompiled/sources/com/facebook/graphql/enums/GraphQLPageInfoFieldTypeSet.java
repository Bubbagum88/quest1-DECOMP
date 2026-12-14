package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.facebook.calls.WpsIndexType;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLPageInfoFieldTypeSet {
    public static Set<String> A00;

    static {
        String[] strArr = new String[71];
        System.arraycopy(new String[]{"SHORT_DESCRIPTION", "RELEASE_DATE", "GENRE", "STUDIO", "NETWORK", "SEASON", "BAND_MEMBERS", "HOMETOWN", "IMPRESSUM", "RECORD_LABEL", "AFFILIATION", "POST", "ISBN", "PUBLISHER", "SCHEDULE", "AWARDS", "POPULATION", "LANGUAGE", "CAPITAL", "AREA", "GOVERNMENT", "START_DATE", "STARRING", "DIRECTED_BY", "WRITTEN_BY", "RELIGION", "PRODUCTS"}, 0, strArr, 0, 27);
        System.arraycopy(new String[]{"BUILT", "FEATURES", "MPG", "INFLUENCES", "CURRENT_LOCATION", "SCREENPLAY_BY", "PRODUCED_BY", "MISSION", "DESCRIPTION", "GENERAL_INFO", "ABOUT_ME", "QUOTE", "ACTIVITIES", "INTERESTS", "BAND_INTERESTS", "BOOKS", "MUSIC", "MOVIES", "TV", "ARTISTS_WE_LIKE", "BIOGRAPHY", "COMPANY_OVERVIEW", "CULINARY_TEAM", "GENERAL_MANAGER", "HISTORY", "MEMBERS", "PERSONAL_INFO"}, 0, strArr, 27, 27);
        System.arraycopy(new String[]{"PERSONAL_INTERESTS", "PHARMA_SAFETY_INFO", "PLOT_OUTLINE", "PUBLIC_TRANSIT", "SPOTLIGHT_LOCALS_SNIPPETS", "ATTIRE", WpsIndexType.CELL, "GENDER", "OPEN_HOURS", "OTHER_ACCOUNTS", "PAYMENT_METHODS", "POLITICAL", "PRIVACY_POLICY", "PRESS_CONTACT", "BOOKING_AGENT", "FOUNDED", "ACCESSIBILITY"}, 0, strArr, 54, 17);
        A00 = C1Gc.A12(strArr);
    }

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
