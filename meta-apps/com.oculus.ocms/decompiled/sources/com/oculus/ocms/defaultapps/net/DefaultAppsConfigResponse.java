package com.oculus.ocms.defaultapps.net;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.http.core.annotations.SingleEntryMapResponse;

@SingleEntryMapResponse
@Nullsafe(trustOnly = @Nullsafe.TrustList({}), value = Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DefaultAppsConfigResponse {
    public DefaultAppsConfig default_apps_nux_config;

    public static class DefaultAppsConfig {
        public int hi_pri_apps_wait_timeout;
    }
}
