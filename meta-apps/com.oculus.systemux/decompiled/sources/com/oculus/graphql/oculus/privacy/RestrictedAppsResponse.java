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
public interface RestrictedAppsResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public interface RestrictedApplications {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Edges {

                @ThreadSafe
                @GeneratedGraphQL
                public interface Node {
                    @Nullable
                    String getId();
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
        RestrictedApplications getRestrictedApplications();
    }

    @Nullable
    Viewer getViewer();
}
