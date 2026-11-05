package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLOCPrivacyConcept;
import com.oculus.graphql.oculus.enums.GraphQLPrivacyAudienceBaseState;
import com.oculus.graphql.oculus.privacy.PrivateProfileResponse;
import com.oculus.identitymanagement.capabilities.database.Capability;
import com.oculus.mediadownloader.Schema;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PrivateProfileResponseImpl extends MinimalFragmentModel implements PrivateProfileResponse {
    @DoNotStrip
    public PrivateProfileResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.privacy.PrivateProfileResponse
    @Nullable
    public PrivateProfileResponse.Viewer getViewer() {
        return (PrivateProfileResponse.Viewer) getTree("viewer", Viewer.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends MinimalFragmentModel implements PrivateProfileResponse.Viewer {
        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.privacy.PrivateProfileResponse.Viewer
        @Nullable
        public PrivateProfileResponse.Viewer.User getUser() {
            return (PrivateProfileResponse.Viewer.User) getTree("user", User.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class User extends MinimalFragmentModel implements PrivateProfileResponse.Viewer.User {
            @DoNotStrip
            public User(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.privacy.PrivateProfileResponse.Viewer.User
            @Nullable
            public PrivateProfileResponse.Viewer.User.PrivacySettingsList getPrivacySettingsList() {
                return (PrivateProfileResponse.Viewer.User.PrivacySettingsList) getTree("privacy_settings_list", PrivacySettingsList.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class PrivacySettingsList extends MinimalFragmentModel implements PrivateProfileResponse.Viewer.User.PrivacySettingsList {
                @DoNotStrip
                public PrivacySettingsList(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.privacy.PrivateProfileResponse.Viewer.User.PrivacySettingsList
                public ImmutableList<? extends PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges> getEdges() {
                    return getTreeList("edges", Edges.class);
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Edges extends MinimalFragmentModel implements PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges {
                    @DoNotStrip
                    public Edges(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.privacy.PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges
                    @Nullable
                    public PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node getNode() {
                        return (PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node) getTree("node", Node.class);
                    }

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Node extends MinimalFragmentModel implements PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node {
                        @DoNotStrip
                        public Node(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.privacy.PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node
                        @Nullable
                        public String getName() {
                            return getNullableString("name");
                        }

                        @Override // com.oculus.graphql.oculus.privacy.PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node
                        @Nullable
                        public String getAdditionalInfo() {
                            return getNullableString("additional_info");
                        }

                        @Override // com.oculus.graphql.oculus.privacy.PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node
                        @Nullable
                        public GraphQLPrivacyAudienceBaseState getDefaultValue() {
                            return (GraphQLPrivacyAudienceBaseState) getNullableEnum(Capability.COLUMN_DEFAULT_VALUE, GraphQLPrivacyAudienceBaseState.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                        }

                        @Override // com.oculus.graphql.oculus.privacy.PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node
                        @Nullable
                        public GraphQLPrivacyAudienceBaseState getSelectedValue() {
                            return (GraphQLPrivacyAudienceBaseState) getNullableEnum("selected_value", GraphQLPrivacyAudienceBaseState.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                        }

                        @Override // com.oculus.graphql.oculus.privacy.PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node
                        @Nullable
                        public String getDescription() {
                            return getNullableString("description");
                        }

                        @Override // com.oculus.graphql.oculus.privacy.PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node
                        public ImmutableList<? extends PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node.AdditionalSettingPreviews> getAdditionalSettingPreviews() {
                            return getTreeList("additional_setting_previews", AdditionalSettingPreviews.class);
                        }

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class AdditionalSettingPreviews extends MinimalFragmentModel implements PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node.AdditionalSettingPreviews {
                            @DoNotStrip
                            public AdditionalSettingPreviews(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.privacy.PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node.AdditionalSettingPreviews
                            @Nullable
                            public String getHeading() {
                                return getNullableString("heading");
                            }

                            @Override // com.oculus.graphql.oculus.privacy.PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node.AdditionalSettingPreviews
                            @Nullable
                            public String getTextPreview() {
                                return getNullableString("text_preview");
                            }
                        }

                        @Override // com.oculus.graphql.oculus.privacy.PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node
                        @Nullable
                        public String getExplanation() {
                            return getNullableString("explanation");
                        }

                        @Override // com.oculus.graphql.oculus.privacy.PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node
                        public ImmutableList<? extends PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node.Toggles> getToggles() {
                            return getTreeList("toggles", Toggles.class);
                        }

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class Toggles extends MinimalFragmentModel implements PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node.Toggles {
                            @DoNotStrip
                            public Toggles(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.privacy.PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node.Toggles
                            @Nullable
                            public GraphQLOCPrivacyConcept getKey() {
                                return (GraphQLOCPrivacyConcept) getNullableEnum(Schema.Setting.KEY_COLUMN, GraphQLOCPrivacyConcept.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                            }

                            @Override // com.oculus.graphql.oculus.privacy.PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node.Toggles
                            @Nullable
                            public String getName() {
                                return getNullableString("name");
                            }

                            @Override // com.oculus.graphql.oculus.privacy.PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node.Toggles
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
