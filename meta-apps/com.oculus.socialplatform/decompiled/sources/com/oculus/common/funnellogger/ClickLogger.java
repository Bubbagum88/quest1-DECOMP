package com.oculus.common.funnellogger;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.funnellogger.model.ClickEvent;
import com.oculus.common.funnellogger.model.LogInfo;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface ClickLogger {
    void log(int i, ClickEvent clickEvent);

    void log(int i, LogInfo logInfo);

    void log(LogInfo logInfo);
}
