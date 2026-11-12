package com.oculus.ocms.net.graphql;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.ocms.net.graphql.ItemCoreAttributes;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C1CJ;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class ItemCoreAttributesImpl extends C1CJ implements ItemCoreAttributes {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class InlineApplication extends C1CJ implements ItemCoreAttributes.InlineApplication {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Grouping extends C1CJ implements ItemCoreAttributes.InlineApplication.Grouping {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class IapItems2 extends C1CJ implements ItemCoreAttributes.InlineApplication.Grouping.IapItems2 {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Edges extends C1CJ implements ItemCoreAttributes.InlineApplication.Grouping.IapItems2.Edges {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class Node extends C1CJ implements ItemCoreAttributes.InlineApplication.Grouping.IapItems2.Edges.Node {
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
                public IapItems2(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @DoNotStrip
            public Grouping(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class LatestSupportedBinary extends C1CJ implements ItemCoreAttributes.InlineApplication.LatestSupportedBinary {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class InlineAndroidBinary extends C1CJ implements ItemCoreAttributes.InlineApplication.LatestSupportedBinary.InlineAndroidBinary {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class ObbBinary extends C1CJ implements ItemCoreAttributes.InlineApplication.LatestSupportedBinary.InlineAndroidBinary.ObbBinary {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class InlineOBBBinary extends C1CJ implements ItemCoreAttributes.InlineApplication.LatestSupportedBinary.InlineAndroidBinary.ObbBinary.InlineOBBBinary {
                        @DoNotStrip
                        public InlineOBBBinary(JSONObject jSONObject) {
                            super(jSONObject);
                        }
                    }

                    @DoNotStrip
                    public ObbBinary(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @ThreadSafe
                @GeneratedGraphQL
                public static final class UserQualityRating extends C1CJ implements ItemCoreAttributes.InlineApplication.LatestSupportedBinary.InlineAndroidBinary.UserQualityRating {
                    @DoNotStrip
                    public UserQualityRating(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @DoNotStrip
                public InlineAndroidBinary(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @DoNotStrip
            public LatestSupportedBinary(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class CoverLandscapeImage extends C1CJ implements ItemCoreAttributes.InlineApplication.CoverLandscapeImage {
            @DoNotStrip
            public CoverLandscapeImage(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class CoverSquareImage extends C1CJ implements ItemCoreAttributes.InlineApplication.CoverSquareImage {
            @DoNotStrip
            public CoverSquareImage(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class Entitlement extends C1CJ implements ItemCoreAttributes.InlineApplication.Entitlement {
            @DoNotStrip
            public Entitlement(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class IsDemoOf extends C1CJ implements ItemCoreAttributes.InlineApplication.IsDemoOf {
            @DoNotStrip
            public IsDemoOf(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class QualityRatingsByViewer extends C1CJ implements ItemCoreAttributes.InlineApplication.QualityRatingsByViewer {
            @DoNotStrip
            public QualityRatingsByViewer(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class RequiredInputDevice extends C1CJ implements ItemCoreAttributes.InlineApplication.RequiredInputDevice {
            @DoNotStrip
            public RequiredInputDevice(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class SmallLandscapeImage extends C1CJ implements ItemCoreAttributes.InlineApplication.SmallLandscapeImage {
            @DoNotStrip
            public SmallLandscapeImage(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class SupportedInAppLanguages extends C1CJ implements ItemCoreAttributes.InlineApplication.SupportedInAppLanguages {
            @DoNotStrip
            public SupportedInAppLanguages(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class SupportedInputDevicesList extends C1CJ implements ItemCoreAttributes.InlineApplication.SupportedInputDevicesList {
            @DoNotStrip
            public SupportedInputDevicesList(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class Thumbnail extends C1CJ implements ItemCoreAttributes.InlineApplication.Thumbnail {
            @DoNotStrip
            public Thumbnail(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @DoNotStrip
        public InlineApplication(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @DoNotStrip
    public ItemCoreAttributesImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
