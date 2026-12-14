package com.oculus.graphql.oculus.communicator;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface OCCAllParticipantIdsQueryResponse extends InterfaceC02530ar {

    @ThreadSafe
    @GeneratedGraphQL
    public interface XocOcOrBlockedFromProxyUser extends InterfaceC02530ar {
        boolean getIsBlockedByViewer();

        @Nullable
        String getPossiblyBlockedRealUserId();

        @Nullable
        String getProxyUserId();

        boolean hasIsBlockedByViewer();
    }

    ImmutableList<? extends XocOcOrBlockedFromProxyUser> getXocOcOrBlockedFromProxyUser();
}
