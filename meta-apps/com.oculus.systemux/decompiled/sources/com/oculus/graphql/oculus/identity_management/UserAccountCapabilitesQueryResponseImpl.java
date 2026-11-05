package com.oculus.graphql.oculus.identity_management;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLXOCCapabilityReasonCodes;
import com.oculus.graphql.oculus.identity_management.UserAccountCapabilitesQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class UserAccountCapabilitesQueryResponseImpl extends MinimalFragmentModel implements UserAccountCapabilitesQueryResponse {
    @DoNotStrip
    public UserAccountCapabilitesQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.identity_management.UserAccountCapabilitesQueryResponse
    public ImmutableList<? extends UserAccountCapabilitesQueryResponse.XocAccountCapabilities> getXocAccountCapabilities() {
        return getTreeList("xoc_account_capabilities", XocAccountCapabilities.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class XocAccountCapabilities extends MinimalFragmentModel implements UserAccountCapabilitesQueryResponse.XocAccountCapabilities {
        @DoNotStrip
        public XocAccountCapabilities(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.identity_management.UserAccountCapabilitesQueryResponse.XocAccountCapabilities
        public boolean hasExpirationTime() {
            return hasFieldValue("expiration_time");
        }

        @Override // com.oculus.graphql.oculus.identity_management.UserAccountCapabilitesQueryResponse.XocAccountCapabilities
        public int getExpirationTime() {
            return this.mRawModel.optInt("expiration_time");
        }

        @Override // com.oculus.graphql.oculus.identity_management.UserAccountCapabilitesQueryResponse.XocAccountCapabilities
        public boolean hasIsEnabled() {
            return hasFieldValue("is_enabled");
        }

        @Override // com.oculus.graphql.oculus.identity_management.UserAccountCapabilitesQueryResponse.XocAccountCapabilities
        public boolean getIsEnabled() {
            return this.mRawModel.optBoolean("is_enabled");
        }

        @Override // com.oculus.graphql.oculus.identity_management.UserAccountCapabilitesQueryResponse.XocAccountCapabilities
        @Nullable
        public GraphQLXOCCapabilityReasonCodes getReasonCode() {
            return (GraphQLXOCCapabilityReasonCodes) getNullableEnum("reason_code", GraphQLXOCCapabilityReasonCodes.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
        }

        @Override // com.oculus.graphql.oculus.identity_management.UserAccountCapabilitesQueryResponse.XocAccountCapabilities
        @Nullable
        public String getReasonNotes() {
            return getNullableString("reason_notes");
        }

        @Override // com.oculus.graphql.oculus.identity_management.UserAccountCapabilitesQueryResponse.XocAccountCapabilities
        @Nullable
        public UserAccountCapabilitesQueryResponse.XocAccountCapabilities.Capability getCapability() {
            return (UserAccountCapabilitesQueryResponse.XocAccountCapabilities.Capability) getTree("capability", Capability.class);
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class Capability extends MinimalFragmentModel implements UserAccountCapabilitesQueryResponse.XocAccountCapabilities.Capability {
            @DoNotStrip
            public Capability(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.identity_management.UserAccountCapabilitesQueryResponse.XocAccountCapabilities.Capability
            @Nullable
            public String getId() {
                return getNullableString("id");
            }

            @Override // com.oculus.graphql.oculus.identity_management.UserAccountCapabilitesQueryResponse.XocAccountCapabilities.Capability
            @Nullable
            public String getName() {
                return getNullableString("name");
            }

            @Override // com.oculus.graphql.oculus.identity_management.UserAccountCapabilitesQueryResponse.XocAccountCapabilities.Capability
            @Nullable
            public String getDescription() {
                return getNullableString("description");
            }

            @Override // com.oculus.graphql.oculus.identity_management.UserAccountCapabilitesQueryResponse.XocAccountCapabilities.Capability
            public boolean hasDefaultValue() {
                return hasFieldValue(com.oculus.identitymanagement.capabilities.database.Capability.COLUMN_DEFAULT_VALUE);
            }

            @Override // com.oculus.graphql.oculus.identity_management.UserAccountCapabilitesQueryResponse.XocAccountCapabilities.Capability
            public boolean getDefaultValue() {
                return this.mRawModel.optBoolean(com.oculus.identitymanagement.capabilities.database.Capability.COLUMN_DEFAULT_VALUE);
            }
        }
    }
}
