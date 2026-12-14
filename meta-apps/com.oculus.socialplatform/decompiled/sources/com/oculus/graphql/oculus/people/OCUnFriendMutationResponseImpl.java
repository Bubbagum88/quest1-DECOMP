package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.people.OCUnFriendMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import kotlin.C1Ge;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OCUnFriendMutationResponseImpl extends AbstractC02510am implements OCUnFriendMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class FriendRemove extends AbstractC02510am implements OCUnFriendMutationResponse.FriendRemove {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class RemovedFriend extends AbstractC02510am implements OCUnFriendMutationResponse.FriendRemove.RemovedFriend {
            @DoNotStrip
            public RemovedFriend(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.people.OCUnFriendMutationResponse.FriendRemove.RemovedFriend
            @Nullable
            public GraphQLUserFriendStatusEnum getFriendStatus() {
                return C1Ge.A0O(this);
            }

            @Override // com.oculus.graphql.oculus.people.OCUnFriendMutationResponse.FriendRemove.RemovedFriend
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }
        }

        @Override // com.oculus.graphql.oculus.people.OCUnFriendMutationResponse.FriendRemove
        @Nullable
        public OCUnFriendMutationResponse.FriendRemove.RemovedFriend getRemovedFriend() {
            return (OCUnFriendMutationResponse.FriendRemove.RemovedFriend) getTree("removed_friend", RemovedFriend.class);
        }

        @DoNotStrip
        public FriendRemove(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.people.OCUnFriendMutationResponse
    @Nullable
    public OCUnFriendMutationResponse.FriendRemove getFriendRemove() {
        return (OCUnFriendMutationResponse.FriendRemove) getTree("friend_remove", FriendRemove.class);
    }

    @DoNotStrip
    public OCUnFriendMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
