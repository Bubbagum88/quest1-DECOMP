package com.oculus.graphql.frl.accountscenter;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class FetchFRLLinkedSSOTokenResponseImpl extends AbstractC02510am implements FetchFRLLinkedSSOTokenResponse {
    @Override // com.oculus.graphql.frl.accountscenter.FetchFRLLinkedSSOTokenResponse
    @Nullable
    public String getFxFrlLinkedSsoToken() {
        return getNullableString("fx_frl_linked_sso_token");
    }

    @DoNotStrip
    public FetchFRLLinkedSSOTokenResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
