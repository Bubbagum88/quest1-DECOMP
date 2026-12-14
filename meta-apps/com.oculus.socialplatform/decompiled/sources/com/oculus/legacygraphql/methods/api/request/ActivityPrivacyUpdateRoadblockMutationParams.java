package com.oculus.legacygraphql.methods.api.request;

import com.google.common.collect.ImmutableMap;
import com.oculus.horizon.api.graphql.GraphQLParamsHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes2.dex */
public class ActivityPrivacyUpdateRoadblockMutationParams {
    public static final String PARAM_FALSE = "false";
    public static final String PARAM_TRUE = "true";
    public static final String PARAM_VALUE = "value";
    public boolean value;

    public String toString() {
        return GraphQLParamsHelper.encodeMutationParams(ImmutableMap.A03("value", this.value ? "true" : "false"));
    }

    public ActivityPrivacyUpdateRoadblockMutationParams(boolean z) {
        this.value = z;
    }
}
