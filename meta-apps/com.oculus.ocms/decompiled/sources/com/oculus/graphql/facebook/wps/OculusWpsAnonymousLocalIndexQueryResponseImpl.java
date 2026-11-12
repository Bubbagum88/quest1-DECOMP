package com.oculus.graphql.facebook.wps;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.facebook.wps.OculusWpsAnonymousLocalIndexQueryResponse;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C1CJ;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OculusWpsAnonymousLocalIndexQueryResponseImpl extends C1CJ implements OculusWpsAnonymousLocalIndexQueryResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public static final class WpsAnonymousLocalIndex extends C1CJ implements OculusWpsAnonymousLocalIndexQueryResponse.WpsAnonymousLocalIndex {
        @DoNotStrip
        public WpsAnonymousLocalIndex(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @DoNotStrip
    public OculusWpsAnonymousLocalIndexQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
