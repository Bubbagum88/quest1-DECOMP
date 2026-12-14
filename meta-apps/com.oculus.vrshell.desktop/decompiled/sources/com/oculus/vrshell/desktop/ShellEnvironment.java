package com.oculus.vrshell.desktop;

import android.net.Uri;
import android.os.Bundle;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.service.vr2ddisplayresolver.Vr2dDisplayResolverService;
import java.util.Locale;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ShellEnvironment {
    public final String analyticsSessionId;

    @Nullable
    public final Vr2dDisplayResolverService.DisplayCallback displayCallback;
    public final int displayDensity;
    public final int height;
    public final boolean isBackNavigationEnabled;
    public final boolean isInOverlay;
    public final boolean isSuperSamplingEnabled;
    public final boolean isUiAutomatorTest;
    public final float renderScale;
    public final float screenScale;
    public final int shape;

    @Nullable
    public final String targetUri;
    public final int width;

    public ShellEnvironment(Bundle bundle) {
        String string;
        this.width = parseInt$1c580cd(bundle, "panelWidth");
        this.height = parseInt$1c580cd(bundle, "panelHeight");
        this.shape = parseInt$1c580cd(bundle, "panelShape");
        this.displayDensity = parseInt$1c580cd(bundle, "panelDensity");
        this.screenScale = parseFloat$1c57587(bundle, "panelScreenScale");
        this.renderScale = parseFloat$1c57587(bundle, "_oc_shell_render_scale");
        this.isSuperSamplingEnabled = parseBoolean$1c5c0af(bundle, "panelSuperSampling");
        this.analyticsSessionId = (String) Assertions.assertNotNull(bundle.getString("_oc_analytics_session_id"));
        this.isBackNavigationEnabled = parseBoolean$1c5c0af(bundle, "_oc_shell_back_navigation_enabled");
        this.isInOverlay = "minimal_overlay".equals(bundle.getString("_oc_shell_host"));
        if (bundle.containsKey("uri")) {
            string = bundle.getString("uri");
        } else {
            string = bundle.getString("target");
        }
        this.targetUri = string;
        String str = this.targetUri;
        if (str == null || str.isEmpty()) {
            throw new RuntimeException("Target uri parameter not specified.");
        }
        Uri parse = Uri.parse(this.targetUri);
        String queryParameter = parse.getQueryParameter("displayCallbackId");
        this.displayCallback = queryParameter != null ? Vr2dDisplayResolverService.DisplayCallback.fromId(queryParameter) : null;
        this.isUiAutomatorTest = Boolean.parseBoolean(parse.getQueryParameter("isUiAutomatorTest"));
        Log.i("VrDesktopPanelApp-ShellEnvironment", toString());
    }

    private static boolean parseBoolean$1c5c0af(Bundle bundle, String str) {
        String string = bundle.getString(str);
        if (string == null) {
            return false;
        }
        try {
            return Boolean.parseBoolean(string);
        } catch (IllegalArgumentException e) {
            Log.w("VrDesktopPanelApp-ShellEnvironment", "Failed to parse " + str + ": " + string, e);
            return false;
        }
    }

    private static float parseFloat$1c57587(Bundle bundle, String str) {
        String string = bundle.getString(str);
        if (string == null) {
            return 1.0f;
        }
        try {
            return Float.parseFloat(string);
        } catch (NumberFormatException e) {
            Log.w("VrDesktopPanelApp-ShellEnvironment", "Failed to parse " + str + ": " + string, e);
            return 1.0f;
        }
    }

    private static int parseInt$1c580cd(Bundle bundle, String str) {
        String string = bundle.getString(str);
        if (string == null) {
            return -1;
        }
        try {
            int parseInt = Integer.parseInt(string);
            if (parseInt >= 0) {
                return parseInt;
            }
            Log.w("VrDesktopPanelApp-ShellEnvironment", "Expected non-negative value for '" + str + "'");
            return -1;
        } catch (NumberFormatException e) {
            Log.w("VrDesktopPanelApp-ShellEnvironment", "Invalid value for '" + str + "'", e);
            return -1;
        }
    }

    public final String toString() {
        return String.format(Locale.ROOT, "ShellEnvironment{width=%d height=%d shape=%d density=%d screenScale=%f renderScale=%f isInOverlay=%b isSuperSamplingEnabled=%b isBackNavigationEnabled=%b targetUri=%s analyticsSessionId=%s isUiAutomatorTest=%b}", Integer.valueOf(this.width), Integer.valueOf(this.height), Integer.valueOf(this.shape), Integer.valueOf(this.displayDensity), Float.valueOf(this.screenScale), Float.valueOf(this.renderScale), Boolean.valueOf(this.isInOverlay), Boolean.valueOf(this.isSuperSamplingEnabled), Boolean.valueOf(this.isBackNavigationEnabled), this.targetUri, this.analyticsSessionId, Boolean.valueOf(this.isUiAutomatorTest));
    }
}
