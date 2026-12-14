package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLGroupMembershipAutoReviewRuleConfigOptionTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"ACCOUNT_AGE_THREE_MONTHS", "ACCOUNT_AGE_SIX_MONTHS", "ACCOUNT_AGE_ONE_YEAR", "ACCOUNT_AGE_TWO_YEARS", "ACCOUNT_AGE_FIVE_YEARS", "ANSWER_ALL_MEMBERSHIP_QUESTION", "FRIEND_WITH_MEMBER_COUNT_ONE", "FRIEND_WITH_MEMBER_COUNT_TWO", "FRIEND_WITH_MEMBER_COUNT_THREE", "FRIEND_WITH_MEMBER_COUNT_FOUR", "LOCATION_RADIUS_TWENTY_FIVE_MILES", "HAS_PROFILE_PHOTO", "AGREED_TO_GROUP_RULES"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
