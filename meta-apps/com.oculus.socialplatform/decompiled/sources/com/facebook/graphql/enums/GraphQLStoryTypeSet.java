package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.facebook.calls.FriendingOrigin;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLStoryTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"NOT_SUPPORTED", "UNKNOWN", "LIKE", "USER_FOLLOWED", FriendingOrigin.COMMENT, "MENTIONED_COMMENT", "COMMENT_LIKE", "USER_TAGGED", "DIRECT_V2_BUSINESS_UNREAD_REMINDER", "COMMENT_ON_TAG", "AD_SUBMITTED", "STORIES_QUESTION_RESPONSE", "STORY_EMOJI_REACTION", "STORIES_COUNTDOWN_REMINDER", "STORIES_QUESTION_RESPONSE_SHARED"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
