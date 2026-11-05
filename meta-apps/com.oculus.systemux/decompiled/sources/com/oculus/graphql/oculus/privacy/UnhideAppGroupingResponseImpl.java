package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.privacy.UnhideAppGroupingResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class UnhideAppGroupingResponseImpl extends MinimalFragmentModel implements UnhideAppGroupingResponse {
    @DoNotStrip
    public UnhideAppGroupingResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.privacy.UnhideAppGroupingResponse
    @Nullable
    public UnhideAppGroupingResponse.UnhideAppGrouping getUnhideAppGrouping() {
        return (UnhideAppGroupingResponse.UnhideAppGrouping) getTree("unhide_app_grouping", UnhideAppGrouping.class);
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class UnhideAppGrouping extends MinimalFragmentModel implements UnhideAppGroupingResponse.UnhideAppGrouping {
        @DoNotStrip
        public UnhideAppGrouping(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.privacy.UnhideAppGroupingResponse.UnhideAppGrouping
        @Nullable
        public String getClientMutationId() {
            return getNullableString("client_mutation_id");
        }
    }
}
