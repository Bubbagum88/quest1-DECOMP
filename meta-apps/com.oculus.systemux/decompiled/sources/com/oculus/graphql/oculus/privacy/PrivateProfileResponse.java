package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLOCPrivacyConcept;
import com.oculus.graphql.oculus.enums.GraphQLPrivacyAudienceBaseState;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface PrivateProfileResponse {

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

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface Node {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public interface AdditionalSettingPreviews {
                            @Nullable
                            String getHeading();

                            @Nullable
                            String getTextPreview();
                        }

                        @ThreadSafe
                        @GeneratedGraphQL
                        public interface Toggles {
                            @Nullable
                            GraphQLOCPrivacyConcept getKey();

                            @Nullable
                            String getName();

                            @Nullable
                            GraphQLPrivacyAudienceBaseState getSelectedValue();
                        }

                        @Nullable
                        String getAdditionalInfo();

                        ImmutableList<? extends AdditionalSettingPreviews> getAdditionalSettingPreviews();

                        @Nullable
                        GraphQLPrivacyAudienceBaseState getDefaultValue();

                        @Nullable
                        String getDescription();

                        @Nullable
                        String getExplanation();

                        @Nullable
                        String getName();

                        @Nullable
                        GraphQLPrivacyAudienceBaseState getSelectedValue();

                        ImmutableList<? extends Toggles> getToggles();
                    }

                    @Nullable
                    Node getNode();
                }

                ImmutableList<? extends Edges> getEdges();
            }

            @Nullable
            PrivacySettingsList getPrivacySettingsList();
        }

        @Nullable
        User getUser();
    }

    @Nullable
    Viewer getViewer();
}
