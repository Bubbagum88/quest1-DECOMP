package com.oculus.graphql.oculus.people;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.people.OCFriendRequestCancelResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCFriendRequestCancelResponseImpl extends MinimalFragmentModel implements OCFriendRequestCancelResponse {
    @DoNotStrip
    public OCFriendRequestCancelResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.people.OCFriendRequestCancelResponse
    @Nullable
    public OCFriendRequestCancelResponse.FriendRequestCancel getFriendRequestCancel() {
        return (OCFriendRequestCancelResponse.FriendRequestCancel) getTree("friend_request_cancel", FriendRequestCancel.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class FriendRequestCancel extends MinimalFragmentModel implements OCFriendRequestCancelResponse.FriendRequestCancel {
        @DoNotStrip
        public FriendRequestCancel(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.people.OCFriendRequestCancelResponse.FriendRequestCancel
        @Nullable
        public OCFriendRequestCancelResponse.FriendRequestCancel.CanceledFriendRequestee getCanceledFriendRequestee() {
            return (OCFriendRequestCancelResponse.FriendRequestCancel.CanceledFriendRequestee) getTree("canceled_friend_requestee", CanceledFriendRequestee.class);
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class CanceledFriendRequestee extends MinimalFragmentModel implements OCFriendRequestCancelResponse.FriendRequestCancel.CanceledFriendRequestee {
            @DoNotStrip
            public CanceledFriendRequestee(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.people.OCFriendRequestCancelResponse.FriendRequestCancel.CanceledFriendRequestee
            @Nullable
            public String getId() {
                return getNullableString("id");
            }

            @Override // com.oculus.graphql.oculus.people.OCFriendRequestCancelResponse.FriendRequestCancel.CanceledFriendRequestee
            @Nullable
            public GraphQLUserFriendStatusEnum getFriendStatus() {
                return (GraphQLUserFriendStatusEnum) getNullableEnum("friend_status", GraphQLUserFriendStatusEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
            }
        }
    }
}
