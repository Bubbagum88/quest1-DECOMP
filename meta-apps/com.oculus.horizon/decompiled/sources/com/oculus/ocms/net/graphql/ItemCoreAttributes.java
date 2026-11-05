package com.oculus.ocms.net.graphql;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C0Rz;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface ItemCoreAttributes extends C0Rz {

    @GeneratedGraphQL
    @ThreadSafe
    public interface InlineApplication extends C0Rz {

        @ThreadSafe
        @GeneratedGraphQL
        public interface CoverLandscapeImage extends C0Rz {
        }

        @ThreadSafe
        @GeneratedGraphQL
        public interface CoverSquareImage extends C0Rz {
        }

        @ThreadSafe
        @GeneratedGraphQL
        public interface Entitlement extends C0Rz {
        }

        @GeneratedGraphQL
        @ThreadSafe
        public interface Grouping extends C0Rz {

            @GeneratedGraphQL
            @ThreadSafe
            public interface IapItems2 extends C0Rz {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Edges extends C0Rz {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public interface Node extends C0Rz {
                    }
                }
            }
        }

        @ThreadSafe
        @GeneratedGraphQL
        public interface IsDemoOf extends C0Rz {
        }

        @GeneratedGraphQL
        @ThreadSafe
        public interface LatestSupportedBinary extends C0Rz {

            @GeneratedGraphQL
            @ThreadSafe
            public interface InlineAndroidBinary extends C0Rz {

                @GeneratedGraphQL
                @ThreadSafe
                public interface ObbBinary extends C0Rz {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public interface InlineOBBBinary extends C0Rz {
                    }
                }

                @ThreadSafe
                @GeneratedGraphQL
                public interface UserQualityRating extends C0Rz {
                }
            }
        }

        @ThreadSafe
        @GeneratedGraphQL
        public interface QualityRatingsByViewer extends C0Rz {
        }

        @ThreadSafe
        @GeneratedGraphQL
        public interface RequiredInputDevice extends C0Rz {
        }

        @ThreadSafe
        @GeneratedGraphQL
        public interface SmallLandscapeImage extends C0Rz {
        }

        @ThreadSafe
        @GeneratedGraphQL
        public interface SupportedInAppLanguages extends C0Rz {
        }

        @ThreadSafe
        @GeneratedGraphQL
        public interface SupportedInputDevicesList extends C0Rz {
        }

        @ThreadSafe
        @GeneratedGraphQL
        public interface Thumbnail extends C0Rz {
        }
    }
}
