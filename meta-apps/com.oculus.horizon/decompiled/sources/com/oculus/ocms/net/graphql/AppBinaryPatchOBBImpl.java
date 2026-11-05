package com.oculus.ocms.net.graphql;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.ocms.net.graphql.AppBinaryPatchOBB;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C1Tx;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class AppBinaryPatchOBBImpl extends C1Tx implements AppBinaryPatchOBB {

    @ThreadSafe
    @GeneratedGraphQL
    public static final class ObbPatch extends C1Tx implements AppBinaryPatchOBB.ObbPatch {
        @DoNotStrip
        public ObbPatch(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @DoNotStrip
    public AppBinaryPatchOBBImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
