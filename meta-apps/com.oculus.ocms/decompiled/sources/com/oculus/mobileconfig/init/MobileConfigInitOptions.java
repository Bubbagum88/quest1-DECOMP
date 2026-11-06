package com.oculus.mobileconfig.init;

import com.facebook.inject.RequiresBinding;
import kotlin.EnumC01910Pz;

@RequiresBinding
/* loaded from: classes2.dex */
public class MobileConfigInitOptions {
    public final EnumC01910Pz mUniverseType;
    public final String mTagPrefix = "OCMS-";
    public final boolean mShouldFetchOnLogin = true;

    public MobileConfigInitOptions(EnumC01910Pz enumC01910Pz) {
        this.mUniverseType = enumC01910Pz;
    }
}
