package com.facebook.assistant.sdk.mobileconfig;

import com.facebook.assistant.oacr.MobileConfigProvider;
import java.util.Map;

/* loaded from: classes2.dex */
public interface OacrConfigInterface extends MobileConfigProvider {
    Map getAllOacrDeviceConfigs();

    @Override // com.facebook.assistant.oacr.MobileConfigProvider
    void logExposureForNative(int i);

    void refreshOacrDeviceConfigs();
}
