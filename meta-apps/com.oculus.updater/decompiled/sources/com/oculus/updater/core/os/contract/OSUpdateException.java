package com.oculus.updater.core.os.contract;

/* loaded from: classes.dex */
public class OSUpdateException extends Exception {
    public boolean mNeedTelemForCheckFailed;

    public OSUpdateException(String str, boolean z) {
        super(str);
        this.mNeedTelemForCheckFailed = z;
    }
}
