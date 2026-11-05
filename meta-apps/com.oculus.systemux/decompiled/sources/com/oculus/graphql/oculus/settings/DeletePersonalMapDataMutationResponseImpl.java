package com.oculus.graphql.oculus.settings;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.enums.GraphQLXRDeletePersonalMapDataResult;
import com.oculus.graphql.oculus.settings.DeletePersonalMapDataMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class DeletePersonalMapDataMutationResponseImpl extends MinimalFragmentModel implements DeletePersonalMapDataMutationResponse {
    @DoNotStrip
    public DeletePersonalMapDataMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.settings.DeletePersonalMapDataMutationResponse
    @Nullable
    public DeletePersonalMapDataMutationResponse.XrDeletePersonalMapDataMutation getXrDeletePersonalMapDataMutation() {
        return (DeletePersonalMapDataMutationResponse.XrDeletePersonalMapDataMutation) getTree("xr_delete_personal_map_data_mutation", XrDeletePersonalMapDataMutation.class);
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class XrDeletePersonalMapDataMutation extends MinimalFragmentModel implements DeletePersonalMapDataMutationResponse.XrDeletePersonalMapDataMutation {
        @DoNotStrip
        public XrDeletePersonalMapDataMutation(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.settings.DeletePersonalMapDataMutationResponse.XrDeletePersonalMapDataMutation
        @Nullable
        public GraphQLXRDeletePersonalMapDataResult getResult() {
            return (GraphQLXRDeletePersonalMapDataResult) getNullableEnum("result", GraphQLXRDeletePersonalMapDataResult.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
        }
    }
}
