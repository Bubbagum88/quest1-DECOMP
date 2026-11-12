package com.oculus.ocms.net.graphql;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC01630Lx;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface EntitlementInstallDataResponse extends InterfaceC01630Lx {

    @GeneratedGraphQL
    @ThreadSafe
    public interface AppBinaryUpdates extends InterfaceC01630Lx {

        @GeneratedGraphQL
        @ThreadSafe
        public interface Updates extends InterfaceC01630Lx {

            @ThreadSafe
            @GeneratedGraphQL
            public interface NewBinary extends InterfaceC01630Lx {
            }

            @ThreadSafe
            @GeneratedGraphQL
            public interface Patch extends InterfaceC01630Lx {
            }
        }
    }
}
