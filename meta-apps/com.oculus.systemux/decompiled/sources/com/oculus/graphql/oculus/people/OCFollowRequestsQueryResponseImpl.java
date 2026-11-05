package com.oculus.graphql.oculus.people;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.people.OCFollowRequestsQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCFollowRequestsQueryResponseImpl extends MinimalFragmentModel implements OCFollowRequestsQueryResponse {
    @DoNotStrip
    public OCFollowRequestsQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.people.OCFollowRequestsQueryResponse
    @Nullable
    public OCFollowRequestsQueryResponse.Me getMe() {
        return (OCFollowRequestsQueryResponse.Me) getTree("me", Me.class);
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class Me extends MinimalFragmentModel implements OCFollowRequestsQueryResponse.Me {
        @DoNotStrip
        public Me(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.people.OCFollowRequestsQueryResponse.Me
        public FollowerRequestsReceivedFragment asFollowerRequestsReceivedFragment() {
            return new FollowerRequestsReceivedFragmentImpl(this.mRawModel);
        }
    }
}
