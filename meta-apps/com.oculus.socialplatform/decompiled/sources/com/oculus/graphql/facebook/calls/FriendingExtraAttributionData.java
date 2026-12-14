package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import com.oculus.identitymanagement.capabilities.database.ActiveUser;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public final class FriendingExtraAttributionData extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "post_id")
    public FriendingExtraAttributionData setPostId(@Nullable String str) {
        put("post_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "profile_friend_list_tab")
    public FriendingExtraAttributionData setProfileFriendListTab(@Nullable String str) {
        put("profile_friend_list_tab", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = ActiveUser.COLUMN_PROFILE_ID)
    public FriendingExtraAttributionData setProfileId(@Nullable String str) {
        put(ActiveUser.COLUMN_PROFILE_ID, str);
        return this;
    }
}
