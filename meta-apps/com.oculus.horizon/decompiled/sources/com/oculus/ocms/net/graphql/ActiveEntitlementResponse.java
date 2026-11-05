package com.oculus.ocms.net.graphql;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C0Rz;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface ActiveEntitlementResponse extends C0Rz {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Entitlements extends C0Rz {

        @GeneratedGraphQL
        @ThreadSafe
        public interface ActiveAndroidEntitlements extends C0Rz {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Edges extends C0Rz {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Node extends C0Rz {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface Item extends C0Rz {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public interface InlineApplication extends C0Rz {

                            @ThreadSafe
                            @GeneratedGraphQL
                            public interface EnvironmentSource extends C0Rz {
                            }

                            @ThreadSafe
                            @GeneratedGraphQL
                            public interface Grouping extends C0Rz {
                            }

                            @ThreadSafe
                            @GeneratedGraphQL
                            public interface IsDemoOf extends C0Rz {
                            }

                            @ThreadSafe
                            @GeneratedGraphQL
                            public interface LatestSupportedBinary extends C0Rz {
                            }

                            @ThreadSafe
                            @GeneratedGraphQL
                            public interface Organization extends C0Rz {
                            }

                            @ThreadSafe
                            @GeneratedGraphQL
                            public interface SupportedInputDevicesList extends C0Rz {
                            }
                        }
                    }
                }
            }

            @ThreadSafe
            @GeneratedGraphQL
            public interface PageInfo extends C0Rz {
            }
        }
    }
}
