package com.oculus.graphql.oculus.privacy;

import com.google.common.collect.ImmutableList;

/* loaded from: classes2.dex */
public interface AppGroupingRestrictionsResponse {

    public interface Viewer {

        public interface User {

            public interface AppGroupings {

                public interface Edges {

                    public interface Node {

                        public interface GroupApplications {

                            public interface GroupApplicationsEdges {

                                public interface GroupApplicationsEdgesNode {

                                    public interface InlineApplication {

                                        public interface CoverSquareImage {
                                            String getUri();
                                        }

                                        CoverSquareImage getCoverSquareImage();
                                    }

                                    InlineApplication asInlineApplication();

                                    String getDisplayName();
                                }

                                GroupApplicationsEdgesNode getNode();
                            }

                            ImmutableList getEdges();
                        }

                        GroupApplications getGroupApplications();

                        String getId();

                        ImmutableList getRestrictions();
                    }

                    Node getNode();
                }

                public interface PageInfo {
                    String getEndCursor();

                    boolean getHasNextPage();

                    boolean hasHasNextPage();
                }

                ImmutableList getEdges();

                PageInfo getPageInfo();
            }

            AppGroupings getAppGroupings();

            String getId();
        }

        User getUser();
    }

    Viewer getViewer();
}
