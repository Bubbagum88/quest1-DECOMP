package com.oculus.graphql.oculus.privacy;

import X.C0I8;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class PrivacySocialBlockedUsersQueryResponseImpl extends C0I8 implements PrivacySocialBlockedUsersQueryResponse {

    public final class Viewer extends C0I8 implements PrivacySocialBlockedUsersQueryResponse.Viewer {

        public final class User extends C0I8 implements PrivacySocialBlockedUsersQueryResponse.Viewer.User {

            public final class BlockedUsers extends C0I8 implements PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers {

                public final class Edges extends C0I8 implements PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers.Edges {

                    public final class Node extends C0I8 implements PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers.Edges.Node {
                        @Override // com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers.Edges.Node
                        public String getAlias() {
                            return getNullableString("alias");
                        }

                        @Override // com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers.Edges.Node
                        public String getDisplayName() {
                            return getNullableString("display_name");
                        }

                        @Override // com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers.Edges.Node
                        public String getId() {
                            return getNullableString("id");
                        }

                        @Override // com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers.Edges.Node
                        public String getPossiblyBlockedRealUserId() {
                            return getNullableString("possibly_blocked_real_user_id");
                        }

                        public Node(JSONObject jSONObject) {
                            super(jSONObject);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers.Edges
                    public PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers.Edges.Node getNode() {
                        return (PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers.Edges.Node) getTree("node", Node.class);
                    }

                    public Edges(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                public final class PageInfo extends C0I8 implements PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers.PageInfo {
                    @Override // com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers.PageInfo
                    public String getEndCursor() {
                        return getNullableString("end_cursor");
                    }

                    @Override // com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers.PageInfo
                    public boolean getHasNextPage() {
                        return this.mRawModel.optBoolean("has_next_page");
                    }

                    @Override // com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers.PageInfo
                    public boolean hasHasNextPage() {
                        return hasFieldValue("has_next_page");
                    }

                    public PageInfo(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers
                public int getCount() {
                    return this.mRawModel.optInt("count");
                }

                @Override // com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers
                public ImmutableList getEdges() {
                    return getTreeList("edges", Edges.class);
                }

                @Override // com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers
                public PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers.PageInfo getPageInfo() {
                    return (PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers.PageInfo) getTree("page_info", PageInfo.class);
                }

                @Override // com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers
                public boolean hasCount() {
                    return hasFieldValue("count");
                }

                public BlockedUsers(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse.Viewer.User
            public PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers getBlockedUsers() {
                return (PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers) getTree("blocked_users", BlockedUsers.class);
            }

            @Override // com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse.Viewer.User
            public String getId() {
                return getNullableString("id");
            }

            public User(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse.Viewer
        public PrivacySocialBlockedUsersQueryResponse.Viewer.User getUser() {
            return (PrivacySocialBlockedUsersQueryResponse.Viewer.User) getTree("user", User.class);
        }

        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse
    public PrivacySocialBlockedUsersQueryResponse.Viewer getViewer() {
        return (PrivacySocialBlockedUsersQueryResponse.Viewer) getTree("viewer", Viewer.class);
    }

    public PrivacySocialBlockedUsersQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
