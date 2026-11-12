package com.oculus.ocms.net.graphql;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.ocms.net.graphql.AndroidBinaryOBB;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C1CJ;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class AndroidBinaryOBBImpl extends C1CJ implements AndroidBinaryOBB {

    @ThreadSafe
    @GeneratedGraphQL
    public static final class ObbBinary extends C1CJ implements AndroidBinaryOBB.ObbBinary {
        @DoNotStrip
        public ObbBinary(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @DoNotStrip
    public AndroidBinaryOBBImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
