package com.oculus.graphql.oculus.communicator;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.communicator.OCCParticipantIdsQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import kotlin.C1Gd;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OCCParticipantIdsQueryResponseImpl extends AbstractC02510am implements OCCParticipantIdsQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class XocOcFromProxyUser extends AbstractC02510am implements OCCParticipantIdsQueryResponse.XocOcFromProxyUser {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Users extends AbstractC02510am implements OCCParticipantIdsQueryResponse.XocOcFromProxyUser.Users {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Edges extends AbstractC02510am implements OCCParticipantIdsQueryResponse.XocOcFromProxyUser.Users.Edges {

                @ThreadSafe
                @GeneratedGraphQL
                public static final class Node extends AbstractC02510am implements OCCParticipantIdsQueryResponse.XocOcFromProxyUser.Users.Edges.Node {
                    @Override // com.oculus.graphql.oculus.communicator.OCCParticipantIdsQueryResponse.XocOcFromProxyUser.Users.Edges.Node
                    @Nullable
                    public String getProxyUserId() {
                        return getNullableString("proxy_user_id");
                    }

                    @DoNotStrip
                    public Node(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.communicator.OCCParticipantIdsQueryResponse.XocOcFromProxyUser.Users.Edges.Node
                    @Nullable
                    public String getId() {
                        return C1Gc.A0t(this);
                    }
                }

                @Override // com.oculus.graphql.oculus.communicator.OCCParticipantIdsQueryResponse.XocOcFromProxyUser.Users.Edges
                @Nullable
                public OCCParticipantIdsQueryResponse.XocOcFromProxyUser.Users.Edges.Node getNode() {
                    return (OCCParticipantIdsQueryResponse.XocOcFromProxyUser.Users.Edges.Node) C1Gd.A0J(this, Node.class);
                }

                @DoNotStrip
                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.communicator.OCCParticipantIdsQueryResponse.XocOcFromProxyUser.Users
            public ImmutableList<? extends OCCParticipantIdsQueryResponse.XocOcFromProxyUser.Users.Edges> getEdges() {
                return C1Gd.A0N(this, Edges.class);
            }

            @DoNotStrip
            public Users(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.communicator.OCCParticipantIdsQueryResponse.XocOcFromProxyUser
        @Nullable
        public OCCParticipantIdsQueryResponse.XocOcFromProxyUser.Users getUsers() {
            return (OCCParticipantIdsQueryResponse.XocOcFromProxyUser.Users) getTree("users", Users.class);
        }

        @DoNotStrip
        public XocOcFromProxyUser(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.communicator.OCCParticipantIdsQueryResponse
    @Nullable
    public OCCParticipantIdsQueryResponse.XocOcFromProxyUser getXocOcFromProxyUser() {
        return (OCCParticipantIdsQueryResponse.XocOcFromProxyUser) getTree("xoc_oc_from_proxy_user", XocOcFromProxyUser.class);
    }

    @DoNotStrip
    public OCCParticipantIdsQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
