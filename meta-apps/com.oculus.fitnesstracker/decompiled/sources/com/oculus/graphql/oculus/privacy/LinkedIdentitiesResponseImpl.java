package com.oculus.graphql.oculus.privacy;

import X.C0I8;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLFXIdentityType;
import com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class LinkedIdentitiesResponseImpl extends C0I8 implements LinkedIdentitiesResponse {

    public final class FxIdentityManagement extends C0I8 implements LinkedIdentitiesResponse.FxIdentityManagement {

        public final class IdentitiesAndCentralIdentities extends C0I8 implements LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities {

            public final class BusinessIdentities extends C0I8 implements LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.BusinessIdentities {

                public final class ProfilePictureInfo extends C0I8 implements LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.BusinessIdentities.ProfilePictureInfo {
                    @Override // com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.BusinessIdentities.ProfilePictureInfo
                    public String getProfilePictureUrl() {
                        return getNullableString("profile_picture_url");
                    }

                    public ProfilePictureInfo(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.BusinessIdentities
                public String getFullName() {
                    return getNullableString("full_name");
                }

                @Override // com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.BusinessIdentities
                public String getIdentityId() {
                    return getNullableString("identity_id");
                }

                @Override // com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.BusinessIdentities
                public GraphQLFXIdentityType getIdentityType() {
                    return (GraphQLFXIdentityType) getNullableEnum("identity_type", GraphQLFXIdentityType.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                }

                @Override // com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.BusinessIdentities
                public LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.BusinessIdentities.ProfilePictureInfo getProfilePictureInfo() {
                    return (LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.BusinessIdentities.ProfilePictureInfo) getTree("profile_picture_info", ProfilePictureInfo.class);
                }

                @Override // com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.BusinessIdentities
                public String getUsername() {
                    return getNullableString("username");
                }

                public BusinessIdentities(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            public final class LinkedIdentitiesToPci extends C0I8 implements LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.LinkedIdentitiesToPci {

                public final class ProfilePictureInfo extends C0I8 implements LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.LinkedIdentitiesToPci.ProfilePictureInfo {
                    @Override // com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.LinkedIdentitiesToPci.ProfilePictureInfo
                    public String getProfilePictureUrl() {
                        return getNullableString("profile_picture_url");
                    }

                    public ProfilePictureInfo(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.LinkedIdentitiesToPci
                public String getFullName() {
                    return getNullableString("full_name");
                }

                @Override // com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.LinkedIdentitiesToPci
                public String getIdentityId() {
                    return getNullableString("identity_id");
                }

                @Override // com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.LinkedIdentitiesToPci
                public GraphQLFXIdentityType getIdentityType() {
                    return (GraphQLFXIdentityType) getNullableEnum("identity_type", GraphQLFXIdentityType.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                }

                @Override // com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.LinkedIdentitiesToPci
                public LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.LinkedIdentitiesToPci.ProfilePictureInfo getProfilePictureInfo() {
                    return (LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.LinkedIdentitiesToPci.ProfilePictureInfo) getTree("profile_picture_info", ProfilePictureInfo.class);
                }

                @Override // com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.LinkedIdentitiesToPci
                public String getUsername() {
                    return getNullableString("username");
                }

                public LinkedIdentitiesToPci(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities
            public ImmutableList getBusinessIdentities() {
                return getTreeList("business_identities", BusinessIdentities.class);
            }

            @Override // com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities
            public ImmutableList getLinkedIdentitiesToPci() {
                return getTreeList("linked_identities_to_pci", LinkedIdentitiesToPci.class);
            }

            public IdentitiesAndCentralIdentities(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse.FxIdentityManagement
        public LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities getIdentitiesAndCentralIdentities() {
            return (LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities) getTree("identities_and_central_identities", IdentitiesAndCentralIdentities.class);
        }

        public FxIdentityManagement(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse
    public LinkedIdentitiesResponse.FxIdentityManagement getFxIdentityManagement() {
        return (LinkedIdentitiesResponse.FxIdentityManagement) getTree("fx_identity_management", FxIdentityManagement.class);
    }

    public LinkedIdentitiesResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
