package com.oculus.legacygraphql.methods.api.request;

import java.util.List;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;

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
}
