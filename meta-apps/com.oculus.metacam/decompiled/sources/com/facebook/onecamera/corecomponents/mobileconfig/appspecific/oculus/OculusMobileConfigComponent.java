package com.facebook.onecamera.corecomponents.mobileconfig.appspecific.oculus;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.onecamera.corecomponents.mobileconfig.DefaultMobileConfigComponent;
import com.facebook.onecamera.corecomponents.mobileconfig.xplat.gen.ExperimentsCppDef;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OculusMobileConfigComponent extends DefaultMobileConfigComponent {
    public boolean mSkipPassingCodecConfigFlagDownstream;

    @Deprecated
    public OculusMobileConfigComponent() {
        this.mSkipPassingCodecConfigFlagDownstream = false;
    }

    public OculusMobileConfigComponent(boolean z) {
        this.mSkipPassingCodecConfigFlagDownstream = false;
        this.mSkipPassingCodecConfigFlagDownstream = z;
    }

    @Override // com.facebook.onecamera.corecomponents.mobileconfig.DefaultMobileConfigComponent, com.facebook.onecamera.corecomponents.mobileconfig.MobileConfigComponent
    public boolean isFeatureEnabled(@ExperimentsCppDef.BoolParameterFeatureId int i) {
        if (i == 65) {
            return true;
        }
        if (i != 97) {
            return super.isFeatureEnabled(i);
        }
        return this.mSkipPassingCodecConfigFlagDownstream;
    }
}
