package com.oculus.legacygraphql.methods.api.response;

import android.text.TextUtils;
import com.oculus.http.core.annotations.SingleEntryMapResponse;
import com.oculus.http.core.base.ValidatableApiResponse;
import kotlin.AnonymousClass001;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class UserUnblockedResponse implements ValidatableApiResponse {
    public String previously_blocked_user_id;

    @Override // com.oculus.http.core.base.ValidatableApiResponse
    public void validate() throws RuntimeException {
        if (TextUtils.isEmpty(this.previously_blocked_user_id)) {
            throw AnonymousClass001.A0O("UserBlockedResponse had no previously_blocked_user_id");
        }
    }
}
