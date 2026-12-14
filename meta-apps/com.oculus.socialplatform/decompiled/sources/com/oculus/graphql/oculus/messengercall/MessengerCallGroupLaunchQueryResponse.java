package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface MessengerCallGroupLaunchQueryResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    /* loaded from: classes3.dex */
    public interface MessengerCallGroupLaunch extends InterfaceC02530ar {

        @ThreadSafe
        @GeneratedGraphQL
        public interface IconImageForDeeplinkTargetWebsite extends InterfaceC02530ar {
            @Nullable
            String getUri();
        }

        @ThreadSafe
        @GeneratedGraphQL
        public interface VrAppsForDeeplinkTarget extends InterfaceC02530ar {
            @Nullable
            String getDisplayName();

            @Nullable
            String getId();
        }

        @Nullable
        IconImageForDeeplinkTargetWebsite getIconImageForDeeplinkTargetWebsite();

        @Nullable
        String getId();

        @Nullable
        String getNameForDeeplinkTargetWebsite();

        ImmutableList<? extends VrAppsForDeeplinkTarget> getVrAppsForDeeplinkTarget();
    }

    @Nullable
    MessengerCallGroupLaunch getMessengerCallGroupLaunch();
}
