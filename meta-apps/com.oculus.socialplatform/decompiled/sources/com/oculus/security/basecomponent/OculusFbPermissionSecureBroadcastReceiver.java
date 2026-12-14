package com.oculus.security.basecomponent;

import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
public abstract class OculusFbPermissionSecureBroadcastReceiver extends OculusPublicBroadcastReceiver {
    public abstract String getFbPermission();

    public OculusFbPermissionSecureBroadcastReceiver(String... strArr) {
        super(strArr);
        throw AnonymousClass001.A0O("getFbPermission");
    }
}
