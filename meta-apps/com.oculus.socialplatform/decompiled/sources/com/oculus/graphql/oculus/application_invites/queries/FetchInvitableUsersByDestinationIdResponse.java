package com.oculus.graphql.oculus.application_invites.queries;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.application_invites.fragments.InvitableUsers;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface FetchInvitableUsersByDestinationIdResponse extends InterfaceC02530ar {

    @ThreadSafe
    @GeneratedGraphQL
    public interface Viewer extends InterfaceC02530ar {
        InvitableUsers asInvitableUsers();
    }

    @Nullable
    Viewer getViewer();
}
