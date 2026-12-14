package com.oculus.graphql.oculus.communicator;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.communicator.CommunicatorThreadParticipantsQueryResponse;
import com.oculus.panelapp.messengercall.util.CallNotificationHelper;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Gf;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class CommunicatorThreadParticipantsQueryResponseImpl extends AbstractC02510am implements CommunicatorThreadParticipantsQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class CommunicatorMessageThread extends AbstractC02510am implements CommunicatorThreadParticipantsQueryResponse.CommunicatorMessageThread {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Users extends AbstractC02510am implements CommunicatorThreadParticipantsQueryResponse.CommunicatorMessageThread.Users {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Edges extends AbstractC02510am implements CommunicatorThreadParticipantsQueryResponse.CommunicatorMessageThread.Users.Edges {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Node extends AbstractC02510am implements CommunicatorThreadParticipantsQueryResponse.CommunicatorMessageThread.Users.Edges.Node {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class ProfilePicture extends AbstractC02510am implements CommunicatorThreadParticipantsQueryResponse.CommunicatorMessageThread.Users.Edges.Node.ProfilePicture {
                        @DoNotStrip
                        public ProfilePicture(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.communicator.CommunicatorThreadParticipantsQueryResponse.CommunicatorMessageThread.Users.Edges.Node.ProfilePicture
                        @Nullable
                        public String getUri() {
                            return C1Gd.A0o(this);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.communicator.CommunicatorThreadParticipantsQueryResponse.CommunicatorMessageThread.Users.Edges.Node
                    @Nullable
                    public CommunicatorThreadParticipantsQueryResponse.CommunicatorMessageThread.Users.Edges.Node.ProfilePicture getProfilePicture() {
                        return (CommunicatorThreadParticipantsQueryResponse.CommunicatorMessageThread.Users.Edges.Node.ProfilePicture) getTree(CallNotificationHelper.NOTIFICATION_EXTRA_PROFILE_PICTURE, ProfilePicture.class);
                    }

                    @Override // com.oculus.graphql.oculus.communicator.CommunicatorThreadParticipantsQueryResponse.CommunicatorMessageThread.Users.Edges.Node
                    @Nullable
                    public String getProxyUserId() {
                        return getNullableString("proxy_user_id");
                    }

                    @DoNotStrip
                    public Node(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.communicator.CommunicatorThreadParticipantsQueryResponse.CommunicatorMessageThread.Users.Edges.Node
                    @Nullable
                    public String getAlias() {
                        return C1Gf.A0K(this);
                    }

                    @Override // com.oculus.graphql.oculus.communicator.CommunicatorThreadParticipantsQueryResponse.CommunicatorMessageThread.Users.Edges.Node
                    @Nullable
                    public String getId() {
                        return C1Gc.A0t(this);
                    }
                }

                @Override // com.oculus.graphql.oculus.communicator.CommunicatorThreadParticipantsQueryResponse.CommunicatorMessageThread.Users.Edges
                @Nullable
                public CommunicatorThreadParticipantsQueryResponse.CommunicatorMessageThread.Users.Edges.Node getNode() {
                    return (CommunicatorThreadParticipantsQueryResponse.CommunicatorMessageThread.Users.Edges.Node) C1Gd.A0J(this, Node.class);
                }

                @DoNotStrip
                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.communicator.CommunicatorThreadParticipantsQueryResponse.CommunicatorMessageThread.Users
            public ImmutableList<? extends CommunicatorThreadParticipantsQueryResponse.CommunicatorMessageThread.Users.Edges> getEdges() {
                return C1Gd.A0N(this, Edges.class);
            }

            @DoNotStrip
            public Users(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.communicator.CommunicatorThreadParticipantsQueryResponse.CommunicatorMessageThread
        @Nullable
        public CommunicatorThreadParticipantsQueryResponse.CommunicatorMessageThread.Users getUsers() {
            return (CommunicatorThreadParticipantsQueryResponse.CommunicatorMessageThread.Users) getTree("users", Users.class);
        }

        @DoNotStrip
        public CommunicatorMessageThread(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.communicator.CommunicatorThreadParticipantsQueryResponse
    @Nullable
    public CommunicatorThreadParticipantsQueryResponse.CommunicatorMessageThread getCommunicatorMessageThread() {
        return (CommunicatorThreadParticipantsQueryResponse.CommunicatorMessageThread) getTree("communicator_message_thread", CommunicatorMessageThread.class);
    }

    @DoNotStrip
    public CommunicatorThreadParticipantsQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
