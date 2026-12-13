package com.facebook.secure.receiver;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.trustedapp.TrustedCaller;
import com.facebook.secure.trustedapp.checker.TrustedCallerChecker;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class TrustedCallerSecureBroadcastReceiver extends SecureBroadcastReceiver {
    public TrustedCallerSecureBroadcastReceiver(TrustedCaller trustedCaller) {
        addAdditionalPermissionChecker(new TrustedCallerChecker(trustedCaller));
    }
}
