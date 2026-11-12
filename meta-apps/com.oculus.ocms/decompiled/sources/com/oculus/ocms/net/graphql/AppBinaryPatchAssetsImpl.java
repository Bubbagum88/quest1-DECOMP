package com.oculus.ocms.net.graphql;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.ocms.net.graphql.AppBinaryPatchAssets;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C1CJ;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class AppBinaryPatchAssetsImpl extends C1CJ implements AppBinaryPatchAssets {

    @ThreadSafe
    @GeneratedGraphQL
    public static final class AssetFilePatches extends C1CJ implements AppBinaryPatchAssets.AssetFilePatches {
        @DoNotStrip
        public AssetFilePatches(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @DoNotStrip
    public AppBinaryPatchAssetsImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
