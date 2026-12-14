package com.oculus.legacygraphql.methods.api.request;

import com.google.common.collect.ImmutableMap;
import com.oculus.horizon.api.graphql.GraphQLParamsHelper;
import java.util.List;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;
import kotlin.C1Gd;

@Immutable
/* loaded from: classes2.dex */
public class PartyCreateParams {

    @Nullable
    public final String mActivityID;

    @Nullable
    public final String mDestinationID;

    @Nullable
    public List<String> mInvitedUserIDs;
    public boolean mIsAutoDestinationEnabled;
    public boolean mIsHomeInPartiesEnabled;

    @Nullable
    public final String mMessageThreadKey;

    @Nullable
    public final String mPartyType;

    public PartyCreateParams(@Nullable String str, @Nullable String str2, @Nullable String str3, @Nullable String str4, boolean z, boolean z2, @Nullable List<String> list) {
        this.mActivityID = str;
        this.mPartyType = str2;
        this.mDestinationID = str3;
        this.mMessageThreadKey = str4;
        this.mIsAutoDestinationEnabled = z;
        this.mIsHomeInPartiesEnabled = z2;
        this.mInvitedUserIDs = list;
    }

    public String toString() {
        ImmutableMap.Builder A0O = C1Gd.A0O();
        String str = this.mActivityID;
        if (str != null) {
            A0O.put("invite_activity_id", str);
        }
        String str2 = this.mPartyType;
        if (str2 != null) {
            A0O.put("party_type", str2);
        }
        String str3 = this.mDestinationID;
        if (str3 != null) {
            A0O.put("destination_id", str3);
        }
        String str4 = this.mMessageThreadKey;
        if (str4 != null) {
            A0O.put("message_thread_key", str4);
        }
        A0O.put("should_auto_set_destination", Boolean.valueOf(this.mIsAutoDestinationEnabled));
        A0O.put("is_home_in_parties_enabled", Boolean.valueOf(this.mIsHomeInPartiesEnabled));
        List<String> list = this.mInvitedUserIDs;
        if (list != null) {
            A0O.put("invited_user_ids", list);
        }
        return GraphQLParamsHelper.encodeMutationParams(A0O.build());
    }
}
