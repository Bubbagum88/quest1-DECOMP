package com.oculus.graphql.oculus.privacy;

import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLOCPrivacyConcept;
import com.oculus.graphql.oculus.enums.GraphQLPrivacyAudienceBaseState;

/* loaded from: classes2.dex */
public interface PrivateProfileResponse {

    public interface Viewer {

        public interface User {

            public interface PrivacySettingsList {

                public interface Edges {

                    public interface Node {

                        public interface AdditionalSettingPreviews {
                            String getHeading();

                            String getTextPreview();
                        }

                        public interface Toggles {
                            GraphQLOCPrivacyConcept getKey();

                            String getName();

                            GraphQLPrivacyAudienceBaseState getSelectedValue();
                        }

                        String getAdditionalInfo();

                        ImmutableList getAdditionalSettingPreviews();

                        GraphQLPrivacyAudienceBaseState getDefaultValue();

                        String getDescription();

                        String getExplanation();

                        String getName();

                        GraphQLPrivacyAudienceBaseState getSelectedValue();

                        ImmutableList getToggles();
                    }

                    Node getNode();
                }

                ImmutableList getEdges();
            }

            PrivacySettingsList getPrivacySettingsList();
        }

        User getUser();
    }

    Viewer getViewer();
}
