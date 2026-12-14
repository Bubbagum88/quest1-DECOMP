package com.oculus.graphql.oculus.communicator;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.communicator.EPOUIdQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class EPOUIdQueryResponseImpl extends AbstractC02510am implements EPOUIdQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends AbstractC02510am implements EPOUIdQueryResponse.Viewer {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class UserOrBlockedUser extends AbstractC02510am implements EPOUIdQueryResponse.Viewer.UserOrBlockedUser {
            @DoNotStrip
            public UserOrBlockedUser(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.communicator.EPOUIdQueryResponse.Viewer.UserOrBlockedUser
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }

            @Override // com.oculus.graphql.oculus.communicator.EPOUIdQueryResponse.Viewer.UserOrBlockedUser
            @Nullable
            public String getProxyUserId() {
                return getNullableString("proxy_user_id");
            }
        }

        @Override // com.oculus.graphql.oculus.communicator.EPOUIdQueryResponse.Viewer
        @Nullable
        public EPOUIdQueryResponse.Viewer.UserOrBlockedUser getUserOrBlockedUser() {
            return (EPOUIdQueryResponse.Viewer.UserOrBlockedUser) getTree("user_or_blocked_user", UserOrBlockedUser.class);
        }

        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.communicator.EPOUIdQueryResponse
    @Nullable
    public EPOUIdQueryResponse.Viewer getViewer() {
        return (EPOUIdQueryResponse.Viewer) getTree("viewer", Viewer.class);
    }

    @DoNotStrip
    public EPOUIdQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
