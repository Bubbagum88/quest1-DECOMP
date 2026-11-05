package com.oculus.ocms.net.graphql;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.ocms.net.graphql.AssetFileExtraFields;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C1Tx;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class AssetFileExtraFieldsImpl extends C1Tx implements AssetFileExtraFields {

    @ThreadSafe
    @GeneratedGraphQL
    public static final class IapItem extends C1Tx implements AssetFileExtraFields.IapItem {
        @DoNotStrip
        public IapItem(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class Language extends C1Tx implements AssetFileExtraFields.Language {
        @DoNotStrip
        public Language(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @DoNotStrip
    public AssetFileExtraFieldsImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
