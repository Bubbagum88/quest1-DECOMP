package com.oculus.graphql.oculus.privacy;

import com.google.common.collect.ImmutableList;

/* loaded from: classes2.dex */
public interface RestrictedAppsResponse {

    public interface Viewer {

        public interface RestrictedApplications {

            public interface Edges {

                public interface Node {
                    String getId();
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

        RestrictedApplications getRestrictedApplications();
    }

    Viewer getViewer();
}
