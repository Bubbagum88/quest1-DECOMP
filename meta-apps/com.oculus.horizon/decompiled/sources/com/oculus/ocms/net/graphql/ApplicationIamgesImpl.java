package com.oculus.ocms.net.graphql;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.ocms.net.graphql.ApplicationIamges;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C1Tx;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class ApplicationIamgesImpl extends C1Tx implements ApplicationIamges {

    @ThreadSafe
    @GeneratedGraphQL
    public static final class CoverLandscapeImage extends C1Tx implements ApplicationIamges.CoverLandscapeImage {
        @DoNotStrip
        public CoverLandscapeImage(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class CoverSquareImage extends C1Tx implements ApplicationIamges.CoverSquareImage {
        @DoNotStrip
        public CoverSquareImage(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class HeroImage extends C1Tx implements ApplicationIamges.HeroImage {
        @DoNotStrip
        public HeroImage(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class LogoTransparentImage extends C1Tx implements ApplicationIamges.LogoTransparentImage {
        @DoNotStrip
        public LogoTransparentImage(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class MediumLandscapeImage extends C1Tx implements ApplicationIamges.MediumLandscapeImage {
        @DoNotStrip
        public MediumLandscapeImage(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class SmallLandscapeImage extends C1Tx implements ApplicationIamges.SmallLandscapeImage {
        @DoNotStrip
        public SmallLandscapeImage(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class Thumbnail extends C1Tx implements ApplicationIamges.Thumbnail {
        @DoNotStrip
        public Thumbnail(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @DoNotStrip
    public ApplicationIamgesImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
