package com.oculus.panelapp.oculuscommunicatorcall.util;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.messengercall.interfaces.ICallFeatureToggleConfig;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCCCallFeatureToggleConfig implements ICallFeatureToggleConfig {
    @Override // com.oculus.panelapp.messengercall.interfaces.ICallFeatureToggleConfig
    public boolean isCallVisibilityEnabled() {
        return true;
    }
}
