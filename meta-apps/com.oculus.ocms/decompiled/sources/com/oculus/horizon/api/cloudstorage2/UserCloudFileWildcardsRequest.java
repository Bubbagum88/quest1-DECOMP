package com.oculus.horizon.api.cloudstorage2;

import com.google.common.collect.ImmutableMap;
import com.oculus.http.core.base.ApiRequest;
import javax.annotation.concurrent.Immutable;
import kotlin.C04780kz;
import kotlin.C04790l0;

@Immutable
/* loaded from: classes2.dex */
public class UserCloudFileWildcardsRequest extends ApiRequest<UserCloudFileWildcardsResponse> {
    public final String mAppGroupingId;

    public UserCloudFileWildcardsRequest(String str) {
        this.mAppGroupingId = str;
    }

    public ImmutableMap<String, Object> getParams() {
        return C04780kz.A0P(C04790l0.A0F(), "app_grouping_id", this.mAppGroupingId);
    }
}
