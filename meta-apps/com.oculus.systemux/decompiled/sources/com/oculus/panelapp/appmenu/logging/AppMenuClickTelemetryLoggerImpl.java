package com.oculus.panelapp.appmenu.logging;

import android.text.TextUtils;
import androidx.annotation.VisibleForTesting;
import com.oculus.panelapp.appmenu.data.AppMenuContent;
import com.oculus.panelapp.appmenu.data.AppMenuContentItem;
import com.oculus.vrshell.panels.FrameCommandChannel;
import java.util.Locale;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.StringsKt;
import org.jetbrains.annotations.NotNull;

/* compiled from: AppMenuClickTelemetryLoggerImpl.kt */
@Metadata
/* loaded from: classes.dex */
public final class AppMenuClickTelemetryLoggerImpl implements AppMenuClickTelemetryLogger {

    @NotNull
    public static final String ACTION_PARAM = "action";

    @NotNull
    public static final String COMPONENT_NAME_PARAM = "component_name";

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    public static final String MENU_ACTION = "oculus_vrshell_app_menu";

    @NotNull
    public static final String PANELID_PARAM = "acted_panel_id";

    @NotNull
    public static final String TELEMETRY_COMMAND = "telemetry";

    @NotNull
    public static final String TELEMETRY_COMMAND_ARG_CONFIG = "0 2";

    @NotNull
    private final FrameCommandChannel commandChannel;

    @JvmStatic
    private static final String getBaseParams(String str, String str2, String str3) {
        return Companion.getBaseParams(str, str2, str3);
    }

    @JvmStatic
    @NotNull
    public static final String getMenuActionIPC(@NotNull String str, @NotNull String str2, @NotNull String str3) {
        return Companion.getMenuActionIPC(str, str2, str3);
    }

    @JvmStatic
    private static final String getTelemetryCommand(String str) {
        return Companion.getTelemetryCommand(str);
    }

    @JvmStatic
    @VisibleForTesting
    @NotNull
    public static final String quote(@NotNull String str) {
        return Companion.quote(str);
    }

    public AppMenuClickTelemetryLoggerImpl(@NotNull FrameCommandChannel commandChannel) {
        Intrinsics.checkNotNullParameter(commandChannel, "commandChannel");
        this.commandChannel = commandChannel;
    }

    @NotNull
    public final FrameCommandChannel getCommandChannel() {
        return this.commandChannel;
    }

    @Override // com.oculus.panelapp.appmenu.logging.AppMenuClickTelemetryLogger
    public void logMenuAction(@NotNull AppMenuContent appMenuContent, @NotNull AppMenuContentItem appMenuContentItem) {
        String lowerCase;
        Intrinsics.checkNotNullParameter(appMenuContent, "appMenuContent");
        Intrinsics.checkNotNullParameter(appMenuContentItem, "appMenuContentItem");
        if (appMenuContentItem.isBackgrounded()) {
            lowerCase = AppMenuContentItem.Companion.getForeGroundText().toLowerCase(Locale.ROOT);
            Intrinsics.checkNotNullExpressionValue(lowerCase, "this as java.lang.String).toLowerCase(Locale.ROOT)");
        } else {
            lowerCase = AppMenuContentItem.Companion.getBackgroundText().toLowerCase(Locale.ROOT);
            Intrinsics.checkNotNullExpressionValue(lowerCase, "this as java.lang.String).toLowerCase(Locale.ROOT)");
        }
        this.commandChannel.sendCommand(Companion.getMenuActionIPC(appMenuContent.getComponentName(), lowerCase, String.valueOf(appMenuContentItem.getPanelId())));
    }

    /* compiled from: AppMenuClickTelemetryLoggerImpl.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        /* JADX INFO: Access modifiers changed from: private */
        @JvmStatic
        public final String getBaseParams(String str, String str2, String str3) {
            String strJoin = TextUtils.join(" ", new String[]{"component_name", quote(str), "action", quote(str2), AppMenuClickTelemetryLoggerImpl.PANELID_PARAM, quote(str3)});
            Intrinsics.checkNotNullExpressionValue(strJoin, "join(\n          \" \",\n   …         quote(panelId)))");
            return strJoin;
        }

        @JvmStatic
        @VisibleForTesting
        @NotNull
        public final String quote(@NotNull String string) {
            Intrinsics.checkNotNullParameter(string, "string");
            return '\"' + StringsKt.replace$default(StringsKt.replace$default(string, "\\", "\\\\", false, 4, null), "\"", "\\\"", false, 4, null) + '\"';
        }

        /* JADX INFO: Access modifiers changed from: private */
        @JvmStatic
        public final String getTelemetryCommand(String str) {
            String strJoin = TextUtils.join(" ", new String[]{AppMenuClickTelemetryLoggerImpl.TELEMETRY_COMMAND, str, AppMenuClickTelemetryLoggerImpl.TELEMETRY_COMMAND_ARG_CONFIG});
            Intrinsics.checkNotNullExpressionValue(strJoin, "join(\n          \" \", arr…ETRY_COMMAND_ARG_CONFIG))");
            return strJoin;
        }

        @JvmStatic
        @NotNull
        public final String getMenuActionIPC(@NotNull String componentName, @NotNull String action, @NotNull String panelId) {
            Intrinsics.checkNotNullParameter(componentName, "componentName");
            Intrinsics.checkNotNullParameter(action, "action");
            Intrinsics.checkNotNullParameter(panelId, "panelId");
            String strJoin = TextUtils.join(" ", new String[]{getTelemetryCommand(AppMenuClickTelemetryLoggerImpl.MENU_ACTION), getBaseParams(componentName, action, panelId)});
            Intrinsics.checkNotNullExpressionValue(strJoin, "join(\n          \" \",\n   …tName, action, panelId)))");
            return strJoin;
        }
    }
}
