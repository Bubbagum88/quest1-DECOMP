package com.oculus.graphql.oculus.privacy;

import X.C0I8;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLPrivacyAudienceBaseState;
import com.oculus.graphql.oculus.privacy.PrivateProfileMutationResponse;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class PrivateProfileMutationResponseImpl extends C0I8 implements PrivateProfileMutationResponse {

    public final class PrivacyConceptSetPrivacy extends C0I8 implements PrivateProfileMutationResponse.PrivacyConceptSetPrivacy {

        public final class Viewer extends C0I8 implements PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer {

            public final class User extends C0I8 implements PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer.User {

                public final class PrivacySettingsList extends C0I8 implements PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList {

                    public final class Edges extends C0I8 implements PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList.Edges {

                        public final class Node extends C0I8 implements PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList.Edges.Node {
                            @Override // com.oculus.graphql.oculus.privacy.PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList.Edges.Node
                            public String getName() {
                                return getNullableString("name");
                            }

                            @Override // com.oculus.graphql.oculus.privacy.PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList.Edges.Node
                            public GraphQLPrivacyAudienceBaseState getSelectedValue() {
                                return (GraphQLPrivacyAudienceBaseState) getNullableEnum("selected_value", GraphQLPrivacyAudienceBaseState.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                            }

                            public Node(JSONObject jSONObject) {
                                super(jSONObject);
                            }
                        }

                        @Override // com.oculus.graphql.oculus.privacy.PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList.Edges
                        public PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList.Edges.Node getNode() {
                            return (PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList.Edges.Node) getTree("node", Node.class);
                        }

                        public Edges(JSONObject jSONObject) {
                            super(jSONObject);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.privacy.PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList
                    public ImmutableList getEdges() {
                        return getTreeList("edges", Edges.class);
                    }

                    public PrivacySettingsList(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.oculus.privacy.PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer.User
                public String getId() {
                    return getNullableString("id");
                }

                @Override // com.oculus.graphql.oculus.privacy.PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer.User
                public PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList getPrivacySettingsList() {
                    return (PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList) getTree("privacy_settings_list", PrivacySettingsList.class);
                }

                public User(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.privacy.PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer
            public PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer.User getUser() {
                return (PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer.User) getTree("user", User.class);
            }

            public Viewer(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.privacy.PrivateProfileMutationResponse.PrivacyConceptSetPrivacy
        public PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer getViewer() {
            return (PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer) getTree("viewer", Viewer.class);
        }

        public PrivacyConceptSetPrivacy(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.privacy.PrivateProfileMutationResponse
    public PrivateProfileMutationResponse.PrivacyConceptSetPrivacy getPrivacyConceptSetPrivacy() {
        return (PrivateProfileMutationResponse.PrivacyConceptSetPrivacy) getTree("privacy_concept_set_privacy", PrivacyConceptSetPrivacy.class);
    }

    public PrivateProfileMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
