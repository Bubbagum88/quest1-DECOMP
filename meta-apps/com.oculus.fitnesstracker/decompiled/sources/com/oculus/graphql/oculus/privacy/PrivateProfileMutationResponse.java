package com.oculus.graphql.oculus.privacy;

import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLPrivacyAudienceBaseState;

/* loaded from: classes2.dex */
public interface PrivateProfileMutationResponse {

    public interface PrivacyConceptSetPrivacy {

        public interface Viewer {

            public interface User {

                public interface PrivacySettingsList {

                    public interface Edges {

                        public interface Node {
                            String getName();

                            GraphQLPrivacyAudienceBaseState getSelectedValue();
                        }

                        Node getNode();
                    }

                    ImmutableList getEdges();
                }

                String getId();

                PrivacySettingsList getPrivacySettingsList();
            }

            User getUser();
        }

        Viewer getViewer();
    }

    PrivacyConceptSetPrivacy getPrivacyConceptSetPrivacy();
}
