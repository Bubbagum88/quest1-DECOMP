package com.oculus.panelapp.messengercall.util;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.messengercall.interfaces.ICallFeatureToggleConfig;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FBCallFeatureToggleConfig implements ICallFeatureToggleConfig {
    @Override // com.oculus.panelapp.messengercall.interfaces.ICallFeatureToggleConfig
    public boolean isCallVisibilityEnabled() {
        return false;
    }
}
