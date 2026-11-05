package com.oculus.panelapp.anytimeui.bar.apps.logging;

import com.oculus.common.funnellogger.ClickLogger;
import com.oculus.common.funnellogger.SimpleClickLogger;
import com.oculus.common.funnellogger.SystemUXFunnelLogServerLogger;
import com.oculus.common.funnellogger.model.ClickEvent;
import com.oculus.common.funnellogger.model.LogInfo;
import com.oculus.common.funnellogger.model.Surface;
import com.oculus.library.model.App;
import com.oculus.panelapp.anytimeui.bar.apps.BarAppItem;
import com.oculus.vrshell.util.FakeAppUtil;
import java.util.HashMap;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: DynamicAppsRecyclerViewLogger.kt */
@Metadata
/* loaded from: classes.dex */
public final class DynamicAppsRecyclerViewLogger {

    @Nullable
    private ClickLogger clickLogger;

    @Nullable
    private BarAppItem pinnedApp;

    @NotNull
    private final SimpleClickLogger simpleClickLogger;

    @Nullable
    private BarAppItem unpinnedApp;

    /* compiled from: DynamicAppsRecyclerViewLogger.kt */
    @Metadata
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[ClickEvent.values().length];
            try {
                iArr[ClickEvent.PIN_APP.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[ClickEvent.UNPIN_APP.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    public DynamicAppsRecyclerViewLogger(@NotNull SimpleClickLogger simpleClickLogger) {
        Intrinsics.checkNotNullParameter(simpleClickLogger, "simpleClickLogger");
        this.simpleClickLogger = simpleClickLogger;
    }

    @Nullable
    public final BarAppItem getPinnedApp() {
        return this.pinnedApp;
    }

    public final void setPinnedApp(@Nullable BarAppItem barAppItem) {
        this.pinnedApp = barAppItem;
    }

    @Nullable
    public final BarAppItem getUnpinnedApp() {
        return this.unpinnedApp;
    }

    public final void setUnpinnedApp(@Nullable BarAppItem barAppItem) {
        this.unpinnedApp = barAppItem;
    }

    @Nullable
    public final ClickLogger getClickLogger() {
        return this.clickLogger;
    }

    public final void setClickLogger(@Nullable ClickLogger clickLogger) {
        this.clickLogger = clickLogger;
    }

    public final void clearLoggingState() {
        this.unpinnedApp = null;
        this.pinnedApp = null;
    }

    public final void logLibraryClick(@Nullable BarAppItem barAppItem, int i, @NotNull ClickEvent clickEvent) {
        String str;
        Intrinsics.checkNotNullParameter(clickEvent, "clickEvent");
        HashMap<String, String> map = new HashMap<>();
        map.put(SystemUXFunnelLogServerLogger.AUI_POSITION_IN_SECTION, String.valueOf(i));
        if (barAppItem != null) {
            String str2 = barAppItem.getApp().id;
            if (str2 == null) {
                str2 = barAppItem.getApp().packageName;
            }
            str = str2;
        } else {
            str = null;
        }
        this.simpleClickLogger.logClick(Surface.AUI, FakeAppUtil.LIBRARY_PACKAGE_NAME, null, str, map, clickEvent);
    }

    public final void logClickImpression(@Nullable BarAppItem barAppItem, int i, @NotNull ClickEvent clickEvent) {
        Unit unit;
        Intrinsics.checkNotNullParameter(clickEvent, "clickEvent");
        ClickLogger clickLogger = this.clickLogger;
        if (clickLogger != null) {
            if (barAppItem != null) {
                LogInfo logInfo = new LogInfo();
                logInfo.setEventName(clickEvent);
                HashMap<String, String> map = new HashMap<>();
                String originContentId = barAppItem.getApp().id;
                if (originContentId == null) {
                    originContentId = barAppItem.getApp().packageName;
                }
                Intrinsics.checkNotNullExpressionValue(originContentId, "originContentId");
                map.put(SystemUXFunnelLogServerLogger.AUI_ORIGIN_CONTENT_ID, originContentId);
                logInfo.setAdditionalParameters(map);
                clickLogger.log(i, logInfo);
                unit = Unit.INSTANCE;
            } else {
                unit = null;
            }
            if (unit == null) {
                clickLogger.log(i, clickEvent);
            }
        }
    }

    public final void logPinImpression(@NotNull BarAppItem focusedApp, int i, @NotNull ClickEvent eventName) {
        BarAppItem barAppItem;
        App app;
        Intrinsics.checkNotNullParameter(focusedApp, "focusedApp");
        Intrinsics.checkNotNullParameter(eventName, "eventName");
        int i2 = WhenMappings.$EnumSwitchMapping$0[eventName.ordinal()];
        String str = null;
        if (i2 == 1) {
            barAppItem = this.pinnedApp;
        } else {
            barAppItem = i2 != 2 ? null : this.unpinnedApp;
        }
        if (barAppItem != null && (app = barAppItem.getApp()) != null) {
            str = app.packageName;
        }
        if (Intrinsics.areEqual(str, focusedApp.getApp().packageName)) {
            LogInfo logInfo = new LogInfo();
            logInfo.setEventType(ClickEvent.EVENT);
            logInfo.setEventName(eventName);
            HashMap<String, String> map = new HashMap<>();
            String originContentId = focusedApp.getApp().id;
            if (originContentId == null) {
                originContentId = focusedApp.getApp().packageName;
            }
            Intrinsics.checkNotNullExpressionValue(originContentId, "originContentId");
            map.put(SystemUXFunnelLogServerLogger.AUI_ORIGIN_CONTENT_ID, originContentId);
            logInfo.setAdditionalParameters(map);
            ClickLogger clickLogger = this.clickLogger;
            if (clickLogger != null) {
                clickLogger.log(i, logInfo);
            }
        }
    }
}
