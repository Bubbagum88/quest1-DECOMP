package com.oculus.panelapp.anytimeui.bar.apps.utils;

import android.view.View;
import androidx.annotation.VisibleForTesting;
import com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp;
import com.oculus.panelapp.anytimeui.bar.apps.utils.ViewToUVCoordinateHelper;
import com.oculus.panelapp.anytimeui.nux.TutorialDialogs.AppMenuTutorial;
import com.oculus.vrshell.util.PackageUtil;
import java.util.Arrays;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.StringCompanionObject;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* compiled from: AppMenuLaunchUtil.kt */
@Metadata
/* loaded from: classes.dex */
public final class AppMenuLaunchUtil {
    private static final int APP_MENU_MIN_PANEL = 2;

    @NotNull
    public static final String APP_MENU_SHOW_COMMAND_FORMAT = "appMenuShow %s";

    @NotNull
    public static final String COMPONENT_NAME_TAG = "componentName";

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    public static final String X_COORDINATE_TAG = "u";

    @NotNull
    public static final String Y_COORDINATE_TAG = "v";

    @JvmStatic
    @VisibleForTesting
    @NotNull
    public static final String getAppMenuConfigurationString(@NotNull String str, float f, float f2) {
        return Companion.getAppMenuConfigurationString(str, f, f2);
    }

    @JvmStatic
    @VisibleForTesting
    public static final boolean handledByAppMenu(@NotNull String str, int i, @NotNull AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp, @NotNull View view) {
        return Companion.handledByAppMenu(str, i, anytimeUIAndroidPanelApp, view);
    }

    @JvmStatic
    public static final boolean launchDeferredToAppMenu(@NotNull AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp, @Nullable String str, int i, @NotNull View view) {
        return Companion.launchDeferredToAppMenu(anytimeUIAndroidPanelApp, str, i, view);
    }

    /* compiled from: AppMenuLaunchUtil.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @JvmStatic
        public final boolean launchDeferredToAppMenu(@NotNull AnytimeUIAndroidPanelApp panelApp, @Nullable String str, int i, @NotNull View view) {
            Intrinsics.checkNotNullParameter(panelApp, "panelApp");
            Intrinsics.checkNotNullParameter(view, "view");
            String componentNameForPackage = str != null ? PackageUtil.getComponentNameForPackage(str) : null;
            if (componentNameForPackage == null || i < 2) {
                return false;
            }
            AppMenuTutorial.maybeInitializeAppMenuDialogs(panelApp);
            return handledByAppMenu(componentNameForPackage, i, panelApp, view);
        }

        @JvmStatic
        @VisibleForTesting
        public final boolean handledByAppMenu(@NotNull String appPackageName, int i, @NotNull AnytimeUIAndroidPanelApp panelApp, @NotNull View view) {
            ViewToUVCoordinateHelper.UVCoordinates uVCoordinates;
            Intrinsics.checkNotNullParameter(appPackageName, "appPackageName");
            Intrinsics.checkNotNullParameter(panelApp, "panelApp");
            Intrinsics.checkNotNullParameter(view, "view");
            if (i < 2 || (uVCoordinates = ViewToUVCoordinateHelper.Companion.getUVCoordinates(view, ViewToUVCoordinateHelper.Position.TOP)) == null) {
                return false;
            }
            String appMenuConfigurationString = getAppMenuConfigurationString(appPackageName, uVCoordinates.getU(), uVCoordinates.getV());
            StringCompanionObject stringCompanionObject = StringCompanionObject.INSTANCE;
            Object[] objArr = {appMenuConfigurationString};
            String str = String.format(AppMenuLaunchUtil.APP_MENU_SHOW_COMMAND_FORMAT, Arrays.copyOf(objArr, objArr.length));
            Intrinsics.checkNotNullExpressionValue(str, "format(format, *args)");
            panelApp.getCommandChannel().sendCommand(str);
            return true;
        }

        @JvmStatic
        @VisibleForTesting
        @NotNull
        public final String getAppMenuConfigurationString(@NotNull String componentName, float f, float f2) {
            Intrinsics.checkNotNullParameter(componentName, "componentName");
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("componentName", componentName);
                jSONObject.put("u", Float.valueOf(f));
                jSONObject.put("v", Float.valueOf(f2));
                String string = jSONObject.toString();
                Intrinsics.checkNotNullExpressionValue(string, "appMenuJson.toString()");
                return string;
            } catch (JSONException e) {
                throw new RuntimeException("Invalid appMenu", e);
            }
        }
    }
}
