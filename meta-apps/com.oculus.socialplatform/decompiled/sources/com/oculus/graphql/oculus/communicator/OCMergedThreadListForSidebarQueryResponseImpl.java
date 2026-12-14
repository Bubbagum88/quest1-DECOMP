package com.oculus.graphql.oculus.communicator;

import androidx.core.app.NotificationCompat$CarExtender;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse;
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
public final class OCMergedThreadListForSidebarQueryResponseImpl extends AbstractC02510am implements OCMergedThreadListForSidebarQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class MergedThreadList extends AbstractC02510am implements OCMergedThreadListForSidebarQueryResponse.MergedThreadList {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class MergedThreads extends AbstractC02510am implements OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads {

            @ThreadSafe
            @GeneratedGraphQL
            public static final class ActiveParty extends AbstractC02510am implements OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads.ActiveParty {
                @Override // com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads.ActiveParty
                public boolean getInParty() {
                    return this.mRawModel.optBoolean("in_party");
                }

                @Override // com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads.ActiveParty
                public boolean hasInParty() {
                    return hasFieldValue("in_party");
                }

                @DoNotStrip
                public ActiveParty(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads.ActiveParty
                @Nullable
                public String getPartyId() {
                    return getNullableString("party_id");
                }
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Participants extends AbstractC02510am implements OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads.Participants {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Edges extends AbstractC02510am implements OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads.Participants.Edges {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Node extends AbstractC02510am implements OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads.Participants.Edges.Node {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public static final class InlineUser extends AbstractC02510am implements OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads.Participants.Edges.Node.InlineUser {

                            @ThreadSafe
                            @GeneratedGraphQL
                            public static final class ProfilePhoto extends AbstractC02510am implements OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads.Participants.Edges.Node.InlineUser.ProfilePhoto {
                                @DoNotStrip
                                public ProfilePhoto(JSONObject jSONObject) {
                                    super(jSONObject);
                                }

                                @Override // com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads.Participants.Edges.Node.InlineUser.ProfilePhoto
                                @Nullable
                                public String getId() {
                                    return C1Gc.A0t(this);
                                }

                                @Override // com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads.Participants.Edges.Node.InlineUser.ProfilePhoto
                                @Nullable
                                public String getUri() {
                                    return C1Gd.A0o(this);
                                }
                            }

                            @Override // com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads.Participants.Edges.Node.InlineUser
                            @Nullable
                            public OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads.Participants.Edges.Node.InlineUser.ProfilePhoto getProfilePhoto() {
                                return (OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads.Participants.Edges.Node.InlineUser.ProfilePhoto) getTree("profile_photo", ProfilePhoto.class);
                            }

                            @DoNotStrip
                            public InlineUser(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads.Participants.Edges.Node.InlineUser
                            @Nullable
                            public String getAlias() {
                                return C1Gf.A0K(this);
                            }

                            @Override // com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads.Participants.Edges.Node.InlineUser
                            @Nullable
                            public String getOcId() {
                                return getNullableString("oc_id");
                            }
                        }

                        @Override // com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads.Participants.Edges.Node
                        public OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads.Participants.Edges.Node.InlineUser asInlineUser() {
                            return new InlineUser(this.mRawModel);
                        }

                        @DoNotStrip
                        public Node(JSONObject jSONObject) {
                            super(jSONObject);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads.Participants.Edges
                    @Nullable
                    public OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads.Participants.Edges.Node getNode() {
                        return (OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads.Participants.Edges.Node) C1Gd.A0J(this, Node.class);
                    }

                    @DoNotStrip
                    public Edges(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads.Participants
                public int getCount() {
                    return this.mRawModel.optInt("count");
                }

                @Override // com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads.Participants
                public ImmutableList<? extends OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads.Participants.Edges> getEdges() {
                    return C1Gd.A0N(this, Edges.class);
                }

                @Override // com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads.Participants
                public boolean hasCount() {
                    return hasFieldValue("count");
                }

                @DoNotStrip
                public Participants(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class Group extends AbstractC02510am implements OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads.Group {
                @DoNotStrip
                public Group(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads.Group
                @Nullable
                public String getId() {
                    return C1Gc.A0t(this);
                }
            }

            @Override // com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads
            @Nullable
            public OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads.ActiveParty getActiveParty() {
                return (OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads.ActiveParty) getTree("active_party", ActiveParty.class);
            }

            @Override // com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads
            @Nullable
            public OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads.Group getGroup() {
                return (OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads.Group) getTree("group", Group.class);
            }

            @Override // com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads
            public boolean getHasActiveMember() {
                return this.mRawModel.optBoolean("has_active_member");
            }

            @Override // com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads
            public boolean getIsCommunicatorThread() {
                return this.mRawModel.optBoolean("is_communicator_thread");
            }

            @Override // com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads
            public boolean getIsUnread() {
                return this.mRawModel.optBoolean("is_unread");
            }

            @Override // com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads
            @Nullable
            public OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads.Participants getParticipants() {
                return (OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads.Participants) getTree(NotificationCompat$CarExtender.KEY_PARTICIPANTS, Participants.class);
            }

            @Override // com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads
            public boolean hasHasActiveMember() {
                return hasFieldValue("has_active_member");
            }

            @Override // com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads
            public boolean hasIsCommunicatorThread() {
                return hasFieldValue("is_communicator_thread");
            }

            @Override // com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads
            public boolean hasIsUnread() {
                return hasFieldValue("is_unread");
            }

            @DoNotStrip
            public MergedThreads(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }
        }

        @Override // com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse.MergedThreadList
        public ImmutableList<? extends OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads> getMergedThreads() {
            return getTreeList("merged_threads", MergedThreads.class);
        }

        @DoNotStrip
        public MergedThreadList(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse
    @Nullable
    public OCMergedThreadListForSidebarQueryResponse.MergedThreadList getMergedThreadList() {
        return (OCMergedThreadListForSidebarQueryResponse.MergedThreadList) getTree("merged_thread_list", MergedThreadList.class);
    }

    @DoNotStrip
    public OCMergedThreadListForSidebarQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
