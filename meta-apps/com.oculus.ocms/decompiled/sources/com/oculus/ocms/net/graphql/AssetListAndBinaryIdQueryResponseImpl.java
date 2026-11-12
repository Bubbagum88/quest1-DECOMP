package com.oculus.ocms.net.graphql;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.ocms.net.graphql.AssetListAndBinaryIdQueryResponse;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C1CJ;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class AssetListAndBinaryIdQueryResponseImpl extends C1CJ implements AssetListAndBinaryIdQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class AppBinaryInfo extends C1CJ implements AssetListAndBinaryIdQueryResponse.AppBinaryInfo {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Info extends C1CJ implements AssetListAndBinaryIdQueryResponse.AppBinaryInfo.Info {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Binary extends C1CJ implements AssetListAndBinaryIdQueryResponse.AppBinaryInfo.Info.Binary {

                @ThreadSafe
                @GeneratedGraphQL
                public static final class InlineAndroidBinary extends C1CJ implements AssetListAndBinaryIdQueryResponse.AppBinaryInfo.Info.Binary.InlineAndroidBinary {
                    @DoNotStrip
                    public InlineAndroidBinary(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @DoNotStrip
                public Binary(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @DoNotStrip
            public Info(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @DoNotStrip
        public AppBinaryInfo(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @DoNotStrip
    public AssetListAndBinaryIdQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
