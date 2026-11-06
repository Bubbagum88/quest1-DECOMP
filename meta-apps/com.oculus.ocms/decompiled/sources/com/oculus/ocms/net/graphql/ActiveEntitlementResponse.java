package com.oculus.ocms.net.graphql;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC01630Lx;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface ActiveEntitlementResponse extends InterfaceC01630Lx {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Entitlements extends InterfaceC01630Lx {

        @GeneratedGraphQL
        @ThreadSafe
        public interface ActiveAndroidEntitlements extends InterfaceC01630Lx {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Edges extends InterfaceC01630Lx {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Node extends InterfaceC01630Lx {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface Item extends InterfaceC01630Lx {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public interface InlineApplication extends InterfaceC01630Lx {

                            @ThreadSafe
                            @GeneratedGraphQL
                            public interface EnvironmentSource extends InterfaceC01630Lx {
                            }

                            @ThreadSafe
                            @GeneratedGraphQL
                            public interface Grouping extends InterfaceC01630Lx {
                            }

                            @ThreadSafe
                            @GeneratedGraphQL
                            public interface IsDemoOf extends InterfaceC01630Lx {
                            }

                            @ThreadSafe
                            @GeneratedGraphQL
                            public interface LatestSupportedBinary extends InterfaceC01630Lx {
                            }

                            @ThreadSafe
                            @GeneratedGraphQL
                            public interface Organization extends InterfaceC01630Lx {
                            }

                            @ThreadSafe
                            @GeneratedGraphQL
                            public interface SupportedInputDevicesList extends InterfaceC01630Lx {
                            }
                        }
                    }
                }
            }

            @ThreadSafe
            @GeneratedGraphQL
            public interface PageInfo extends InterfaceC01630Lx {
            }
        }
    }
}
