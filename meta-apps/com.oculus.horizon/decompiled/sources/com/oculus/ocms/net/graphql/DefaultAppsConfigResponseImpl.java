package com.oculus.ocms.net.graphql;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.ocms.net.graphql.DefaultAppsConfigResponse;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C1Tx;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class DefaultAppsConfigResponseImpl extends C1Tx implements DefaultAppsConfigResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public static final class DefaultAppsNuxConfig extends C1Tx implements DefaultAppsConfigResponse.DefaultAppsNuxConfig {
        @DoNotStrip
        public DefaultAppsNuxConfig(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @DoNotStrip
    public DefaultAppsConfigResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
