package com.oculus.graphql.facebook.socialandroidbackpanel;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.facebook.socialandroidbackpanel.FbBlockResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FbBlockResponseImpl extends AbstractC02510am implements FbBlockResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public static final class FbBlock extends AbstractC02510am implements FbBlockResponse.FbBlock {
        @Override // com.oculus.graphql.facebook.socialandroidbackpanel.FbBlockResponse.FbBlock
        @Nullable
        public String getClientMutationId() {
            return getNullableString("client_mutation_id");
        }

        @DoNotStrip
        public FbBlock(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.facebook.socialandroidbackpanel.FbBlockResponse
    @Nullable
    public FbBlockResponse.FbBlock getFbBlock() {
        return (FbBlockResponse.FbBlock) getTree("fb_block", FbBlock.class);
    }

    @DoNotStrip
    public FbBlockResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
