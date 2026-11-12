package com.oculus.ocms.net.graphql;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.ocms.net.graphql.EntitlementInstallDataResponse;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C1CJ;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class EntitlementInstallDataResponseImpl extends C1CJ implements EntitlementInstallDataResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class AppBinaryUpdates extends C1CJ implements EntitlementInstallDataResponse.AppBinaryUpdates {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Updates extends C1CJ implements EntitlementInstallDataResponse.AppBinaryUpdates.Updates {

            @ThreadSafe
            @GeneratedGraphQL
            public static final class NewBinary extends C1CJ implements EntitlementInstallDataResponse.AppBinaryUpdates.Updates.NewBinary {
                @DoNotStrip
                public NewBinary(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class Patch extends C1CJ implements EntitlementInstallDataResponse.AppBinaryUpdates.Updates.Patch {
                @DoNotStrip
                public Patch(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @DoNotStrip
            public Updates(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @DoNotStrip
        public AppBinaryUpdates(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @DoNotStrip
    public EntitlementInstallDataResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
