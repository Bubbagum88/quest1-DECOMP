package com.oculus.graphql.facebook.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface CallParticipantsFragment extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Node extends InterfaceC02530ar {

        @ThreadSafe
        @GeneratedGraphQL
        public interface BackgroundImage extends InterfaceC02530ar {
            @Nullable
            String getDownloadableUri();
        }

        @ThreadSafe
        @GeneratedGraphQL
        public interface LastActiveMessagesStatus extends InterfaceC02530ar {
            boolean getIsCurrentlyActive();

            long getTime();

            boolean hasIsCurrentlyActive();

            boolean hasTime();
        }

        @ThreadSafe
        @GeneratedGraphQL
        public interface ProfilePicture extends InterfaceC02530ar {
            @Nullable
            String getDownloadableUri();
        }

        @GeneratedGraphQL
        @ThreadSafe
        public interface VrData extends InterfaceC02530ar {

            @ThreadSafe
            @GeneratedGraphQL
            public interface VrPersona extends InterfaceC02530ar {
                @Nullable
                String getOcId();

                @Nullable
                String getVrAlias();

                @Nullable
                String getVrPresence();
            }

            @Nullable
            VrPersona getVrPersona();
        }

        @Nullable
        BackgroundImage getBackgroundImage();

        @Nullable
        String getId();

        boolean getIsBlockedByViewer();

        boolean getIsMessageBlockedByViewer();

        @Nullable
        LastActiveMessagesStatus getLastActiveMessagesStatus();

        @Nullable
        String getName();

        @Nullable
        ProfilePicture getProfilePicture();

        @Nullable
        String getShortName();

        @Nullable
        VrData getVrData();

        boolean hasIsBlockedByViewer();

        boolean hasIsMessageBlockedByViewer();
    }

    @Nullable
    Node getNode();
}
