package com.oculus.graphql.oculus.communicator;

import androidx.core.app.NotificationCompat$CarExtender;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.communicator.MessageThreadMessagesQueryResponse;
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
/* loaded from: classes2.dex */
public final class MessageThreadMessagesQueryResponseImpl extends AbstractC02510am implements MessageThreadMessagesQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class ChatsMigratedThread extends AbstractC02510am implements MessageThreadMessagesQueryResponse.ChatsMigratedThread {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Edges extends AbstractC02510am implements MessageThreadMessagesQueryResponse.ChatsMigratedThread.Edges {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Node extends AbstractC02510am implements MessageThreadMessagesQueryResponse.ChatsMigratedThread.Edges.Node {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Messages extends AbstractC02510am implements MessageThreadMessagesQueryResponse.ChatsMigratedThread.Edges.Node.Messages {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class MessagesEdges extends AbstractC02510am implements MessageThreadMessagesQueryResponse.ChatsMigratedThread.Edges.Node.Messages.MessagesEdges {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public static final class MessagesEdgesNode extends AbstractC02510am implements MessageThreadMessagesQueryResponse.ChatsMigratedThread.Edges.Node.Messages.MessagesEdges.MessagesEdgesNode {

                            @GeneratedGraphQL
                            @ThreadSafe
                            public static final class Sender extends AbstractC02510am implements MessageThreadMessagesQueryResponse.ChatsMigratedThread.Edges.Node.Messages.MessagesEdges.MessagesEdgesNode.Sender {

                                @ThreadSafe
                                @GeneratedGraphQL
                                public static final class ProfilePicture extends AbstractC02510am implements MessageThreadMessagesQueryResponse.ChatsMigratedThread.Edges.Node.Messages.MessagesEdges.MessagesEdgesNode.Sender.ProfilePicture {
                                    @DoNotStrip
                                    public ProfilePicture(JSONObject jSONObject) {
                                        super(jSONObject);
                                    }

                                    @Override // com.oculus.graphql.oculus.communicator.MessageThreadMessagesQueryResponse.ChatsMigratedThread.Edges.Node.Messages.MessagesEdges.MessagesEdgesNode.Sender.ProfilePicture
                                    @Nullable
                                    public String getUri() {
                                        return C1Gd.A0o(this);
                                    }
                                }

                                @Override // com.oculus.graphql.oculus.communicator.MessageThreadMessagesQueryResponse.ChatsMigratedThread.Edges.Node.Messages.MessagesEdges.MessagesEdgesNode.Sender
                                @Nullable
                                public MessageThreadMessagesQueryResponse.ChatsMigratedThread.Edges.Node.Messages.MessagesEdges.MessagesEdgesNode.Sender.ProfilePicture getProfilePicture() {
                                    return (MessageThreadMessagesQueryResponse.ChatsMigratedThread.Edges.Node.Messages.MessagesEdges.MessagesEdgesNode.Sender.ProfilePicture) getTree(CallNotificationHelper.NOTIFICATION_EXTRA_PROFILE_PICTURE, ProfilePicture.class);
                                }

                                @DoNotStrip
                                public Sender(JSONObject jSONObject) {
                                    super(jSONObject);
                                }

                                @Override // com.oculus.graphql.oculus.communicator.MessageThreadMessagesQueryResponse.ChatsMigratedThread.Edges.Node.Messages.MessagesEdges.MessagesEdgesNode.Sender
                                @Nullable
                                public String getAlias() {
                                    return C1Gf.A0K(this);
                                }

                                @Override // com.oculus.graphql.oculus.communicator.MessageThreadMessagesQueryResponse.ChatsMigratedThread.Edges.Node.Messages.MessagesEdges.MessagesEdgesNode.Sender
                                @Nullable
                                public String getId() {
                                    return C1Gc.A0t(this);
                                }

                                @Override // com.oculus.graphql.oculus.communicator.MessageThreadMessagesQueryResponse.ChatsMigratedThread.Edges.Node.Messages.MessagesEdges.MessagesEdgesNode.Sender
                                @Nullable
                                public String getProxyUserId() {
                                    return getNullableString("proxy_user_id");
                                }
                            }

                            @Override // com.oculus.graphql.oculus.communicator.MessageThreadMessagesQueryResponse.ChatsMigratedThread.Edges.Node.Messages.MessagesEdges.MessagesEdgesNode
                            @Nullable
                            public String getBody() {
                                return getNullableString("body");
                            }

                            @Override // com.oculus.graphql.oculus.communicator.MessageThreadMessagesQueryResponse.ChatsMigratedThread.Edges.Node.Messages.MessagesEdges.MessagesEdgesNode
                            @Nullable
                            public MessageThreadMessagesQueryResponse.ChatsMigratedThread.Edges.Node.Messages.MessagesEdges.MessagesEdgesNode.Sender getSender() {
                                return (MessageThreadMessagesQueryResponse.ChatsMigratedThread.Edges.Node.Messages.MessagesEdges.MessagesEdgesNode.Sender) getTree("sender", Sender.class);
                            }

                            @Override // com.oculus.graphql.oculus.communicator.MessageThreadMessagesQueryResponse.ChatsMigratedThread.Edges.Node.Messages.MessagesEdges.MessagesEdgesNode
                            public long getTimestamp() {
                                return this.mRawModel.optLong("timestamp");
                            }

                            @DoNotStrip
                            public MessagesEdgesNode(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.communicator.MessageThreadMessagesQueryResponse.ChatsMigratedThread.Edges.Node.Messages.MessagesEdges.MessagesEdgesNode
                            @Nullable
                            public String getId() {
                                return C1Gc.A0t(this);
                            }

                            @Override // com.oculus.graphql.oculus.communicator.MessageThreadMessagesQueryResponse.ChatsMigratedThread.Edges.Node.Messages.MessagesEdges.MessagesEdgesNode
                            @Nullable
                            public String getThreadId() {
                                return getNullableString("thread_id");
                            }

                            @Override // com.oculus.graphql.oculus.communicator.MessageThreadMessagesQueryResponse.ChatsMigratedThread.Edges.Node.Messages.MessagesEdges.MessagesEdgesNode
                            public boolean hasTimestamp() {
                                return hasFieldValue("timestamp");
                            }
                        }

                        @Override // com.oculus.graphql.oculus.communicator.MessageThreadMessagesQueryResponse.ChatsMigratedThread.Edges.Node.Messages.MessagesEdges
                        @Nullable
                        public MessageThreadMessagesQueryResponse.ChatsMigratedThread.Edges.Node.Messages.MessagesEdges.MessagesEdgesNode getNode() {
                            return (MessageThreadMessagesQueryResponse.ChatsMigratedThread.Edges.Node.Messages.MessagesEdges.MessagesEdgesNode) C1Gd.A0J(this, MessagesEdgesNode.class);
                        }

                        @DoNotStrip
                        public MessagesEdges(JSONObject jSONObject) {
                            super(jSONObject);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.communicator.MessageThreadMessagesQueryResponse.ChatsMigratedThread.Edges.Node.Messages
                    public ImmutableList<? extends MessageThreadMessagesQueryResponse.ChatsMigratedThread.Edges.Node.Messages.MessagesEdges> getEdges() {
                        return C1Gd.A0N(this, MessagesEdges.class);
                    }

                    @DoNotStrip
                    public Messages(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.oculus.communicator.MessageThreadMessagesQueryResponse.ChatsMigratedThread.Edges.Node
                @Nullable
                public MessageThreadMessagesQueryResponse.ChatsMigratedThread.Edges.Node.Messages getMessages() {
                    return (MessageThreadMessagesQueryResponse.ChatsMigratedThread.Edges.Node.Messages) getTree(NotificationCompat$CarExtender.KEY_MESSAGES, Messages.class);
                }

                @DoNotStrip
                public Node(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.communicator.MessageThreadMessagesQueryResponse.ChatsMigratedThread.Edges
            @Nullable
            public MessageThreadMessagesQueryResponse.ChatsMigratedThread.Edges.Node getNode() {
                return (MessageThreadMessagesQueryResponse.ChatsMigratedThread.Edges.Node) C1Gd.A0J(this, Node.class);
            }

            @DoNotStrip
            public Edges(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.communicator.MessageThreadMessagesQueryResponse.ChatsMigratedThread
        public ImmutableList<? extends MessageThreadMessagesQueryResponse.ChatsMigratedThread.Edges> getEdges() {
            return C1Gd.A0N(this, Edges.class);
        }

        @DoNotStrip
        public ChatsMigratedThread(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.communicator.MessageThreadMessagesQueryResponse
    @Nullable
    public MessageThreadMessagesQueryResponse.ChatsMigratedThread getChatsMigratedThread() {
        return (MessageThreadMessagesQueryResponse.ChatsMigratedThread) getTree("chats_migrated_thread", ChatsMigratedThread.class);
    }

    @DoNotStrip
    public MessageThreadMessagesQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
