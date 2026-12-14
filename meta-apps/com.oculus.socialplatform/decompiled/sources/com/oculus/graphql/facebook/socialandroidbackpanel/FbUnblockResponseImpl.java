package com.oculus.graphql.facebook.socialandroidbackpanel;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.facebook.socialandroidbackpanel.FbUnblockResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FbUnblockResponseImpl extends AbstractC02510am implements FbUnblockResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public static final class FbUnblock extends AbstractC02510am implements FbUnblockResponse.FbUnblock {
        @Override // com.oculus.graphql.facebook.socialandroidbackpanel.FbUnblockResponse.FbUnblock
        @Nullable
        public String getClientMutationId() {
            return getNullableString("client_mutation_id");
        }

        @DoNotStrip
        public FbUnblock(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.facebook.socialandroidbackpanel.FbUnblockResponse
    @Nullable
    public FbUnblockResponse.FbUnblock getFbUnblock() {
        return (FbUnblockResponse.FbUnblock) getTree("fb_unblock", FbUnblock.class);
    }

    @DoNotStrip
    public FbUnblockResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
