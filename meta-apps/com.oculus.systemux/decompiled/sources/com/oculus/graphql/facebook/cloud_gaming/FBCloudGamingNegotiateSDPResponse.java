package com.oculus.graphql.facebook.cloud_gaming;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface FBCloudGamingNegotiateSDPResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface XfbCloudGamingNegotiateSdp {

        @ThreadSafe
        @GeneratedGraphQL
        public interface PurposeToLabel {
            @Nullable
            String getInput();

            @Nullable
            String getInputUnreliable();

            @Nullable
            String getLifecycle();
        }

        @ThreadSafe
        @GeneratedGraphQL
        public interface ScreenSize {
            int getHeight();

            int getWidth();

            boolean hasHeight();

            boolean hasWidth();
        }

        @Nullable
        String getErrorMessage();

        @Nullable
        String getInputChannelLabel();

        @Nullable
        String getLifecycleChannelLabel();

        @Nullable
        PurposeToLabel getPurposeToLabel();

        @Nullable
        ScreenSize getScreenSize();

        @Nullable
        String getSdpAnswer();
    }

    @Nullable
    XfbCloudGamingNegotiateSdp getXfbCloudGamingNegotiateSdp();
}
