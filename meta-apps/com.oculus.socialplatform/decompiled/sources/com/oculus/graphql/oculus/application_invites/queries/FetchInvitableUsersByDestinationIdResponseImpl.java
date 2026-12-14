package com.oculus.graphql.oculus.application_invites.queries;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.application_invites.fragments.InvitableUsers;
import com.oculus.graphql.oculus.application_invites.fragments.InvitableUsersImpl;
import com.oculus.graphql.oculus.application_invites.queries.FetchInvitableUsersByDestinationIdResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FetchInvitableUsersByDestinationIdResponseImpl extends AbstractC02510am implements FetchInvitableUsersByDestinationIdResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public static final class Viewer extends AbstractC02510am implements FetchInvitableUsersByDestinationIdResponse.Viewer {
        @Override // com.oculus.graphql.oculus.application_invites.queries.FetchInvitableUsersByDestinationIdResponse.Viewer
        public InvitableUsers asInvitableUsers() {
            return new InvitableUsersImpl(this.mRawModel);
        }

        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.application_invites.queries.FetchInvitableUsersByDestinationIdResponse
    @Nullable
    public FetchInvitableUsersByDestinationIdResponse.Viewer getViewer() {
        return (FetchInvitableUsersByDestinationIdResponse.Viewer) getTree("viewer", Viewer.class);
    }

    @DoNotStrip
    public FetchInvitableUsersByDestinationIdResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
