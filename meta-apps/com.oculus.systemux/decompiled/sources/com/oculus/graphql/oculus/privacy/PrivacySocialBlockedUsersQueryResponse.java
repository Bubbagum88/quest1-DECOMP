package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface PrivacySocialBlockedUsersQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public interface User {

            @GeneratedGraphQL
            @ThreadSafe
            public interface BlockedUsers {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Edges {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public interface Node {
                        @Nullable
                        String getAlias();

                        @Nullable
                        String getDisplayName();

                        @Nullable
                        String getId();

                        @Nullable
                        String getPossiblyBlockedRealUserId();
                    }

                    @Nullable
                    Node getNode();
                }

                @ThreadSafe
                @GeneratedGraphQL
                public interface PageInfo {
                    @Nullable
                    String getEndCursor();

                    boolean getHasNextPage();

                    boolean hasHasNextPage();
                }

                int getCount();

                ImmutableList<? extends Edges> getEdges();

                @Nullable
                PageInfo getPageInfo();

                boolean hasCount();
            }

            @Nullable
            BlockedUsers getBlockedUsers();

            @Nullable
            String getId();
        }

        @Nullable
        User getUser();
    }

    @Nullable
    Viewer getViewer();
}
