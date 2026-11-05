package com.oculus.graphql.oculus.identity_management.mvan;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeBundleMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class CreateParcoScreenTimeBundleMutationResponseImpl extends MinimalFragmentModel implements CreateParcoScreenTimeBundleMutationResponse {
    @DoNotStrip
    public CreateParcoScreenTimeBundleMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeBundleMutationResponse
    @Nullable
    public CreateParcoScreenTimeBundleMutationResponse.XocCreateParcoScreenTimeBundle getXocCreateParcoScreenTimeBundle() {
        return (CreateParcoScreenTimeBundleMutationResponse.XocCreateParcoScreenTimeBundle) getTree("xoc_create_parco_screen_time_bundle", XocCreateParcoScreenTimeBundle.class);
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class XocCreateParcoScreenTimeBundle extends MinimalFragmentModel implements CreateParcoScreenTimeBundleMutationResponse.XocCreateParcoScreenTimeBundle {
        @DoNotStrip
        public XocCreateParcoScreenTimeBundle(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeBundleMutationResponse.XocCreateParcoScreenTimeBundle
        @Nullable
        public String getClientMutationId() {
            return getNullableString("client_mutation_id");
        }

        @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeBundleMutationResponse.XocCreateParcoScreenTimeBundle
        public ImmutableList<String> getUpdatedApps() {
            return getStringList("updated_apps");
        }
    }
}
