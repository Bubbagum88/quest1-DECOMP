package com.oculus.config.gatekeeper;

import com.facebook.inject.RequiresBinding;
import java.util.Map;

@RequiresBinding
/* loaded from: classes2.dex */
public interface CentralizedConfigParamProvider {
    Map<String, Boolean> getBooleanConfigParams(String[] strArr);

    boolean getConfigParamAsBoolean(String str);

    Map<String, Double> getDoubleConfigParams(String[] strArr);

    Map<String, Long> getLongConfigParams(String[] strArr);

    Map<String, String> getStringConfigParams(String[] strArr);
}
