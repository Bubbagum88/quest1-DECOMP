package com.oculus.graphql.oculus.identity_management.integrity;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface IntegrityResourcesRestrictedLaunchQueryResponse {
    ImmutableList<String> getIntegrityResources();
}
