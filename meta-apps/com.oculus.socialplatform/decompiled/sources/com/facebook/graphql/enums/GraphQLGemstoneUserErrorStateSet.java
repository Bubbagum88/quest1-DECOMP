package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLGemstoneUserErrorStateSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"ACCOUNT_MEMORIALIZED", "ACCOUNT_UNCONFIRMED", "AGE_BELOW_MIN_ALLOWED", "BAD_CANDIDATE_POOL", "FBLITE_DISABLED", "GENERIC_SEV", "INVALID_LOCATION", "LOCATION_MISMATCH", "LOCATION_OUTSIDE_LAUNCH_COUNTRIES", "MATCHING_PAUSED", "NO_ERROR", "NO_GENDER_PREFERENCES", "NO_PROFILE_PICTURE", "OTHER_FAILURE", "PROFILE_DISABLED", "REACHED_LIKE_LIMIT", "REACHED_LIKE_LIMIT_WITHOUT_MATCHES", "RECOMMENDATIONS_DISABLED", "REQUIRES_AGE_VERIFICATION_EXISTING_USER", "REQUIRES_AGE_VERIFICATION_NEW_USER", "REQUIRES_SELFIE_VERIFICATION", "SCD_JURISDICTION", "VIEWER_OUTDATED_APP_VERSION"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
