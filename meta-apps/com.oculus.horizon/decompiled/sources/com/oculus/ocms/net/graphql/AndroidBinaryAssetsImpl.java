package com.oculus.ocms.net.graphql;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.ocms.net.graphql.AndroidBinaryAssets;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C1Tx;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class AndroidBinaryAssetsImpl extends C1Tx implements AndroidBinaryAssets {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class AssetFiles extends C1Tx implements AndroidBinaryAssets.AssetFiles {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Edges extends C1Tx implements AndroidBinaryAssets.AssetFiles.Edges {

            @ThreadSafe
            @GeneratedGraphQL
            public static final class Node extends C1Tx implements AndroidBinaryAssets.AssetFiles.Edges.Node {
                @DoNotStrip
                public Node(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @DoNotStrip
            public Edges(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @DoNotStrip
        public AssetFiles(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @DoNotStrip
    public AndroidBinaryAssetsImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
