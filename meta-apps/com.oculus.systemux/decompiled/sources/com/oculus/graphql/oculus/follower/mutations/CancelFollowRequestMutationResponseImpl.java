package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.fragments.OculusUserImpl;
import com.oculus.graphql.oculus.follower.mutations.CancelFollowRequestMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class CancelFollowRequestMutationResponseImpl extends MinimalFragmentModel implements CancelFollowRequestMutationResponse {
    @DoNotStrip
    public CancelFollowRequestMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.follower.mutations.CancelFollowRequestMutationResponse
    @Nullable
    public CancelFollowRequestMutationResponse.XocFollowRequestCancel getXocFollowRequestCancel() {
        return (CancelFollowRequestMutationResponse.XocFollowRequestCancel) getTree("xoc_follow_request_cancel", XocFollowRequestCancel.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class XocFollowRequestCancel extends MinimalFragmentModel implements CancelFollowRequestMutationResponse.XocFollowRequestCancel {
        @DoNotStrip
        public XocFollowRequestCancel(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.CancelFollowRequestMutationResponse.XocFollowRequestCancel
        @Nullable
        public CancelFollowRequestMutationResponse.XocFollowRequestCancel.CanceledFollowRequestee getCanceledFollowRequestee() {
            return (CancelFollowRequestMutationResponse.XocFollowRequestCancel.CanceledFollowRequestee) getTree("canceled_follow_requestee", CanceledFollowRequestee.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class CanceledFollowRequestee extends MinimalFragmentModel implements CancelFollowRequestMutationResponse.XocFollowRequestCancel.CanceledFollowRequestee {
            @DoNotStrip
            public CanceledFollowRequestee(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.follower.mutations.CancelFollowRequestMutationResponse.XocFollowRequestCancel.CanceledFollowRequestee
            @Nullable
            public CancelFollowRequestMutationResponse.XocFollowRequestCancel.CanceledFollowRequestee.InlineUser asInlineUser() {
                if (this.mRawModel.optString("__typename").hashCode() != 2645995) {
                    return null;
                }
                return new InlineUser(this.mRawModel);
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class InlineUser extends MinimalFragmentModel implements CancelFollowRequestMutationResponse.XocFollowRequestCancel.CanceledFollowRequestee.InlineUser {
                @DoNotStrip
                public InlineUser(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.follower.mutations.CancelFollowRequestMutationResponse.XocFollowRequestCancel.CanceledFollowRequestee.InlineUser
                public OculusUser asOculusUser() {
                    return new OculusUserImpl(this.mRawModel);
                }
            }
        }
    }
}
