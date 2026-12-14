package com.oculus.legacygraphql.methods.api.request;

import com.google.common.collect.ImmutableMap;
import com.oculus.horizon.api.graphql.GraphQLParamsHelper;
import javax.annotation.concurrent.Immutable;
import kotlin.C1Gd;

@Immutable
/* loaded from: classes2.dex */
public class PartySetMicrophoneChannelParams {
    public final PartyMicrophoneChannel mChannel;
    public final String mPartyID;

    public PartySetMicrophoneChannelParams(String str, PartyMicrophoneChannel partyMicrophoneChannel) {
        this.mPartyID = str;
        this.mChannel = partyMicrophoneChannel;
    }

    public String toString() {
        ImmutableMap.Builder A0O = C1Gd.A0O();
        A0O.put("party_id", this.mPartyID);
        return GraphQLParamsHelper.encodeRankReviewParams(C1Gd.A0P(A0O, "microphone_channel_selection", this.mChannel.toString()));
    }
}
