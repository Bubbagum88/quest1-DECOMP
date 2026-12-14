package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public interface OCCPotentiallyBlockedParticipantFragment extends InterfaceC02530ar {
    @Nullable
    OCCParticipantFragment asOCCParticipantFragment();

    @Nullable
    String getAlias();

    boolean getIsBlockedByViewer();

    @Nullable
    String getPossiblyBlockedRealUserId();

    @Nullable
    String getProxyUserId();

    boolean hasIsBlockedByViewer();
}
