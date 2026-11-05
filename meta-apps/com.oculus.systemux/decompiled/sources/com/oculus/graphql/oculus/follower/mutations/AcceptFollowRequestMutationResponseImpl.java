package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.fragments.OculusUserImpl;
import com.oculus.graphql.oculus.follower.mutations.AcceptFollowRequestMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class AcceptFollowRequestMutationResponseImpl extends MinimalFragmentModel implements AcceptFollowRequestMutationResponse {
    @DoNotStrip
    public AcceptFollowRequestMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.follower.mutations.AcceptFollowRequestMutationResponse
    @Nullable
    public AcceptFollowRequestMutationResponse.XocFollowRequestAccept getXocFollowRequestAccept() {
        return (AcceptFollowRequestMutationResponse.XocFollowRequestAccept) getTree("xoc_follow_request_accept", XocFollowRequestAccept.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class XocFollowRequestAccept extends MinimalFragmentModel implements AcceptFollowRequestMutationResponse.XocFollowRequestAccept {
        @DoNotStrip
        public XocFollowRequestAccept(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.AcceptFollowRequestMutationResponse.XocFollowRequestAccept
        @Nullable
        public AcceptFollowRequestMutationResponse.XocFollowRequestAccept.AcceptedFollowRequester getAcceptedFollowRequester() {
            return (AcceptFollowRequestMutationResponse.XocFollowRequestAccept.AcceptedFollowRequester) getTree("accepted_follow_requester", AcceptedFollowRequester.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class AcceptedFollowRequester extends MinimalFragmentModel implements AcceptFollowRequestMutationResponse.XocFollowRequestAccept.AcceptedFollowRequester {
            @DoNotStrip
            public AcceptedFollowRequester(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.follower.mutations.AcceptFollowRequestMutationResponse.XocFollowRequestAccept.AcceptedFollowRequester
            @Nullable
            public AcceptFollowRequestMutationResponse.XocFollowRequestAccept.AcceptedFollowRequester.InlineUser asInlineUser() {
                if (this.mRawModel.optString("__typename").hashCode() != 2645995) {
                    return null;
                }
                return new InlineUser(this.mRawModel);
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class InlineUser extends MinimalFragmentModel implements AcceptFollowRequestMutationResponse.XocFollowRequestAccept.AcceptedFollowRequester.InlineUser {
                @DoNotStrip
                public InlineUser(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.follower.mutations.AcceptFollowRequestMutationResponse.XocFollowRequestAccept.AcceptedFollowRequester.InlineUser
                public OculusUser asOculusUser() {
                    return new OculusUserImpl(this.mRawModel);
                }
            }
        }
    }
}
