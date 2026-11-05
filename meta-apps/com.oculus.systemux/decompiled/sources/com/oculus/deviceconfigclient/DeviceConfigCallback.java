package com.oculus.deviceconfigclient;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DeviceConfigCallback {

    public enum ParamChangedResult {
        UpdateNow,
        UpdateAtNextStart
    }

    protected boolean enableAutoPrefetch() {
        return true;
    }

    protected void onFailure(String str) {
    }

    protected void onPrefetched(String[] strArr) {
    }

    protected void onSuccess() {
    }

    protected ParamChangedResult onParamChanged(String str, Object obj, Object obj2) {
        return ParamChangedResult.UpdateAtNextStart;
    }
}
