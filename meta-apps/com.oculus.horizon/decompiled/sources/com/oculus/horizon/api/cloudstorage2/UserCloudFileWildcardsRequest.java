package com.oculus.horizon.api.cloudstorage2;

import com.google.common.collect.ImmutableMap;
import com.oculus.headlesshorizon.notifications.receivers.NotificationReceiver;
import com.oculus.http.core.base.ApiRequest;
import javax.annotation.concurrent.Immutable;
import kotlin.C08520qb;

@Immutable
/* loaded from: classes2.dex */
public class UserCloudFileWildcardsRequest extends ApiRequest<UserCloudFileWildcardsResponse> {
    public final String mAppGroupingId;

    public ImmutableMap<String, Object> getParams() {
        return C08520qb.A0R(NotificationReceiver.CUSTOM_DATA_APP_GROUP_ID, this.mAppGroupingId, new Object[8]);
    }

    public UserCloudFileWildcardsRequest(String str) {
        this.mAppGroupingId = str;
    }
}
