package com.oculus.common.funnellogger;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.funnellogger.model.ClickEvent;
import com.oculus.common.funnellogger.model.LogInfo;
import com.oculus.common.funnellogger.model.Surface;
import com.oculus.common.panelapp.PanelAppBase;
import java.util.HashMap;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SimpleClickLogger {
    private ClickLogger mClickLogger;
    private final Context mContext;
    private final PanelAppBase mPanelApp;

    public SimpleClickLogger(PanelAppBase panelAppBase, Context context) {
        this.mContext = context;
        this.mPanelApp = panelAppBase;
        initializeFunnelLogger();
    }

    public void logClick(Surface surface, String str, ClickEvent clickEvent) {
        logClick(surface, str, null, null, null, clickEvent);
    }

    public void logClick(Surface surface, String str, @Nullable String str2, @Nullable String str3, ClickEvent clickEvent) {
        logClick(surface, str, str2, str3, null, clickEvent);
    }

    public void logClick(Surface surface, String str, @Nullable String str2, @Nullable String str3, @Nullable HashMap<String, String> map, ClickEvent clickEvent) {
        LogInfo logInfo = new LogInfo();
        logInfo.setEventName(clickEvent);
        logInfo.setSurface(surface);
        logInfo.setLogId(str);
        logInfo.setSubSurface(str2);
        logInfo.setDirectTouch(Boolean.valueOf(this.mPanelApp.getIsDirectTouch()));
        if (map == null) {
            map = new HashMap<>();
        }
        map.put(SystemUXFunnelLogServerLogger.AUI_ORIGIN_CONTENT_ID, str3);
        logInfo.setAdditionalParameters(map);
        this.mClickLogger.log(logInfo);
    }

    private void initializeFunnelLogger() {
        final SystemUXFunnelLogServerLogger systemUXFunnelLogServerLogger = new SystemUXFunnelLogServerLogger(this.mPanelApp, this.mContext);
        this.mClickLogger = new ClickLogger() { // from class: com.oculus.common.funnellogger.SimpleClickLogger.1
            @Override // com.oculus.common.funnellogger.ClickLogger
            public void log(int i, ClickEvent clickEvent) {
            }

            @Override // com.oculus.common.funnellogger.ClickLogger
            public void log(int i, LogInfo logInfo) {
            }

            @Override // com.oculus.common.funnellogger.ClickLogger
            public void log(LogInfo logInfo) {
                systemUXFunnelLogServerLogger.logClick(logInfo);
            }
        };
    }
}
