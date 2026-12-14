package com.oculus.deviceauthserver;

import com.android.internal.annotations.Immutable;

@Immutable
/* loaded from: classes.dex */
final class DeviceCredentials {
    final String mEntId;
    final DeviceToken mToken;

    DeviceCredentials(DeviceToken deviceToken, String str) {
        this.mToken = deviceToken;
        this.mEntId = str;
    }
}
