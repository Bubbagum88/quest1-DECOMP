package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLPrivacyAudienceBaseState;
import com.oculus.graphql.oculus.privacy.PrivacyConceptMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PrivacyConceptMutationResponseImpl extends MinimalFragmentModel implements PrivacyConceptMutationResponse {
    @DoNotStrip
    public PrivacyConceptMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.privacy.PrivacyConceptMutationResponse
    @Nullable
    public PrivacyConceptMutationResponse.PrivacyConceptSetPrivacy getPrivacyConceptSetPrivacy() {
        return (PrivacyConceptMutationResponse.PrivacyConceptSetPrivacy) getTree("privacy_concept_set_privacy", PrivacyConceptSetPrivacy.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class PrivacyConceptSetPrivacy extends MinimalFragmentModel implements PrivacyConceptMutationResponse.PrivacyConceptSetPrivacy {
        @DoNotStrip
        public PrivacyConceptSetPrivacy(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.privacy.PrivacyConceptMutationResponse.PrivacyConceptSetPrivacy
        @Nullable
        public PrivacyConceptMutationResponse.PrivacyConceptSetPrivacy.Viewer getViewer() {
            return (PrivacyConceptMutationResponse.PrivacyConceptSetPrivacy.Viewer) getTree("viewer", Viewer.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Viewer extends MinimalFragmentModel implements PrivacyConceptMutationResponse.PrivacyConceptSetPrivacy.Viewer {
            @DoNotStrip
            public Viewer(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.privacy.PrivacyConceptMutationResponse.PrivacyConceptSetPrivacy.Viewer
            @Nullable
            public PrivacyConceptMutationResponse.PrivacyConceptSetPrivacy.Viewer.User getUser() {
                return (PrivacyConceptMutationResponse.PrivacyConceptSetPrivacy.Viewer.User) getTree("user", User.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class User extends MinimalFragmentModel implements PrivacyConceptMutationResponse.PrivacyConceptSetPrivacy.Viewer.User {
                @DoNotStrip
                public User(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.privacy.PrivacyConceptMutationResponse.PrivacyConceptSetPrivacy.Viewer.User
                @Nullable
                public String getId() {
                    return getNullableString("id");
                }

                @Override // com.oculus.graphql.oculus.privacy.PrivacyConceptMutationResponse.PrivacyConceptSetPrivacy.Viewer.User
                @Nullable
                public PrivacyConceptMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList getPrivacySettingsList() {
                    return (PrivacyConceptMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList) getTree("privacy_settings_list", PrivacySettingsList.class);
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class PrivacySettingsList extends MinimalFragmentModel implements PrivacyConceptMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList {
                    @DoNotStrip
                    public PrivacySettingsList(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.privacy.PrivacyConceptMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList
                    public ImmutableList<? extends PrivacyConceptMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList.Edges> getEdges() {
                        return getTreeList("edges", Edges.class);
                    }

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Edges extends MinimalFragmentModel implements PrivacyConceptMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList.Edges {
                        @DoNotStrip
                        public Edges(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.privacy.PrivacyConceptMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList.Edges
                        @Nullable
                        public PrivacyConceptMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList.Edges.Node getNode() {
                            return (PrivacyConceptMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList.Edges.Node) getTree("node", Node.class);
                        }

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class Node extends MinimalFragmentModel implements PrivacyConceptMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList.Edges.Node {
                            @DoNotStrip
                            public Node(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.privacy.PrivacyConceptMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList.Edges.Node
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
