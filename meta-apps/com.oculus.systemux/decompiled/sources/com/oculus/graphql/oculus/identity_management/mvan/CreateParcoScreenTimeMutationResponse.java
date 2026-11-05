package com.oculus.graphql.oculus.identity_management.mvan;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface CreateParcoScreenTimeMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface XocCreateParcoScreenTime {

        @GeneratedGraphQL
        @ThreadSafe
        public interface ParcoScreenTime {

            @ThreadSafe
            @GeneratedGraphQL
            public interface Application {
                @Nullable
                String getDisplayName();

                @Nullable
                String getId();

                @Nullable
                String getPackageName();
            }

            @ThreadSafe
            @GeneratedGraphQL
            public interface Owner {
                @Nullable
                String getAlias();

                @Nullable
                String getId();
            }

            @Nullable
            Application getApplication();

            @Nullable
            String getApplicationPackageName();

            long getEndTime();

            @Nullable
            String getId();

            @Nullable
            Owner getOwner();

            long getStartTime();

            boolean hasEndTime();

            boolean hasStartTime();
        }

        @Nullable
        ParcoScreenTime getParcoScreenTime();
    }

    @Nullable
    XocCreateParcoScreenTime getXocCreateParcoScreenTime();
}
