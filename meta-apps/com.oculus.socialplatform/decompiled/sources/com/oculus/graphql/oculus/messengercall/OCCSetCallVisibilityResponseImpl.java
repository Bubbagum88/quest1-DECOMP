package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.messengercall.OCCSetCallVisibilityResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OCCSetCallVisibilityResponseImpl extends AbstractC02510am implements OCCSetCallVisibilityResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public static final class XocSetCallVisibility extends AbstractC02510am implements OCCSetCallVisibilityResponse.XocSetCallVisibility {
        @DoNotStrip
        public XocSetCallVisibility(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.messengercall.OCCSetCallVisibilityResponse.XocSetCallVisibility
        @Nullable
        public String getId() {
            return C1Gc.A0t(this);
        }
    }

    @Override // com.oculus.graphql.oculus.messengercall.OCCSetCallVisibilityResponse
    @Nullable
    public OCCSetCallVisibilityResponse.XocSetCallVisibility getXocSetCallVisibility() {
        return (OCCSetCallVisibilityResponse.XocSetCallVisibility) getTree("xoc_set_call_visibility", XocSetCallVisibility.class);
    }

    @DoNotStrip
    public OCCSetCallVisibilityResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
