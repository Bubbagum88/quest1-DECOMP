package com.oculus.common.funnellogger;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.funnellogger.model.LogInfo;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface LogInfoGetter<T extends LogInfo> {
    boolean getLogInfo(int i, T t);

    T getNewLogInfo();
}
