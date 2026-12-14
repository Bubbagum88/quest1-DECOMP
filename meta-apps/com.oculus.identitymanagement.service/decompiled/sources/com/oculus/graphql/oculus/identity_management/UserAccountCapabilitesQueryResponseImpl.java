package com.oculus.graphql.oculus.identity_management;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLXOCCapabilityReasonCodes;
import com.oculus.graphql.oculus.identity_management.UserAccountCapabilitesQueryResponse;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class UserAccountCapabilitesQueryResponseImpl extends MinimalFragmentModel implements UserAccountCapabilitesQueryResponse {
    @DoNotStrip
    public UserAccountCapabilitesQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.identity_management.UserAccountCapabilitesQueryResponse
    public final ImmutableList<? extends UserAccountCapabilitesQueryResponse.XocAccountCapabilities> getXocAccountCapabilities() {
        return getTreeList("xoc_account_capabilities", XocAccountCapabilities.class);
    }

    public static final class XocAccountCapabilities extends MinimalFragmentModel implements UserAccountCapabilitesQueryResponse.XocAccountCapabilities {
        @DoNotStrip
        public XocAccountCapabilities(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.identity_management.UserAccountCapabilitesQueryResponse.XocAccountCapabilities
        public final int getExpirationTime() {
            return this.mRawModel.optInt("expiration_time");
        }

        @Override // com.oculus.graphql.oculus.identity_management.UserAccountCapabilitesQueryResponse.XocAccountCapabilities
        public final boolean hasIsEnabled() {
            return hasFieldValue("is_enabled");
        }

        @Override // com.oculus.graphql.oculus.identity_management.UserAccountCapabilitesQueryResponse.XocAccountCapabilities
        public final boolean getIsEnabled() {
            return this.mRawModel.optBoolean("is_enabled");
        }

        @Override // com.oculus.graphql.oculus.identity_management.UserAccountCapabilitesQueryResponse.XocAccountCapabilities
        public final GraphQLXOCCapabilityReasonCodes getReasonCode() {
            return (GraphQLXOCCapabilityReasonCodes) getNullableEnum("reason_code", GraphQLXOCCapabilityReasonCodes.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
        }

        @Override // com.oculus.graphql.oculus.identity_management.UserAccountCapabilitesQueryResponse.XocAccountCapabilities
        public final UserAccountCapabilitesQueryResponse.XocAccountCapabilities.Capability getCapability() {
            return (UserAccountCapabilitesQueryResponse.XocAccountCapabilities.Capability) getTree("capability", Capability.class);
        }

        public static final class Capability extends MinimalFragmentModel implements UserAccountCapabilitesQueryResponse.XocAccountCapabilities.Capability {
            @DoNotStrip
            public Capability(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.identity_management.UserAccountCapabilitesQueryResponse.XocAccountCapabilities.Capability
            public final String getId() {
                return getNullableString("id");
            }
        }
    }
}
