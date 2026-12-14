package com.oculus.legacygraphql.methods.api.response;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.http.core.annotations.SingleEntryMapResponse;
import javax.annotation.Nullable;

@SingleEntryMapResponse
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PeopleNearbyResponse {

    @Nullable
    public SocialUser user;
}
