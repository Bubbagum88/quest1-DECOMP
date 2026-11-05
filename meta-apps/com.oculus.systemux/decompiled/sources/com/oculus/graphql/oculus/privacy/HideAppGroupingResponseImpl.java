package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.privacy.HideAppGroupingResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class HideAppGroupingResponseImpl extends MinimalFragmentModel implements HideAppGroupingResponse {
    @DoNotStrip
    public HideAppGroupingResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.privacy.HideAppGroupingResponse
    @Nullable
    public HideAppGroupingResponse.HideAppGrouping getHideAppGrouping() {
        return (HideAppGroupingResponse.HideAppGrouping) getTree("hide_app_grouping", HideAppGrouping.class);
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class HideAppGrouping extends MinimalFragmentModel implements HideAppGroupingResponse.HideAppGrouping {
        @DoNotStrip
        public HideAppGrouping(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.privacy.HideAppGroupingResponse.HideAppGrouping
        @Nullable
        public String getClientMutationId() {
            return getNullableString("client_mutation_id");
        }
    }
}
