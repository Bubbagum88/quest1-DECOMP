package com.oculus.socialplatform.fbgraphql;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.panelapp.messengercall.util.CallNotificationHelper;
import com.oculus.socialplatform.fbgraphql.MessengerOngoingCallsQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class MessengerOngoingCallsQueryResponseImpl extends AbstractC02510am implements MessengerOngoingCallsQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class XfbOngoingCallsQuery extends AbstractC02510am implements MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class InlineXFBOngoingCallsQueryResponse extends AbstractC02510am implements MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Calls extends AbstractC02510am implements MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Edges extends AbstractC02510am implements MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Node extends AbstractC02510am implements MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public static final class InlineMessengerCall extends AbstractC02510am implements MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node.InlineMessengerCall {

                            @GeneratedGraphQL
                            @ThreadSafe
                            public static final class CallParticipants extends AbstractC02510am implements MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node.InlineMessengerCall.CallParticipants {

                                @GeneratedGraphQL
                                @ThreadSafe
                                public static final class CallParticipantsEdges extends AbstractC02510am implements MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node.InlineMessengerCall.CallParticipants.CallParticipantsEdges {

                                    @GeneratedGraphQL
                                    @ThreadSafe
                                    public static final class CallParticipantsEdgesNode extends AbstractC02510am implements MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node.InlineMessengerCall.CallParticipants.CallParticipantsEdges.CallParticipantsEdgesNode {

                                        @GeneratedGraphQL
                                        @ThreadSafe
                                        public static final class InlineUser extends AbstractC02510am implements MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node.InlineMessengerCall.CallParticipants.CallParticipantsEdges.CallParticipantsEdgesNode.InlineUser {

                                            @ThreadSafe
                                            @GeneratedGraphQL
                                            public static final class ProfilePicture extends AbstractC02510am implements MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node.InlineMessengerCall.CallParticipants.CallParticipantsEdges.CallParticipantsEdgesNode.InlineUser.ProfilePicture {
                                                @DoNotStrip
                                                public ProfilePicture(JSONObject jSONObject) {
                                                    super(jSONObject);
                                                }

                                                @Override // com.oculus.socialplatform.fbgraphql.MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node.InlineMessengerCall.CallParticipants.CallParticipantsEdges.CallParticipantsEdgesNode.InlineUser.ProfilePicture
                                                @Nullable
                                                public String getUri() {
                                                    return C1Gd.A0o(this);
                                                }
                                            }

                                            @Override // com.oculus.socialplatform.fbgraphql.MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node.InlineMessengerCall.CallParticipants.CallParticipantsEdges.CallParticipantsEdgesNode.InlineUser
                                            public boolean getIsMessageBlockedByViewer() {
                                                return this.mRawModel.optBoolean("is_message_blocked_by_viewer");
                                            }

                                            @Override // com.oculus.socialplatform.fbgraphql.MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node.InlineMessengerCall.CallParticipants.CallParticipantsEdges.CallParticipantsEdgesNode.InlineUser
                                            @Nullable
                                            public String getName() {
                                                return getNullableString("name");
                                            }

                                            @Override // com.oculus.socialplatform.fbgraphql.MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node.InlineMessengerCall.CallParticipants.CallParticipantsEdges.CallParticipantsEdgesNode.InlineUser
                                            @Nullable
                                            public MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node.InlineMessengerCall.CallParticipants.CallParticipantsEdges.CallParticipantsEdgesNode.InlineUser.ProfilePicture getProfilePicture() {
                                                return (MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node.InlineMessengerCall.CallParticipants.CallParticipantsEdges.CallParticipantsEdgesNode.InlineUser.ProfilePicture) getTree(CallNotificationHelper.NOTIFICATION_EXTRA_PROFILE_PICTURE, ProfilePicture.class);
                                            }

                                            @Override // com.oculus.socialplatform.fbgraphql.MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node.InlineMessengerCall.CallParticipants.CallParticipantsEdges.CallParticipantsEdgesNode.InlineUser
                                            public boolean hasIsBlockedByViewer() {
                                                return hasFieldValue("is_blocked_by_viewer");
                                            }

                                            @Override // com.oculus.socialplatform.fbgraphql.MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node.InlineMessengerCall.CallParticipants.CallParticipantsEdges.CallParticipantsEdgesNode.InlineUser
                                            public boolean hasIsMessageBlockedByViewer() {
                                                return hasFieldValue("is_message_blocked_by_viewer");
                                            }

                                            @DoNotStrip
                                            public InlineUser(JSONObject jSONObject) {
                                                super(jSONObject);
                                            }

                                            @Override // com.oculus.socialplatform.fbgraphql.MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node.InlineMessengerCall.CallParticipants.CallParticipantsEdges.CallParticipantsEdgesNode.InlineUser
                                            public boolean getIsBlockedByViewer() {
                                                return C1Ge.A1X(this);
                                            }

                                            @Override // com.oculus.socialplatform.fbgraphql.MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node.InlineMessengerCall.CallParticipants.CallParticipantsEdges.CallParticipantsEdgesNode.InlineUser
                                            @Nullable
                                            public String getShortName() {
                                                return getNullableString("short_name");
                                            }
                                        }

                                        @DoNotStrip
                                        public CallParticipantsEdgesNode(JSONObject jSONObject) {
                                            super(jSONObject);
                                        }

                                        @Override // com.oculus.socialplatform.fbgraphql.MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node.InlineMessengerCall.CallParticipants.CallParticipantsEdges.CallParticipantsEdgesNode
                                        @Nullable
                                        public MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node.InlineMessengerCall.CallParticipants.CallParticipantsEdges.CallParticipantsEdgesNode.InlineUser asInlineUser() {
                                            if (C1Gc.A05(this) != 2645995) {
                                                return null;
                                            }
                                            return new InlineUser(this.mRawModel);
                                        }

                                        @Override // com.oculus.socialplatform.fbgraphql.MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node.InlineMessengerCall.CallParticipants.CallParticipantsEdges.CallParticipantsEdgesNode
                                        @Nullable
                                        public String getId() {
                                            return C1Gc.A0t(this);
                                        }
                                    }

                                    @Override // com.oculus.socialplatform.fbgraphql.MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node.InlineMessengerCall.CallParticipants.CallParticipantsEdges
                                    @Nullable
                                    public MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node.InlineMessengerCall.CallParticipants.CallParticipantsEdges.CallParticipantsEdgesNode getNode() {
                                        return (MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node.InlineMessengerCall.CallParticipants.CallParticipantsEdges.CallParticipantsEdgesNode) C1Gd.A0J(this, CallParticipantsEdgesNode.class);
                                    }

                                    @DoNotStrip
                                    public CallParticipantsEdges(JSONObject jSONObject) {
                                        super(jSONObject);
                                    }
                                }

                                @Override // com.oculus.socialplatform.fbgraphql.MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node.InlineMessengerCall.CallParticipants
                                public ImmutableList<? extends MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node.InlineMessengerCall.CallParticipants.CallParticipantsEdges> getEdges() {
                                    return C1Gd.A0N(this, CallParticipantsEdges.class);
                                }

                                @DoNotStrip
                                public CallParticipants(JSONObject jSONObject) {
                                    super(jSONObject);
                                }
                            }

                            @ThreadSafe
                            @GeneratedGraphQL
                            public static final class Thread extends AbstractC02510am implements MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node.InlineMessengerCall.Thread {
                                @DoNotStrip
                                public Thread(JSONObject jSONObject) {
                                    super(jSONObject);
                                }

                                @Override // com.oculus.socialplatform.fbgraphql.MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node.InlineMessengerCall.Thread
                                @Nullable
                                public String getId() {
                                    return C1Gc.A0t(this);
                                }
                            }

                            @Override // com.oculus.socialplatform.fbgraphql.MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node.InlineMessengerCall
                            @Nullable
                            public MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node.InlineMessengerCall.CallParticipants getCallParticipants() {
                                return (MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node.InlineMessengerCall.CallParticipants) getTree("call_participants", CallParticipants.class);
                            }

                            @Override // com.oculus.socialplatform.fbgraphql.MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node.InlineMessengerCall
                            @Nullable
                            public String getConferenceName() {
                                return getNullableString("conference_name");
                            }

                            @Override // com.oculus.socialplatform.fbgraphql.MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node.InlineMessengerCall
                            public long getCreatedTime() {
                                return this.mRawModel.optLong("created_time");
                            }

                            @Override // com.oculus.socialplatform.fbgraphql.MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node.InlineMessengerCall
                            @Nullable
                            public MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node.InlineMessengerCall.Thread getThread() {
                                return (MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node.InlineMessengerCall.Thread) getTree("thread", Thread.class);
                            }

                            @Override // com.oculus.socialplatform.fbgraphql.MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node.InlineMessengerCall
                            public boolean hasCreatedTime() {
                                return hasFieldValue("created_time");
                            }

                            @DoNotStrip
                            public InlineMessengerCall(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.socialplatform.fbgraphql.MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node.InlineMessengerCall
                            @Nullable
                            public String getServerInfoData() {
                                return getNullableString("server_info_data");
                            }
                        }

                        @DoNotStrip
                        public Node(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.socialplatform.fbgraphql.MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node
                        @Nullable
                        public MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node.InlineMessengerCall asInlineMessengerCall() {
                            if (C1Gc.A05(this) != -2091116559) {
                                return null;
                            }
                            return new InlineMessengerCall(this.mRawModel);
                        }

                        @Override // com.oculus.socialplatform.fbgraphql.MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node
                        @Nullable
                        public String getId() {
                            return C1Gc.A0t(this);
                        }
                    }

                    @Override // com.oculus.socialplatform.fbgraphql.MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges
                    @Nullable
                    public MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node getNode() {
                        return (MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges.Node) C1Gd.A0J(this, Node.class);
                    }

                    @DoNotStrip
                    public Edges(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.socialplatform.fbgraphql.MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls
                public ImmutableList<? extends MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls.Edges> getEdges() {
                    return C1Gd.A0N(this, Edges.class);
                }

                @DoNotStrip
                public Calls(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.socialplatform.fbgraphql.MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse
            @Nullable
            public MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls getCalls() {
                return (MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse.Calls) getTree("calls", Calls.class);
            }

            @DoNotStrip
            public InlineXFBOngoingCallsQueryResponse(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.socialplatform.fbgraphql.MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery
        public MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery.InlineXFBOngoingCallsQueryResponse asInlineXFBOngoingCallsQueryResponse() {
            return new InlineXFBOngoingCallsQueryResponse(this.mRawModel);
        }

        @DoNotStrip
        public XfbOngoingCallsQuery(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.socialplatform.fbgraphql.MessengerOngoingCallsQueryResponse
    @Nullable
    public MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery getXfbOngoingCallsQuery() {
        return (MessengerOngoingCallsQueryResponse.XfbOngoingCallsQuery) getTree("xfb_ongoing_calls_query", XfbOngoingCallsQuery.class);
    }

    @DoNotStrip
    public MessengerOngoingCallsQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
