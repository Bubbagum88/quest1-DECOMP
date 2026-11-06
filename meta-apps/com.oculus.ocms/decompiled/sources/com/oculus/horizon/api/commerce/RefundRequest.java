package com.oculus.horizon.api.commerce;

import com.google.common.collect.ImmutableMap;
import com.oculus.auth.service.contract.ServiceContract;
import com.oculus.graphql.facebook.calls.FriendRequestHowFoundValue;
import com.oculus.horizon.logging.LoggingKeys;
import com.oculus.http.core.base.ApiRequest;
import com.oculus.userserver.api.user.OculusUserBundler;
import kotlin.C04780kz;

/* loaded from: classes2.dex */
public class RefundRequest extends ApiRequest<RefundResponse> {
    public final String comment;
    public final long itemActivitySeconds;
    public final String itemId;
    public final long libraryCreationTimestamp;
    public final String pin;
    public final String reason;

    public RefundRequest(String str, long j, long j2, String str2, String str3, String str4) {
        this.itemId = str;
        this.itemActivitySeconds = j;
        this.libraryCreationTimestamp = j2;
        this.reason = str2;
        this.comment = str3;
        this.pin = str4;
    }

    public ImmutableMap<String, String> getParams() {
        ImmutableMap.Builder builderA0O = C04780kz.A0O();
        builderA0O.put("item_ids", this.itemId);
        builderA0O.put("play_times", String.valueOf(this.itemActivitySeconds));
        builderA0O.put(OculusUserBundler.KEY_CREATION_TIME, String.valueOf(this.libraryCreationTimestamp));
        builderA0O.put(LoggingKeys.REASON, this.reason);
        builderA0O.put(FriendRequestHowFoundValue.COMMENT, this.comment);
        return C04780kz.A0P(builderA0O, ServiceContract.EXTRA_PIN, this.pin);
    }
}
