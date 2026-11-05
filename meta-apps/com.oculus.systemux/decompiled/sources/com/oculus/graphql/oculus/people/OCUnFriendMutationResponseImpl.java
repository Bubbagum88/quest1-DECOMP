package com.oculus.graphql.oculus.people;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.people.OCUnFriendMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCUnFriendMutationResponseImpl extends MinimalFragmentModel implements OCUnFriendMutationResponse {
    @DoNotStrip
    public OCUnFriendMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.people.OCUnFriendMutationResponse
    @Nullable
    public OCUnFriendMutationResponse.FriendRemove getFriendRemove() {
        return (OCUnFriendMutationResponse.FriendRemove) getTree("friend_remove", FriendRemove.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class FriendRemove extends MinimalFragmentModel implements OCUnFriendMutationResponse.FriendRemove {
        @DoNotStrip
        public FriendRemove(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.people.OCUnFriendMutationResponse.FriendRemove
        @Nullable
        public OCUnFriendMutationResponse.FriendRemove.RemovedFriend getRemovedFriend() {
            return (OCUnFriendMutationResponse.FriendRemove.RemovedFriend) getTree("removed_friend", RemovedFriend.class);
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class RemovedFriend extends MinimalFragmentModel implements OCUnFriendMutationResponse.FriendRemove.RemovedFriend {
            @DoNotStrip
            public RemovedFriend(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.people.OCUnFriendMutationResponse.FriendRemove.RemovedFriend
            @Nullable
            public String getId() {
                return getNullableString("id");
            }

            @Override // com.oculus.graphql.oculus.people.OCUnFriendMutationResponse.FriendRemove.RemovedFriend
            @Nullable
            public GraphQLUserFriendStatusEnum getFriendStatus() {
                return (GraphQLUserFriendStatusEnum) getNullableEnum("friend_status", GraphQLUserFriendStatusEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
            }
        }
    }
}
