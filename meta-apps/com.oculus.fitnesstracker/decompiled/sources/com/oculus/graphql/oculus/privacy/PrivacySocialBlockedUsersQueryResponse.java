package com.oculus.graphql.oculus.privacy;

import com.google.common.collect.ImmutableList;

/* loaded from: classes2.dex */
public interface PrivacySocialBlockedUsersQueryResponse {

    public interface Viewer {

        public interface User {

            public interface BlockedUsers {

                public interface Edges {

                    public interface Node {
                        String getAlias();

                        String getDisplayName();

                        String getId();

                        String getPossiblyBlockedRealUserId();
                    }

                    Node getNode();
                }

                public interface PageInfo {
                    String getEndCursor();

                    boolean getHasNextPage();

                    boolean hasHasNextPage();
                }

                int getCount();

                ImmutableList getEdges();

                PageInfo getPageInfo();

                boolean hasCount();
            }

            BlockedUsers getBlockedUsers();

            String getId();
        }

        User getUser();
    }

    Viewer getViewer();
}
