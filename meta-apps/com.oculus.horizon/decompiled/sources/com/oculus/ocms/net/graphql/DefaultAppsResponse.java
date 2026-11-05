package com.oculus.ocms.net.graphql;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C0Rz;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface DefaultAppsResponse extends C0Rz {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Node extends C0Rz {

        @GeneratedGraphQL
        @ThreadSafe
        public interface InlineAppStore extends C0Rz {

            @ThreadSafe
            @GeneratedGraphQL
            public interface DefaultApplications extends C0Rz {
            }

            @ThreadSafe
            @GeneratedGraphQL
            public interface DefaultEnvironment extends C0Rz {
            }
        }
    }
}
