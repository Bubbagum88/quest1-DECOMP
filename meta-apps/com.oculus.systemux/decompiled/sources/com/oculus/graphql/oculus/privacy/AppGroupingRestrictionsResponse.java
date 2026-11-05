package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLAppGroupingRestriction;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface AppGroupingRestrictionsResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public interface User {

            @GeneratedGraphQL
            @ThreadSafe
            public interface AppGroupings {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Edges {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface Node {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public interface GroupApplications {

                            @GeneratedGraphQL
                            @ThreadSafe
                            public interface GroupApplicationsEdges {

                                @GeneratedGraphQL
                                @ThreadSafe
                                public interface GroupApplicationsEdgesNode {

                                    @GeneratedGraphQL
                                    @ThreadSafe
                                    public interface InlineApplication {

                                        @ThreadSafe
                                        @GeneratedGraphQL
                                        public interface CoverSquareImage {
                                            @Nullable
                                            String getUri();
                                        }

                                        @Nullable
                                        CoverSquareImage getCoverSquareImage();
                                    }

                                    @Nullable
                                    InlineApplication asInlineApplication();

                                    @Nullable
                                    String getDisplayName();
                                }

                                @Nullable
                                GroupApplicationsEdgesNode getNode();
                            }

                            ImmutableList<? extends GroupApplicationsEdges> getEdges();
                        }

                        @Nullable
                        GroupApplications getGroupApplications();

                        @Nullable
                        String getId();

                        ImmutableList<GraphQLAppGroupingRestriction> getRestrictions();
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

                ImmutableList<? extends Edges> getEdges();

                @Nullable
                PageInfo getPageInfo();
            }

            @Nullable
            AppGroupings getAppGroupings();

            @Nullable
            String getId();
        }

        @Nullable
        User getUser();
    }

    @Nullable
    Viewer getViewer();
}
