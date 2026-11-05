package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface SendTravelNotificationMutationResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public interface XocSendTravelNotification {
        boolean getSuccess();

        boolean hasSuccess();
    }

    @Nullable
    XocSendTravelNotification getXocSendTravelNotification();
}
