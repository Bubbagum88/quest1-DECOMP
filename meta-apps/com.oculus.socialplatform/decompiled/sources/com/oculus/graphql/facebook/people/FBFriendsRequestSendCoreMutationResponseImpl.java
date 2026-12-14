package com.oculus.graphql.facebook.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.facebook.enums.GraphQLFriendshipStatus;
import com.oculus.graphql.facebook.people.FBFriendsRequestSendCoreMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C17194Xx;
import kotlin.C1Gb;
import kotlin.C1Gc;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class FBFriendsRequestSendCoreMutationResponseImpl extends AbstractC02510am implements FBFriendsRequestSendCoreMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class FriendRequestSend extends AbstractC02510am implements FBFriendsRequestSendCoreMutationResponse.FriendRequestSend {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class FriendRequestees extends AbstractC02510am implements FBFriendsRequestSendCoreMutationResponse.FriendRequestSend.FriendRequestees {
            @DoNotStrip
            public FriendRequestees(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.facebook.people.FBFriendsRequestSendCoreMutationResponse.FriendRequestSend.FriendRequestees
            @Nullable
            public GraphQLFriendshipStatus getFriendshipStatus() {
                return C17194Xx.A0H(this);
            }

            @Override // com.oculus.graphql.facebook.people.FBFriendsRequestSendCoreMutationResponse.FriendRequestSend.FriendRequestees
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }
        }

        @Override // com.oculus.graphql.facebook.people.FBFriendsRequestSendCoreMutationResponse.FriendRequestSend
        public ImmutableList<? extends FBFriendsRequestSendCoreMutationResponse.FriendRequestSend.FriendRequestees> getFriendRequestees() {
            return getTreeList("friend_requestees", FriendRequestees.class);
        }

        @DoNotStrip
        public FriendRequestSend(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.facebook.people.FBFriendsRequestSendCoreMutationResponse
    @Nullable
    public FBFriendsRequestSendCoreMutationResponse.FriendRequestSend getFriendRequestSend() {
        return (FBFriendsRequestSendCoreMutationResponse.FriendRequestSend) getTree(C1Gb.A00(13), FriendRequestSend.class);
    }

    @DoNotStrip
    public FBFriendsRequestSendCoreMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
