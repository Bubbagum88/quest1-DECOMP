package com.oculus.graphql.oculus.identity_management;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLXOCCapabilityTags;
import com.oculus.graphql.oculus.identity_management.CapabilitiesQueryResponse;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class CapabilitiesQueryResponseImpl extends MinimalFragmentModel implements CapabilitiesQueryResponse {
    @DoNotStrip
    public CapabilitiesQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.identity_management.CapabilitiesQueryResponse
    public final ImmutableList<? extends CapabilitiesQueryResponse.XocAllCapabilities> getXocAllCapabilities() {
        return getTreeList("xoc_all_capabilities", XocAllCapabilities.class);
    }

    public static final class XocAllCapabilities extends MinimalFragmentModel implements CapabilitiesQueryResponse.XocAllCapabilities {
        @DoNotStrip
        public XocAllCapabilities(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.identity_management.CapabilitiesQueryResponse.XocAllCapabilities
        public final String getId() {
            return getNullableString("id");
        }

        @Override // com.oculus.graphql.oculus.identity_management.CapabilitiesQueryResponse.XocAllCapabilities
        public final String getName() {
            return getNullableString("name");
        }

        @Override // com.oculus.graphql.oculus.identity_management.CapabilitiesQueryResponse.XocAllCapabilities
        public final String getDescription() {
            return getNullableString("description");
        }

        @Override // com.oculus.graphql.oculus.identity_management.CapabilitiesQueryResponse.XocAllCapabilities
        public final boolean hasDefaultValue() {
            return hasFieldValue("default_value");
        }

        @Override // com.oculus.graphql.oculus.identity_management.CapabilitiesQueryResponse.XocAllCapabilities
        public final boolean getDefaultValue() {
            return this.mRawModel.optBoolean("default_value");
        }

        @Override // com.oculus.graphql.oculus.identity_management.CapabilitiesQueryResponse.XocAllCapabilities
        public final ImmutableList<GraphQLXOCCapabilityTags> getTags() {
            return getEnumList("tags", GraphQLXOCCapabilityTags.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
        }
    }
}
