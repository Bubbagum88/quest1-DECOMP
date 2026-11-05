package com.oculus.ocms.net.graphql;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.ocms.net.graphql.QualityRatingCoreAttributes;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C1Tx;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class QualityRatingCoreAttributesImpl extends C1Tx implements QualityRatingCoreAttributes {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Author extends C1Tx implements QualityRatingCoreAttributes.Author {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class Avatar extends C1Tx implements QualityRatingCoreAttributes.Author.Avatar {
            @DoNotStrip
            public Avatar(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @DoNotStrip
        public Author(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class DeveloperResponse extends C1Tx implements QualityRatingCoreAttributes.DeveloperResponse {
        @DoNotStrip
        public DeveloperResponse(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class RatedBinary extends C1Tx implements QualityRatingCoreAttributes.RatedBinary {
        @DoNotStrip
        public RatedBinary(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @DoNotStrip
    public QualityRatingCoreAttributesImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
