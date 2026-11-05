package com.oculus.ocms.net.graphql;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.ocms.net.graphql.AppBinaryPatchFields;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C1Tx;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class AppBinaryPatchFieldsImpl extends C1Tx implements AppBinaryPatchFields {

    @ThreadSafe
    @GeneratedGraphQL
    public static final class DestinationBinary extends C1Tx implements AppBinaryPatchFields.DestinationBinary {
        @DoNotStrip
        public DestinationBinary(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class SourceBinary extends C1Tx implements AppBinaryPatchFields.SourceBinary {
        @DoNotStrip
        public SourceBinary(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @DoNotStrip
    public AppBinaryPatchFieldsImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
