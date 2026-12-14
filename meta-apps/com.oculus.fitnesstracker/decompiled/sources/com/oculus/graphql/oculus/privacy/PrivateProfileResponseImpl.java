package com.oculus.graphql.oculus.privacy;

import X.C0I8;
import com.google.common.collect.ImmutableList;
import com.oculus.fitnesstracker.database.achievements.FitnessAchievementsContract;
import com.oculus.graphql.oculus.enums.GraphQLOCPrivacyConcept;
import com.oculus.graphql.oculus.enums.GraphQLPrivacyAudienceBaseState;
import com.oculus.graphql.oculus.privacy.PrivateProfileResponse;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class PrivateProfileResponseImpl extends C0I8 implements PrivateProfileResponse {

    public final class Viewer extends C0I8 implements PrivateProfileResponse.Viewer {

        public final class User extends C0I8 implements PrivateProfileResponse.Viewer.User {

            public final class PrivacySettingsList extends C0I8 implements PrivateProfileResponse.Viewer.User.PrivacySettingsList {

                public final class Edges extends C0I8 implements PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges {

                    public final class Node extends C0I8 implements PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node {

                        public final class AdditionalSettingPreviews extends C0I8 implements PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node.AdditionalSettingPreviews {
                            @Override // com.oculus.graphql.oculus.privacy.PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node.AdditionalSettingPreviews
                            public String getHeading() {
                                return getNullableString("heading");
                            }

                            @Override // com.oculus.graphql.oculus.privacy.PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node.AdditionalSettingPreviews
                            public String getTextPreview() {
                                return getNullableString("text_preview");
                            }

                            public AdditionalSettingPreviews(JSONObject jSONObject) {
                                super(jSONObject);
                            }
                        }

                        public final class Toggles extends C0I8 implements PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node.Toggles {
                            @Override // com.oculus.graphql.oculus.privacy.PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node.Toggles
                            public GraphQLOCPrivacyConcept getKey() {
                                return (GraphQLOCPrivacyConcept) getNullableEnum("key", GraphQLOCPrivacyConcept.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                            }

                            @Override // com.oculus.graphql.oculus.privacy.PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node.Toggles
                            public String getName() {
                                return getNullableString("name");
                            }

                            @Override // com.oculus.graphql.oculus.privacy.PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node.Toggles
                            public GraphQLPrivacyAudienceBaseState getSelectedValue() {
                                return (GraphQLPrivacyAudienceBaseState) getNullableEnum("selected_value", GraphQLPrivacyAudienceBaseState.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                            }

                            public Toggles(JSONObject jSONObject) {
                                super(jSONObject);
                            }
                        }

                        @Override // com.oculus.graphql.oculus.privacy.PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node
                        public String getAdditionalInfo() {
                            return getNullableString("additional_info");
                        }

                        @Override // com.oculus.graphql.oculus.privacy.PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node
                        public ImmutableList getAdditionalSettingPreviews() {
                            return getTreeList("additional_setting_previews", AdditionalSettingPreviews.class);
                        }

                        @Override // com.oculus.graphql.oculus.privacy.PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node
                        public GraphQLPrivacyAudienceBaseState getDefaultValue() {
                            return (GraphQLPrivacyAudienceBaseState) getNullableEnum("default_value", GraphQLPrivacyAudienceBaseState.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                        }

                        @Override // com.oculus.graphql.oculus.privacy.PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node
                        public String getDescription() {
                            return getNullableString(FitnessAchievementsContract.Achievements.DESCRIPTION);
                        }

                        @Override // com.oculus.graphql.oculus.privacy.PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node
                        public String getExplanation() {
                            return getNullableString("explanation");
                        }

                        @Override // com.oculus.graphql.oculus.privacy.PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node
                        public String getName() {
                            return getNullableString("name");
                        }

                        @Override // com.oculus.graphql.oculus.privacy.PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node
                        public GraphQLPrivacyAudienceBaseState getSelectedValue() {
                            return (GraphQLPrivacyAudienceBaseState) getNullableEnum("selected_value", GraphQLPrivacyAudienceBaseState.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                        }

                        @Override // com.oculus.graphql.oculus.privacy.PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node
                        public ImmutableList getToggles() {
                            return getTreeList("toggles", Toggles.class);
                        }

                        public Node(JSONObject jSONObject) {
                            super(jSONObject);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.privacy.PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges
                    public PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node getNode() {
                        return (PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node) getTree("node", Node.class);
                    }

                    public Edges(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.oculus.privacy.PrivateProfileResponse.Viewer.User.PrivacySettingsList
                public ImmutableList getEdges() {
                    return getTreeList("edges", Edges.class);
                }

                public PrivacySettingsList(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.privacy.PrivateProfileResponse.Viewer.User
            public PrivateProfileResponse.Viewer.User.PrivacySettingsList getPrivacySettingsList() {
                return (PrivateProfileResponse.Viewer.User.PrivacySettingsList) getTree("privacy_settings_list", PrivacySettingsList.class);
            }

            public User(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.privacy.PrivateProfileResponse.Viewer
        public PrivateProfileResponse.Viewer.User getUser() {
            return (PrivateProfileResponse.Viewer.User) getTree("user", User.class);
        }

        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.privacy.PrivateProfileResponse
    public PrivateProfileResponse.Viewer getViewer() {
        return (PrivateProfileResponse.Viewer) getTree("viewer", Viewer.class);
    }

    public PrivateProfileResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
