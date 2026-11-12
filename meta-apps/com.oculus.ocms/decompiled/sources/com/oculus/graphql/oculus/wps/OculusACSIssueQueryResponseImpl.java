package com.oculus.graphql.oculus.wps;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.wps.OculusACSIssueQueryResponse;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C1CJ;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OculusACSIssueQueryResponseImpl extends C1CJ implements OculusACSIssueQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class OculusAcsIssue extends C1CJ implements OculusACSIssueQueryResponse.OculusAcsIssue {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class Evaluation extends C1CJ implements OculusACSIssueQueryResponse.OculusAcsIssue.Evaluation {
            @DoNotStrip
            public Evaluation(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class Proof extends C1CJ implements OculusACSIssueQueryResponse.OculusAcsIssue.Proof {
            @DoNotStrip
            public Proof(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @DoNotStrip
        public OculusAcsIssue(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @DoNotStrip
    public OculusACSIssueQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
