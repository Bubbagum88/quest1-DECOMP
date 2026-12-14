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
public interface OCCParticipantFragment extends InterfaceC02530ar {

    @ThreadSafe
    @GeneratedGraphQL
    public interface ProfilePicture extends InterfaceC02530ar {
        @Nullable
        String getDownloadableUri();
    }

    @Nullable
    String getAlias();

    boolean getCanViewerMessage();

    @Nullable
    String getId();

    boolean getIsBlockedByViewer();

    @Nullable
    String getPresence();

    @Nullable
    ProfilePicture getProfilePicture();

    @Nullable
    String getProxyUserId();

    boolean hasCanViewerMessage();

    boolean hasIsBlockedByViewer();
}
