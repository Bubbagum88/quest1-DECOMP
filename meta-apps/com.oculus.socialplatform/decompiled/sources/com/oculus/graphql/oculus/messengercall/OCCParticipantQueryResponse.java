package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public interface OCCParticipantQueryResponse extends InterfaceC02530ar {

    @ThreadSafe
    @GeneratedGraphQL
    public interface UserOrBlockedUsers extends InterfaceC02530ar {
        OCCPotentiallyBlockedParticipantFragment asOCCPotentiallyBlockedParticipantFragment();
    }

    ImmutableList<? extends UserOrBlockedUsers> getUserOrBlockedUsers();
}
