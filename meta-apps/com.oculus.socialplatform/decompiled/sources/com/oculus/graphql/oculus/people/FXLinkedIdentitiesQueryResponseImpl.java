package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLFXIdentityType;
import com.oculus.graphql.oculus.people.FXLinkedIdentitiesQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FXLinkedIdentitiesQueryResponseImpl extends AbstractC02510am implements FXLinkedIdentitiesQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class FxIdentityManagement extends AbstractC02510am implements FXLinkedIdentitiesQueryResponse.FxIdentityManagement {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class IdentitiesAndCentralIdentities extends AbstractC02510am implements FXLinkedIdentitiesQueryResponse.FxIdentityManagement.IdentitiesAndCentralIdentities {

            @ThreadSafe
            @GeneratedGraphQL
            public static final class LinkedIdentitiesToPci extends AbstractC02510am implements FXLinkedIdentitiesQueryResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.LinkedIdentitiesToPci {
                @Override // com.oculus.graphql.oculus.people.FXLinkedIdentitiesQueryResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.LinkedIdentitiesToPci
                @Nullable
                public GraphQLFXIdentityType getIdentityType() {
                    return (GraphQLFXIdentityType) getNullableEnum("identity_type", GraphQLFXIdentityType.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                }

                @DoNotStrip
                public LinkedIdentitiesToPci(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.people.FXLinkedIdentitiesQueryResponse.FxIdentityManagement.IdentitiesAndCentralIdentities
            public ImmutableList<? extends FXLinkedIdentitiesQueryResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.LinkedIdentitiesToPci> getLinkedIdentitiesToPci() {
                return getTreeList("linked_identities_to_pci", LinkedIdentitiesToPci.class);
            }

            @DoNotStrip
            public IdentitiesAndCentralIdentities(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.people.FXLinkedIdentitiesQueryResponse.FxIdentityManagement
        @Nullable
        public FXLinkedIdentitiesQueryResponse.FxIdentityManagement.IdentitiesAndCentralIdentities getIdentitiesAndCentralIdentities() {
            return (FXLinkedIdentitiesQueryResponse.FxIdentityManagement.IdentitiesAndCentralIdentities) getTree("identities_and_central_identities", IdentitiesAndCentralIdentities.class);
        }

        @DoNotStrip
        public FxIdentityManagement(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.people.FXLinkedIdentitiesQueryResponse
    @Nullable
    public FXLinkedIdentitiesQueryResponse.FxIdentityManagement getFxIdentityManagement() {
        return (FXLinkedIdentitiesQueryResponse.FxIdentityManagement) getTree("fx_identity_management", FxIdentityManagement.class);
    }

    @DoNotStrip
    public FXLinkedIdentitiesQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
