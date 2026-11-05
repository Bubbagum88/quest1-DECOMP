package com.oculus.graphql.oculus.identity_management.integrity;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class IntegrityResourcesRestrictedLaunchQueryResponseImpl extends MinimalFragmentModel implements IntegrityResourcesRestrictedLaunchQueryResponse {
    @DoNotStrip
    public IntegrityResourcesRestrictedLaunchQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.identity_management.integrity.IntegrityResourcesRestrictedLaunchQueryResponse
    public ImmutableList<String> getIntegrityResources() {
        return getStringList("integrity_resources");
    }
}
