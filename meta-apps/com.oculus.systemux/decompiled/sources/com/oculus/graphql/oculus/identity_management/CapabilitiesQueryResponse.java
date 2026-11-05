package com.oculus.graphql.oculus.identity_management;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLXOCCapabilityTags;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface CapabilitiesQueryResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public interface XocAllCapabilities {
        boolean getDefaultValue();

        @Nullable
        String getDescription();

        @Nullable
        String getId();

        @Nullable
        String getName();

        ImmutableList<GraphQLXOCCapabilityTags> getTags();

        boolean hasDefaultValue();
    }

    ImmutableList<? extends XocAllCapabilities> getXocAllCapabilities();
}
