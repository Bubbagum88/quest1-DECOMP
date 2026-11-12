package com.oculus.base.app;

import com.facebook.inject.RequiresBinding;
import com.oculus.util.constants.OculusConstants;

@RequiresBinding
/* loaded from: classes.dex */
public class AppInfo {
    public final String appId = OculusConstants.OCMS_FB_APP_ID;
    public final String appName = OculusConstants.OCMS_APP_NAME;
    public final String appSecret = OculusConstants.OCMS_OCULUS_FB_APP_TOKEN;
    public final String flytrapCategoryId = OculusConstants.HORIZON_APP_FLYTRAP_CATEGORY_ID;
    public final String oculusAppId = OculusConstants.OCMS_OCULUS_APP_ID;
    public final String oculusLoginToken = "";
}
