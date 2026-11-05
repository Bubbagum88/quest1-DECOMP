package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLPrivacyAudienceBaseState;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface PrivateProfileMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface PrivacyConceptSetPrivacy {

        @GeneratedGraphQL
        @ThreadSafe
        public interface Viewer {

            @GeneratedGraphQL
            @ThreadSafe
            public interface User {

                @GeneratedGraphQL
                @ThreadSafe
                public interface PrivacySettingsList {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface Edges {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public interface Node {
                            @Nullable
                            String getName();

                            @Nullable
                            GraphQLPrivacyAudienceBaseState getSelectedValue();
                        }

                        @Nullable
                        Node getNode();
                    }

                    ImmutableList<? extends Edges> getEdges();
                }

                @Nullable
                String getId();

                @Nullable
                PrivacySettingsList getPrivacySettingsList();
            }

            @Nullable
            User getUser();
        }

        @Nullable
        Viewer getViewer();
    }

    @Nullable
    PrivacyConceptSetPrivacy getPrivacyConceptSetPrivacy();
}
