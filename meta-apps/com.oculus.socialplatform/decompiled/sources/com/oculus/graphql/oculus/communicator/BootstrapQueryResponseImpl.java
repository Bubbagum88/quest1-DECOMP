package com.oculus.graphql.oculus.communicator;

import androidx.core.app.NotificationCompat$CarExtender;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.communicator.BootstrapQueryResponse;
import com.oculus.graphql.oculus.enums.GraphQLMessagingMessageType;
import com.oculus.graphql.oculus.enums.GraphQLMessagingThreadType;
import com.oculus.partystatemanager.logging.PartyEventFields;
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
public final class BootstrapQueryResponseImpl extends AbstractC02510am implements BootstrapQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class ChatThreadsDeduped extends AbstractC02510am implements BootstrapQueryResponse.ChatThreadsDeduped {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Edges extends AbstractC02510am implements BootstrapQueryResponse.ChatThreadsDeduped.Edges {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Node extends AbstractC02510am implements BootstrapQueryResponse.ChatThreadsDeduped.Edges.Node {

                @ThreadSafe
                @GeneratedGraphQL
                public static final class LastMessage extends AbstractC02510am implements BootstrapQueryResponse.ChatThreadsDeduped.Edges.Node.LastMessage {
                    @Override // com.oculus.graphql.oculus.communicator.BootstrapQueryResponse.ChatThreadsDeduped.Edges.Node.LastMessage
                    @Nullable
                    public String getAdminText() {
                        return getNullableString("admin_text");
                    }

                    @Override // com.oculus.graphql.oculus.communicator.BootstrapQueryResponse.ChatThreadsDeduped.Edges.Node.LastMessage
                    @Nullable
                    public String getBody() {
                        return getNullableString("body");
                    }

                    @Override // com.oculus.graphql.oculus.communicator.BootstrapQueryResponse.ChatThreadsDeduped.Edges.Node.LastMessage
                    @Nullable
                    public GraphQLMessagingMessageType getMessageType() {
                        return (GraphQLMessagingMessageType) getNullableEnum("message_type", GraphQLMessagingMessageType.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                    }

                    @Override // com.oculus.graphql.oculus.communicator.BootstrapQueryResponse.ChatThreadsDeduped.Edges.Node.LastMessage
                    public long getTimestamp() {
                        return this.mRawModel.optLong("timestamp");
                    }

                    @DoNotStrip
                    public LastMessage(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.communicator.BootstrapQueryResponse.ChatThreadsDeduped.Edges.Node.LastMessage
                    public boolean hasTimestamp() {
                        return hasFieldValue("timestamp");
                    }
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Participants extends AbstractC02510am implements BootstrapQueryResponse.ChatThreadsDeduped.Edges.Node.Participants {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class ProfilePhoto extends AbstractC02510am implements BootstrapQueryResponse.ChatThreadsDeduped.Edges.Node.Participants.ProfilePhoto {
                        @DoNotStrip
                        public ProfilePhoto(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.communicator.BootstrapQueryResponse.ChatThreadsDeduped.Edges.Node.Participants.ProfilePhoto
                        @Nullable
                        public String getUri() {
                            return C1Gd.A0o(this);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.communicator.BootstrapQueryResponse.ChatThreadsDeduped.Edges.Node.Participants
                    @Nullable
                    public BootstrapQueryResponse.ChatThreadsDeduped.Edges.Node.Participants.ProfilePhoto getProfilePhoto() {
                        return (BootstrapQueryResponse.ChatThreadsDeduped.Edges.Node.Participants.ProfilePhoto) getTree("profile_photo", ProfilePhoto.class);
                    }

                    @DoNotStrip
                    public Participants(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.communicator.BootstrapQueryResponse.ChatThreadsDeduped.Edges.Node.Participants
                    @Nullable
                    public String getAlias() {
                        return C1Gf.A0K(this);
                    }

                    @Override // com.oculus.graphql.oculus.communicator.BootstrapQueryResponse.ChatThreadsDeduped.Edges.Node.Participants
                    @Nullable
                    public String getId() {
                        return C1Gc.A0t(this);
                    }
                }

                @Override // com.oculus.graphql.oculus.communicator.BootstrapQueryResponse.ChatThreadsDeduped.Edges.Node
                @Nullable
                public String getFbid() {
                    return getNullableString(PartyEventFields.FBID);
                }

                @Override // com.oculus.graphql.oculus.communicator.BootstrapQueryResponse.ChatThreadsDeduped.Edges.Node
                public boolean getIsUnread() {
                    return this.mRawModel.optBoolean("is_unread");
                }

                @Override // com.oculus.graphql.oculus.communicator.BootstrapQueryResponse.ChatThreadsDeduped.Edges.Node
                @Nullable
                public BootstrapQueryResponse.ChatThreadsDeduped.Edges.Node.LastMessage getLastMessage() {
                    return (BootstrapQueryResponse.ChatThreadsDeduped.Edges.Node.LastMessage) getTree("last_message", LastMessage.class);
                }

                @Override // com.oculus.graphql.oculus.communicator.BootstrapQueryResponse.ChatThreadsDeduped.Edges.Node
                public ImmutableList<? extends BootstrapQueryResponse.ChatThreadsDeduped.Edges.Node.Participants> getParticipants() {
                    return getTreeList(NotificationCompat$CarExtender.KEY_PARTICIPANTS, Participants.class);
                }

                @Override // com.oculus.graphql.oculus.communicator.BootstrapQueryResponse.ChatThreadsDeduped.Edges.Node
                @Nullable
                public GraphQLMessagingThreadType getThreadType() {
                    return (GraphQLMessagingThreadType) getNullableEnum("thread_type", GraphQLMessagingThreadType.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                }

                @Override // com.oculus.graphql.oculus.communicator.BootstrapQueryResponse.ChatThreadsDeduped.Edges.Node
                public boolean hasIsUnread() {
                    return hasFieldValue("is_unread");
                }

                @DoNotStrip
                public Node(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.communicator.BootstrapQueryResponse.ChatThreadsDeduped.Edges
            @Nullable
            public BootstrapQueryResponse.ChatThreadsDeduped.Edges.Node getNode() {
                return (BootstrapQueryResponse.ChatThreadsDeduped.Edges.Node) C1Gd.A0J(this, Node.class);
            }

            @DoNotStrip
            public Edges(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.communicator.BootstrapQueryResponse.ChatThreadsDeduped
        public ImmutableList<? extends BootstrapQueryResponse.ChatThreadsDeduped.Edges> getEdges() {
            return C1Gd.A0N(this, Edges.class);
        }

        @DoNotStrip
        public ChatThreadsDeduped(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.communicator.BootstrapQueryResponse
    @Nullable
    public BootstrapQueryResponse.ChatThreadsDeduped getChatThreadsDeduped() {
        return (BootstrapQueryResponse.ChatThreadsDeduped) getTree("chat_threads_deduped", ChatThreadsDeduped.class);
    }

    @DoNotStrip
    public BootstrapQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
