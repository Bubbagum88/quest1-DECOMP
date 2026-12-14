package com.oculus.graphql.facebook.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.facebook.enums.GraphQLFriendshipStatus;
import com.oculus.graphql.facebook.people.FBFriendsRequestCancelCoreMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C17194Xx;
import kotlin.C1Gc;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class FBFriendsRequestCancelCoreMutationResponseImpl extends AbstractC02510am implements FBFriendsRequestCancelCoreMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class FriendRequestCancel extends AbstractC02510am implements FBFriendsRequestCancelCoreMutationResponse.FriendRequestCancel {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class CancelledFriendRequestee extends AbstractC02510am implements FBFriendsRequestCancelCoreMutationResponse.FriendRequestCancel.CancelledFriendRequestee {
            @DoNotStrip
            public CancelledFriendRequestee(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.facebook.people.FBFriendsRequestCancelCoreMutationResponse.FriendRequestCancel.CancelledFriendRequestee
            @Nullable
            public GraphQLFriendshipStatus getFriendshipStatus() {
                return C17194Xx.A0H(this);
            }

            @Override // com.oculus.graphql.facebook.people.FBFriendsRequestCancelCoreMutationResponse.FriendRequestCancel.CancelledFriendRequestee
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }
        }

        @Override // com.oculus.graphql.facebook.people.FBFriendsRequestCancelCoreMutationResponse.FriendRequestCancel
        @Nullable
        public FBFriendsRequestCancelCoreMutationResponse.FriendRequestCancel.CancelledFriendRequestee getCancelledFriendRequestee() {
            return (FBFriendsRequestCancelCoreMutationResponse.FriendRequestCancel.CancelledFriendRequestee) getTree("cancelled_friend_requestee", CancelledFriendRequestee.class);
        }

        @DoNotStrip
        public FriendRequestCancel(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.facebook.people.FBFriendsRequestCancelCoreMutationResponse
    @Nullable
    public FBFriendsRequestCancelCoreMutationResponse.FriendRequestCancel getFriendRequestCancel() {
        return (FBFriendsRequestCancelCoreMutationResponse.FriendRequestCancel) getTree("friend_request_cancel", FriendRequestCancel.class);
    }

    @DoNotStrip
    public FBFriendsRequestCancelCoreMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
