package com.oculus.deviceauthserver;

import com.android.internal.annotations.Immutable;

@Immutable
/* loaded from: classes.dex */
final class DeviceToken {
    final BootCountedRealtime mExpirationTime;
    final String mValue;

    DeviceToken(String str, BootCountedRealtime bootCountedRealtime) {
        this.mValue = str;
        this.mExpirationTime = bootCountedRealtime;
    }
}
