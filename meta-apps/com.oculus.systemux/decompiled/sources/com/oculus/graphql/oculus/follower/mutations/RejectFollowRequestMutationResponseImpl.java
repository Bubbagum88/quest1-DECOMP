package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.fragments.OculusUserImpl;
import com.oculus.graphql.oculus.follower.mutations.RejectFollowRequestMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class RejectFollowRequestMutationResponseImpl extends MinimalFragmentModel implements RejectFollowRequestMutationResponse {
    @DoNotStrip
    public RejectFollowRequestMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.follower.mutations.RejectFollowRequestMutationResponse
    @Nullable
    public RejectFollowRequestMutationResponse.XocFollowRequestReject getXocFollowRequestReject() {
        return (RejectFollowRequestMutationResponse.XocFollowRequestReject) getTree("xoc_follow_request_reject", XocFollowRequestReject.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class XocFollowRequestReject extends MinimalFragmentModel implements RejectFollowRequestMutationResponse.XocFollowRequestReject {
        @DoNotStrip
        public XocFollowRequestReject(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.RejectFollowRequestMutationResponse.XocFollowRequestReject
        @Nullable
        public RejectFollowRequestMutationResponse.XocFollowRequestReject.RejectedFollowRequester getRejectedFollowRequester() {
            return (RejectFollowRequestMutationResponse.XocFollowRequestReject.RejectedFollowRequester) getTree("rejected_follow_requester", RejectedFollowRequester.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class RejectedFollowRequester extends MinimalFragmentModel implements RejectFollowRequestMutationResponse.XocFollowRequestReject.RejectedFollowRequester {
            @DoNotStrip
            public RejectedFollowRequester(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.follower.mutations.RejectFollowRequestMutationResponse.XocFollowRequestReject.RejectedFollowRequester
            @Nullable
            public RejectFollowRequestMutationResponse.XocFollowRequestReject.RejectedFollowRequester.InlineUser asInlineUser() {
                if (this.mRawModel.optString("__typename").hashCode() != 2645995) {
                    return null;
                }
                return new InlineUser(this.mRawModel);
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class InlineUser extends MinimalFragmentModel implements RejectFollowRequestMutationResponse.XocFollowRequestReject.RejectedFollowRequester.InlineUser {
                @DoNotStrip
                public InlineUser(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.follower.mutations.RejectFollowRequestMutationResponse.XocFollowRequestReject.RejectedFollowRequester.InlineUser
                public OculusUser asOculusUser() {
                    return new OculusUserImpl(this.mRawModel);
                }
            }
        }
    }
}
