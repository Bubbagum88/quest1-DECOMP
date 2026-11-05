package com.oculus.ocms.net.graphql;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C0Rz;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface EntitlementInstallDataResponse extends C0Rz {

    @GeneratedGraphQL
    @ThreadSafe
    public interface AppBinaryUpdates extends C0Rz {

        @GeneratedGraphQL
        @ThreadSafe
        public interface Updates extends C0Rz {

            @ThreadSafe
            @GeneratedGraphQL
            public interface NewBinary extends C0Rz {
            }

            @ThreadSafe
            @GeneratedGraphQL
            public interface Patch extends C0Rz {
            }
        }
    }
}
