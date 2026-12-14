package com.oculus.graphql.facebook.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.facebook.calls.SocialVROnlineStatus;
import com.oculus.graphql.facebook.calls.VRContactsOrderByType;
import com.oculus.graphql.facebook.calls.VRProfileType;
import com.oculus.graphql.facebook.people.FBFetchBlendedFriendListQueryImpl;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class FBFetchBlendedFriendListQuery {

    @GeneratedGraphQL
    public interface Builder extends C4ns<C2CT<FBFetchBlendedFriendListResponse>, FBFetchBlendedFriendListResponse> {
        Builder setAfter(@Nullable String str);

        Builder setFirst(@Nullable Integer num);

        Builder setOnlineStatusFilter(@SocialVROnlineStatus @Nullable ImmutableList<String> immutableList);

        Builder setOrderBy(@VRContactsOrderByType @Nullable String str);

        Builder setProfileTypeFilter(@Nullable @VRProfileType ImmutableList<String> immutableList);
    }

    public static Builder create() {
        return new FBFetchBlendedFriendListQueryImpl.Builder();
    }
}
