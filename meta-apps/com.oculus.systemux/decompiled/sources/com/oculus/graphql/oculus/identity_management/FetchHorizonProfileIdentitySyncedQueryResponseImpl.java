package com.oculus.graphql.oculus.identity_management;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLMAIdentitySyncField;
import com.oculus.graphql.oculus.identity_management.FetchHorizonProfileIdentitySyncedQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class FetchHorizonProfileIdentitySyncedQueryResponseImpl extends MinimalFragmentModel implements FetchHorizonProfileIdentitySyncedQueryResponse {
    @DoNotStrip
    public FetchHorizonProfileIdentitySyncedQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.identity_management.FetchHorizonProfileIdentitySyncedQueryResponse
    @Nullable
    public FetchHorizonProfileIdentitySyncedQueryResponse.FxIdentityManagement getFxIdentityManagement() {
        return (FetchHorizonProfileIdentitySyncedQueryResponse.FxIdentityManagement) getTree("fx_identity_management", FxIdentityManagement.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class FxIdentityManagement extends MinimalFragmentModel implements FetchHorizonProfileIdentitySyncedQueryResponse.FxIdentityManagement {
        @DoNotStrip
        public FxIdentityManagement(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.identity_management.FetchHorizonProfileIdentitySyncedQueryResponse.FxIdentityManagement
        @Nullable
        public FetchHorizonProfileIdentitySyncedQueryResponse.FxIdentityManagement.IdentitiesAndCentralIdentities getIdentitiesAndCentralIdentities() {
            return (FetchHorizonProfileIdentitySyncedQueryResponse.FxIdentityManagement.IdentitiesAndCentralIdentities) getTree("identities_and_central_identities", IdentitiesAndCentralIdentities.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class IdentitiesAndCentralIdentities extends MinimalFragmentModel implements FetchHorizonProfileIdentitySyncedQueryResponse.FxIdentityManagement.IdentitiesAndCentralIdentities {
            @DoNotStrip
            public IdentitiesAndCentralIdentities(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.identity_management.FetchHorizonProfileIdentitySyncedQueryResponse.FxIdentityManagement.IdentitiesAndCentralIdentities
            public ImmutableList<? extends FetchHorizonProfileIdentitySyncedQueryResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.PersonalCentralIdentities> getPersonalCentralIdentities() {
                return getTreeList("personal_central_identities", PersonalCentralIdentities.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class PersonalCentralIdentities extends MinimalFragmentModel implements FetchHorizonProfileIdentitySyncedQueryResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.PersonalCentralIdentities {
                @DoNotStrip
                public PersonalCentralIdentities(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.identity_management.FetchHorizonProfileIdentitySyncedQueryResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.PersonalCentralIdentities
                public ImmutableList<? extends FetchHorizonProfileIdentitySyncedQueryResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.PersonalCentralIdentities.LinkedIdentities> getLinkedIdentities() {
                    return getTreeList("linked_identities", LinkedIdentities.class);
                }

                @ThreadSafe
                @GeneratedGraphQL
                public static final class LinkedIdentities extends MinimalFragmentModel implements FetchHorizonProfileIdentitySyncedQueryResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.PersonalCentralIdentities.LinkedIdentities {
                    @DoNotStrip
                    public LinkedIdentities(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.identity_management.FetchHorizonProfileIdentitySyncedQueryResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.PersonalCentralIdentities.LinkedIdentities
                    @Nullable
                    public String getIdentityId() {
                        return getNullableString("identity_id");
                    }
                }

                @Override // com.oculus.graphql.oculus.identity_management.FetchHorizonProfileIdentitySyncedQueryResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.PersonalCentralIdentities
                public ImmutableList<GraphQLMAIdentitySyncField> getSyncedAttributes() {
                    return getEnumList("synced_attributes", GraphQLMAIdentitySyncField.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                }
            }
        }
    }
}
