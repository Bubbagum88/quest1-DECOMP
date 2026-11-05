package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PrivacySocialBlockedUsersQueryResponseImpl extends MinimalFragmentModel implements PrivacySocialBlockedUsersQueryResponse {
    @DoNotStrip
    public PrivacySocialBlockedUsersQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse
    @Nullable
    public PrivacySocialBlockedUsersQueryResponse.Viewer getViewer() {
        return (PrivacySocialBlockedUsersQueryResponse.Viewer) getTree("viewer", Viewer.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends MinimalFragmentModel implements PrivacySocialBlockedUsersQueryResponse.Viewer {
        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse.Viewer
        @Nullable
        public PrivacySocialBlockedUsersQueryResponse.Viewer.User getUser() {
            return (PrivacySocialBlockedUsersQueryResponse.Viewer.User) getTree("user", User.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class User extends MinimalFragmentModel implements PrivacySocialBlockedUsersQueryResponse.Viewer.User {
            @DoNotStrip
            public User(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse.Viewer.User
            @Nullable
            public String getId() {
                return getNullableString("id");
            }

            @Override // com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse.Viewer.User
            @Nullable
            public PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers getBlockedUsers() {
                return (PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers) getTree("blocked_users", BlockedUsers.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class BlockedUsers extends MinimalFragmentModel implements PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers {
                @DoNotStrip
                public BlockedUsers(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers
                public boolean hasCount() {
                    return hasFieldValue("count");
                }

                @Override // com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers
                public int getCount() {
                    return this.mRawModel.optInt("count");
                }

                @Override // com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers
                public ImmutableList<? extends PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers.Edges> getEdges() {
                    return getTreeList("edges", Edges.class);
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Edges extends MinimalFragmentModel implements PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers.Edges {
                    @DoNotStrip
                    public Edges(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers.Edges
                    @Nullable
                    public PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers.Edges.Node getNode() {
                        return (PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers.Edges.Node) getTree("node", Node.class);
                    }

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class Node extends MinimalFragmentModel implements PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers.Edges.Node {
                        @DoNotStrip
                        public Node(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers.Edges.Node
                        @Nullable
                        public String getAlias() {
                            return getNullableString("alias");
                        }

                        @Override // com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers.Edges.Node
                        @Nullable
                        public String getDisplayName() {
                            return getNullableString("display_name");
                        }

                        @Override // com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers.Edges.Node
                        @Nullable
                        public String getPossiblyBlockedRealUserId() {
                            return getNullableString("possibly_blocked_real_user_id");
                        }

                        @Override // com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers.Edges.Node
                        @Nullable
                        public String getId() {
                            return getNullableString("id");
                        }
                    }
                }

                @Override // com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers
                @Nullable
                public PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers.PageInfo getPageInfo() {
                    return (PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers.PageInfo) getTree("page_info", PageInfo.class);
                }

                @ThreadSafe
                @GeneratedGraphQL
                public static final class PageInfo extends MinimalFragmentModel implements PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers.PageInfo {
                    @DoNotStrip
                    public PageInfo(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers.PageInfo
                    @Nullable
                    public String getEndCursor() {
                        return getNullableString("end_cursor");
                    }

                    @Override // com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers.PageInfo
                    public boolean hasHasNextPage() {
                        return hasFieldValue("has_next_page");
                    }

                    @Override // com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers.PageInfo
                    public boolean getHasNextPage() {
                        return this.mRawModel.optBoolean("has_next_page");
                    }
                }
            }
        }
    }
}
