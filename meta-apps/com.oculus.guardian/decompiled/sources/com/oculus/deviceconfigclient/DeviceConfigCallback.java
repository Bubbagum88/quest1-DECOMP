package com.oculus.deviceconfigclient;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DeviceConfigCallback {

    public enum ParamChangedResult {
        UpdateNow,
        UpdateAtNextStart
    }

    protected void onSuccess() {
    }

    protected void onFailure(String error) {
    }

    protected boolean enableAutoPrefetch() {
        return true;
    }

    protected ParamChangedResult onParamChanged(String paramName, Object previousValue, Object newValue) {
        return ParamChangedResult.UpdateAtNextStart;
    }

    protected void onPrefetched(String[] paramNamesPrefetched) {
    }
}
