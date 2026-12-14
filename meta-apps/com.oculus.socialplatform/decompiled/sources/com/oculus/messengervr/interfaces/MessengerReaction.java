package com.oculus.messengervr.interfaces;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Optional;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface MessengerReaction {
    boolean equals(@Nullable Object obj);

    long getActorId();

    Optional<String> getActorName();

    Optional<String> getActorProfilePictureUrl();

    String getMessageId();

    String getReaction();

    long getTimestampMs();

    int hashCode();
}
