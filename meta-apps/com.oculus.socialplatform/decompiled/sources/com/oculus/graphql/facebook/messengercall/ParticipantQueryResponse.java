package com.oculus.graphql.facebook.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public interface ParticipantQueryResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface FetchUser extends InterfaceC02530ar {

        @ThreadSafe
        @GeneratedGraphQL
        public interface ProfilePicture extends InterfaceC02530ar {
            @Nullable
            String getDownloadableUri();
        }

        @Nullable
        String getId();

        @Nullable
        String getName();

        @Nullable
        ProfilePicture getProfilePicture();
    }

    @Nullable
    FetchUser getFetchUser();
}
