package com.oculus.messengervr.interfaces;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface MessengerParticipant {
    boolean equals(@Nullable Object obj);

    @Nullable
    BlockedByViewerStatus getBlockedByViewerStatus();

    @Nullable
    Boolean getCanViewerMessage();

    long getDeliveredWatermarkTimestampMs();

    @Nullable
    EncryptionType getEncryptionType();

    @Nullable
    String getIdentityKey();

    @Nullable
    Boolean getIsAdmin();

    @Nullable
    String getName();

    @Nullable
    String getNickname();

    long getParticipantId();

    @Nullable
    String getProfilePictureUrl();

    long getReadWatermarkTimestampMs();

    int hashCode();
}
