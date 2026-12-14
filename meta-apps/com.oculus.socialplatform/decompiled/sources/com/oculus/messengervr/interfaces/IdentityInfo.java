package com.oculus.messengervr.interfaces;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface IdentityInfo {
    boolean equals(@Nullable Object obj);

    String getDeviceId();

    @Nullable
    String getDeviceName();

    long getFirstSeenTimestampMs();

    boolean getIsCurrentDevice();

    String getPublicIdentityKey();

    String getPublicIdentityKeyHex();

    int hashCode();
}
