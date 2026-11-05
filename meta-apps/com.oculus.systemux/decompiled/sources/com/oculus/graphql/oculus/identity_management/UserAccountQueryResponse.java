package com.oculus.graphql.oculus.identity_management;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface UserAccountQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public interface User {

            @ThreadSafe
            @GeneratedGraphQL
            public interface InlineUser {
                @Nullable
                String getId();

                boolean getIsDeveloper();

                @Nullable
                String getName();

                boolean hasIsDeveloper();
            }

            InlineUser asInlineUser();
        }

        @Nullable
        User getUser();
    }

    @Nullable
    Viewer getViewer();
}
