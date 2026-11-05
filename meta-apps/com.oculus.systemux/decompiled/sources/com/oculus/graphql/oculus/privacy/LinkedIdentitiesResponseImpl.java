package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLFXIdentityType;
import com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class LinkedIdentitiesResponseImpl extends MinimalFragmentModel implements LinkedIdentitiesResponse {
    @DoNotStrip
    public LinkedIdentitiesResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse
    @Nullable
    public LinkedIdentitiesResponse.FxIdentityManagement getFxIdentityManagement() {
        return (LinkedIdentitiesResponse.FxIdentityManagement) getTree("fx_identity_management", FxIdentityManagement.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class FxIdentityManagement extends MinimalFragmentModel implements LinkedIdentitiesResponse.FxIdentityManagement {
        @DoNotStrip
        public FxIdentityManagement(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse.FxIdentityManagement
        @Nullable
        public LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities getIdentitiesAndCentralIdentities() {
            return (LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities) getTree("identities_and_central_identities", IdentitiesAndCentralIdentities.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class IdentitiesAndCentralIdentities extends MinimalFragmentModel implements LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities {
            @DoNotStrip
            public IdentitiesAndCentralIdentities(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities
            public ImmutableList<? extends LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.LinkedIdentitiesToPci> getLinkedIdentitiesToPci() {
                return getTreeList("linked_identities_to_pci", LinkedIdentitiesToPci.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class LinkedIdentitiesToPci extends MinimalFragmentModel implements LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.LinkedIdentitiesToPci {
                @DoNotStrip
                public LinkedIdentitiesToPci(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.LinkedIdentitiesToPci
                @Nullable
                public String getFullName() {
                    return getNullableString("full_name");
                }

                @Override // com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.LinkedIdentitiesToPci
                @Nullable
                public String getUsername() {
                    return getNullableString("username");
                }

                @Override // com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.LinkedIdentitiesToPci
                @Nullable
                public LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.LinkedIdentitiesToPci.ProfilePictureInfo getProfilePictureInfo() {
                    return (LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.LinkedIdentitiesToPci.ProfilePictureInfo) getTree("profile_picture_info", ProfilePictureInfo.class);
                }

                @ThreadSafe
                @GeneratedGraphQL
                public static final class ProfilePictureInfo extends MinimalFragmentModel implements LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.LinkedIdentitiesToPci.ProfilePictureInfo {
                    @DoNotStrip
                    public ProfilePictureInfo(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.LinkedIdentitiesToPci.ProfilePictureInfo
                    @Nullable
                    public String getProfilePictureUrl() {
                        return getNullableString("profile_picture_url");
                    }
                }

                @Override // com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.LinkedIdentitiesToPci
                @Nullable
                public GraphQLFXIdentityType getIdentityType() {
                    return (GraphQLFXIdentityType) getNullableEnum("identity_type", GraphQLFXIdentityType.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                }

                @Override // com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.LinkedIdentitiesToPci
                @Nullable
                public String getIdentityId() {
                    return getNullableString("identity_id");
                }
            }

            @Override // com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities
            public ImmutableList<? extends LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.BusinessIdentities> getBusinessIdentities() {
                return getTreeList("business_identities", BusinessIdentities.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class BusinessIdentities extends MinimalFragmentModel implements LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.BusinessIdentities {
                @DoNotStrip
                public BusinessIdentities(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.BusinessIdentities
                @Nullable
                public String getFullName() {
                    return getNullableString("full_name");
                }

                @Override // com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.BusinessIdentities
                @Nullable
                public String getUsername() {
                    return getNullableString("username");
                }

                @Override // com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.BusinessIdentities
                @Nullable
                public LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.BusinessIdentities.ProfilePictureInfo getProfilePictureInfo() {
                    return (LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.BusinessIdentities.ProfilePictureInfo) getTree("profile_picture_info", ProfilePictureInfo.class);
                }

                @ThreadSafe
                @GeneratedGraphQL
                public static final class ProfilePictureInfo extends MinimalFragmentModel implements LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.BusinessIdentities.ProfilePictureInfo {
                    @DoNotStrip
                    public ProfilePictureInfo(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.BusinessIdentities.ProfilePictureInfo
                    @Nullable
                    public String getProfilePictureUrl() {
                        return getNullableString("profile_picture_url");
                    }
                }

                @Override // com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.BusinessIdentities
                @Nullable
                public GraphQLFXIdentityType getIdentityType() {
                    return (GraphQLFXIdentityType) getNullableEnum("identity_type", GraphQLFXIdentityType.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                }

                @Override // com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.BusinessIdentities
                @Nullable
                public String getIdentityId() {
                    return getNullableString("identity_id");
                }
            }
        }
    }
}
