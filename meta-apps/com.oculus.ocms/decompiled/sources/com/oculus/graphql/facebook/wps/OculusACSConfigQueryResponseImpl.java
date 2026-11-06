package com.oculus.graphql.facebook.wps;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.facebook.wps.OculusACSConfigQueryResponse;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C1CJ;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OculusACSConfigQueryResponseImpl extends C1CJ implements OculusACSConfigQueryResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public static final class AcsConfig extends C1CJ implements OculusACSConfigQueryResponse.AcsConfig {
        @DoNotStrip
        public AcsConfig(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @DoNotStrip
    public OculusACSConfigQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
