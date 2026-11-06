package com.oculus.deviceconfigclient;

import X.EnumC27921Wp;

/* loaded from: classes.dex */
public class MDCGetPolicy {
    public EnumC27921Wp mMode;
    public Integer mTimeoutInMs;

    public MDCGetPolicy(EnumC27921Wp enumC27921Wp, Integer num) {
        this.mMode = enumC27921Wp;
        this.mTimeoutInMs = num;
    }

    public static MDCGetPolicy withNoTimeout(EnumC27921Wp enumC27921Wp) {
        return new MDCGetPolicy(enumC27921Wp, null);
    }

    public static MDCGetPolicy withTimeout(EnumC27921Wp enumC27921Wp, Integer num) {
        return new MDCGetPolicy(enumC27921Wp, num);
    }

    public EnumC27921Wp getMode() {
        return this.mMode;
    }

    public Integer getTimeoutInMs() {
        return this.mTimeoutInMs;
    }
}
