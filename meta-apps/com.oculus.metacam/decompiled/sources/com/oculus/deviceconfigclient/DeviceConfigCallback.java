package com.oculus.deviceconfigclient;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class DeviceConfigCallback {

    public enum ParamChangedResult {
        UpdateNow,
        UpdateAtNextStart
    }

    public abstract void onFailure(String str);

    public void onPrefetched(String[] strArr) {
    }

    public abstract void onSuccess();

    public ParamChangedResult onParamChanged(String str, Object obj, Object obj2) {
        return ParamChangedResult.UpdateAtNextStart;
    }
}
