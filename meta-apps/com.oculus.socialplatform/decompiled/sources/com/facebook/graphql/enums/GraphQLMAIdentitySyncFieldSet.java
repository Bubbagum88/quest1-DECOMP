package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLMAIdentitySyncFieldSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"NAME", "PROFILE_PHOTO", "AVATAR", "USERNAME", "GENDER", "WEBSITE", "EMAIL", "PHONE", "CATEGORY", "LOCATION_ADDRESS", "LOCATION_ZIP", "LOCATION_CITY_ID", "DESCRIPTION", "PRONOUNS"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
