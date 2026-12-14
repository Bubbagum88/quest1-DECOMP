package com.oculus.graphql.oculus.identity_management;

import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLXOCCapabilityTags;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface CapabilitiesQueryResponse {

    public interface XocAllCapabilities {
        boolean getDefaultValue();

        String getDescription();

        String getId();

        String getName();

        ImmutableList<GraphQLXOCCapabilityTags> getTags();

        boolean hasDefaultValue();
    }

    ImmutableList<? extends XocAllCapabilities> getXocAllCapabilities();
}
