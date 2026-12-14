package com.oculus.horizon.api.commerce;

import com.google.common.collect.ImmutableMap;
import com.oculus.graphql.facebook.calls.FriendRequestHowFoundValue;
import com.oculus.http.core.base.ApiRequest;
import com.oculus.partystatemanager.logging.PartyEventFields;
import kotlin.C1Gc;
import kotlin.C1Gd;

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
        ImmutableMap.Builder A0O = C1Gd.A0O();
        A0O.put("client_mutation_id", C1Gc.A0p());
        A0O.put("item_ids", this.itemId);
        A0O.put("play_times", String.valueOf(this.itemActivitySeconds));
        A0O.put("creation_time", String.valueOf(this.libraryCreationTimestamp));
        A0O.put(PartyEventFields.REASON, this.reason);
        A0O.put(FriendRequestHowFoundValue.COMMENT, this.comment);
        return C1Gd.A0P(A0O, "pin", this.pin);
    }
}
