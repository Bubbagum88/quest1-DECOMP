package com.oculus.graphql.oculus.identity_management;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLXOCCapabilityTags;
import com.oculus.graphql.oculus.identity_management.CapabilitiesQueryResponse;
import com.oculus.identitymanagement.capabilities.database.Capability;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class CapabilitiesQueryResponseImpl extends MinimalFragmentModel implements CapabilitiesQueryResponse {
    @DoNotStrip
    public CapabilitiesQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.identity_management.CapabilitiesQueryResponse
    public ImmutableList<? extends CapabilitiesQueryResponse.XocAllCapabilities> getXocAllCapabilities() {
        return getTreeList("xoc_all_capabilities", XocAllCapabilities.class);
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class XocAllCapabilities extends MinimalFragmentModel implements CapabilitiesQueryResponse.XocAllCapabilities {
        @DoNotStrip
        public XocAllCapabilities(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.identity_management.CapabilitiesQueryResponse.XocAllCapabilities
        @Nullable
        public String getId() {
            return getNullableString("id");
        }

        @Override // com.oculus.graphql.oculus.identity_management.CapabilitiesQueryResponse.XocAllCapabilities
        @Nullable
        public String getName() {
            return getNullableString("name");
        }

        @Override // com.oculus.graphql.oculus.identity_management.CapabilitiesQueryResponse.XocAllCapabilities
        @Nullable
        public String getDescription() {
            return getNullableString("description");
        }

        @Override // com.oculus.graphql.oculus.identity_management.CapabilitiesQueryResponse.XocAllCapabilities
        public boolean hasDefaultValue() {
            return hasFieldValue(Capability.COLUMN_DEFAULT_VALUE);
        }

        @Override // com.oculus.graphql.oculus.identity_management.CapabilitiesQueryResponse.XocAllCapabilities
        public boolean getDefaultValue() {
            return this.mRawModel.optBoolean(Capability.COLUMN_DEFAULT_VALUE);
        }

        @Override // com.oculus.graphql.oculus.identity_management.CapabilitiesQueryResponse.XocAllCapabilities
        public ImmutableList<GraphQLXOCCapabilityTags> getTags() {
            return getEnumList("tags", GraphQLXOCCapabilityTags.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
        }
    }
}
