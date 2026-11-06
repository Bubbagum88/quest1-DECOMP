package com.oculus.ocms.net.graphql;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC01630Lx;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface ItemCoreAttributes extends InterfaceC01630Lx {

    @GeneratedGraphQL
    @ThreadSafe
    public interface InlineApplication extends InterfaceC01630Lx {

        @ThreadSafe
        @GeneratedGraphQL
        public interface CoverLandscapeImage extends InterfaceC01630Lx {
        }

        @ThreadSafe
        @GeneratedGraphQL
        public interface CoverSquareImage extends InterfaceC01630Lx {
        }

        @ThreadSafe
        @GeneratedGraphQL
        public interface Entitlement extends InterfaceC01630Lx {
        }

        @GeneratedGraphQL
        @ThreadSafe
        public interface Grouping extends InterfaceC01630Lx {

            @GeneratedGraphQL
            @ThreadSafe
            public interface IapItems2 extends InterfaceC01630Lx {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Edges extends InterfaceC01630Lx {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public interface Node extends InterfaceC01630Lx {
                    }
                }
            }
        }

        @ThreadSafe
        @GeneratedGraphQL
        public interface IsDemoOf extends InterfaceC01630Lx {
        }

        @GeneratedGraphQL
        @ThreadSafe
        public interface LatestSupportedBinary extends InterfaceC01630Lx {

            @GeneratedGraphQL
            @ThreadSafe
            public interface InlineAndroidBinary extends InterfaceC01630Lx {

                @GeneratedGraphQL
                @ThreadSafe
                public interface ObbBinary extends InterfaceC01630Lx {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public interface InlineOBBBinary extends InterfaceC01630Lx {
                    }
                }

                @ThreadSafe
                @GeneratedGraphQL
                public interface UserQualityRating extends InterfaceC01630Lx {
                }
            }
        }

        @ThreadSafe
        @GeneratedGraphQL
        public interface QualityRatingsByViewer extends InterfaceC01630Lx {
        }

        @ThreadSafe
        @GeneratedGraphQL
        public interface RequiredInputDevice extends InterfaceC01630Lx {
        }

        @ThreadSafe
        @GeneratedGraphQL
        public interface SmallLandscapeImage extends InterfaceC01630Lx {
        }

        @ThreadSafe
        @GeneratedGraphQL
        public interface SupportedInAppLanguages extends InterfaceC01630Lx {
        }

        @ThreadSafe
        @GeneratedGraphQL
        public interface SupportedInputDevicesList extends InterfaceC01630Lx {
        }

        @ThreadSafe
        @GeneratedGraphQL
        public interface Thumbnail extends InterfaceC01630Lx {
        }
    }
}
