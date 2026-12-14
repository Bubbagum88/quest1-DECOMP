package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes2.dex */
public final class FriendingExtraAttributionData extends GraphQlCallInput {
    public FriendingExtraAttributionData setPostId(String str) {
        put("post_id", str);
        return this;
    }

    public FriendingExtraAttributionData setProfileFriendListTab(String str) {
        put("profile_friend_list_tab", str);
        return this;
    }

    public FriendingExtraAttributionData setProfileId(String str) {
        put("profile_id", str);
        return this;
    }
}
