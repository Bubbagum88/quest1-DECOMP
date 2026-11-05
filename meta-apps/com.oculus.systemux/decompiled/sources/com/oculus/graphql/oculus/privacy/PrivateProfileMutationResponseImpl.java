package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLPrivacyAudienceBaseState;
import com.oculus.graphql.oculus.privacy.PrivateProfileMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PrivateProfileMutationResponseImpl extends MinimalFragmentModel implements PrivateProfileMutationResponse {
    @DoNotStrip
    public PrivateProfileMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.privacy.PrivateProfileMutationResponse
    @Nullable
    public PrivateProfileMutationResponse.PrivacyConceptSetPrivacy getPrivacyConceptSetPrivacy() {
        return (PrivateProfileMutationResponse.PrivacyConceptSetPrivacy) getTree("privacy_concept_set_privacy", PrivacyConceptSetPrivacy.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class PrivacyConceptSetPrivacy extends MinimalFragmentModel implements PrivateProfileMutationResponse.PrivacyConceptSetPrivacy {
        @DoNotStrip
        public PrivacyConceptSetPrivacy(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.privacy.PrivateProfileMutationResponse.PrivacyConceptSetPrivacy
        @Nullable
        public PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer getViewer() {
            return (PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer) getTree("viewer", Viewer.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Viewer extends MinimalFragmentModel implements PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer {
            @DoNotStrip
            public Viewer(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.privacy.PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer
            @Nullable
            public PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer.User getUser() {
                return (PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer.User) getTree("user", User.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class User extends MinimalFragmentModel implements PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer.User {
                @DoNotStrip
                public User(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.privacy.PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer.User
                @Nullable
                public String getId() {
                    return getNullableString("id");
                }

                @Override // com.oculus.graphql.oculus.privacy.PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer.User
                @Nullable
                public PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList getPrivacySettingsList() {
                    return (PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList) getTree("privacy_settings_list", PrivacySettingsList.class);
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class PrivacySettingsList extends MinimalFragmentModel implements PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList {
                    @DoNotStrip
                    public PrivacySettingsList(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.privacy.PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList
                    public ImmutableList<? extends PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList.Edges> getEdges() {
                        return getTreeList("edges", Edges.class);
                    }

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Edges extends MinimalFragmentModel implements PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList.Edges {
                        @DoNotStrip
                        public Edges(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.privacy.PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList.Edges
                        @Nullable
                        public PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList.Edges.Node getNode() {
                            return (PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList.Edges.Node) getTree("node", Node.class);
                        }

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class Node extends MinimalFragmentModel implements PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList.Edges.Node {
                            @DoNotStrip
                            public Node(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.privacy.PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList.Edges.Node
                            @Nullable
                            public String getName() {
                                return getNullableString("name");
                            }

                            @Override // com.oculus.graphql.oculus.privacy.PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList.Edges.Node
                            @Nullable
                            public GraphQLPrivacyAudienceBaseState getSelectedValue() {
                                return (GraphQLPrivacyAudienceBaseState) getNullableEnum("selected_value", GraphQLPrivacyAudienceBaseState.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                            }
                        }
                    }
                }
            }
        }
    }
}
