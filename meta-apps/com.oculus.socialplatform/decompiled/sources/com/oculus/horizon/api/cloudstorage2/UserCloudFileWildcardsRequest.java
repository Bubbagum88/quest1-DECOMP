package com.oculus.horizon.api.cloudstorage2;

import com.google.common.collect.ImmutableMap;
import com.oculus.http.core.base.ApiRequest;
import javax.annotation.concurrent.Immutable;
import kotlin.C1Gd;

@Immutable
/* loaded from: classes2.dex */
public class UserCloudFileWildcardsRequest extends ApiRequest<UserCloudFileWildcardsResponse> {
    public final String mAppGroupingId;

    public UserCloudFileWildcardsRequest(String str) {
        this.mAppGroupingId = str;
    }

    public ImmutableMap<String, Object> getParams() {
        return C1Gd.A0P(C1Gd.A0O(), "app_grouping_id", this.mAppGroupingId);
    }
}
