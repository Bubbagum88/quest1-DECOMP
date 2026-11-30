package com.oculus.vrshell;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.net.Uri;
import android.os.CancellationSignal;
import android.util.Log;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.navigation.NavigationRouter;
import com.oculus.service.vr2ddisplayresolver.Vr2dDisplayResolverService;
import com.oculus.vrshell.config.PanelAppConfiguration;
import com.oculus.vrshell.util.PanelAppConfigurationUtil;
import java.util.HashMap;
import java.util.Map;
import org.json.JSONException;

@DoNotStrip
/* loaded from: classes.dex */
public final class DisplayResolverService extends Vr2dDisplayResolverService {
    private static final String TAG = LoggingUtil.tag(DisplayResolverService.class);
    private static final Uri VR_DESKTOP_APK_URI = Uri.parse("apk://com.oculus.vrshell.desktop");
    private final Map<String, PanelAppConfiguration> mActivityConfigurationMap = new HashMap();

    /* JADX WARN: Multi-variable type inference failed */
    @DoNotStrip
    public final void onResolveDisplay(Vr2dDisplayResolverService.ResolveDisplayRequest resolveDisplayRequest, CancellationSignal cancellationSignal, Vr2dDisplayResolverService.DisplayCallback displayCallback) throws JSONException {
        Intent intentBuildIntentHelper$c8d759d;
        PanelAppConfiguration panelAppConfigurationBuildPanelAppConfiguration;
        if (cancellationSignal.isCanceled()) {
            return;
        }
        Intent intent = resolveDisplayRequest.getIntent();
        ComponentName component = intent.getComponent();
        if (component == null) {
            cancellationSignal.cancel();
            return;
        }
        String packageName = component.getPackageName();
        String className = component.getClassName();
        if ("com.oculus.vrshell.panel_activity.launch".equals(intent.getIdentifier())) {
            int displayId = PanelActivityManager.getInstance().getDisplayId(packageName, className);
            if (displayId != -1) {
                Log.d(TAG, "Resolving panel activity display (#" + displayId + ") for " + packageName);
                displayCallback.onResult(displayId);
                return;
            }
            cancellationSignal.cancel();
            return;
        }
        try {
            panelAppConfigurationBuildPanelAppConfiguration = PanelAppConfigurationUtil.buildPanelAppConfiguration(packageName, className, false, this.mActivityConfigurationMap, getPackageManager());
        } catch (PackageManager.NameNotFoundException | IllegalArgumentException | NullPointerException unused) {
        }
        if (panelAppConfigurationBuildPanelAppConfiguration.componentType == 1 && panelAppConfigurationBuildPanelAppConfiguration.validService) {
            cancellationSignal.cancel();
            intentBuildIntentHelper$c8d759d = buildIntentHelper$c8d759d(this);
            intentBuildIntentHelper$c8d759d.setData(Uri.parse(intent.getComponent().getPackageName() + "/" + intent.getComponent().getClassName()));
            try {
                Log.d(TAG, "Routing panel activity intent for " + packageName);
            } catch (PackageManager.NameNotFoundException | IllegalArgumentException | NullPointerException unused2) {
            }
        } else {
            intentBuildIntentHelper$c8d759d = null;
        }
        if (intentBuildIntentHelper$c8d759d == null) {
            String id = displayCallback.getId();
            Intent intentBuildIntentHelper$c8d759d2 = buildIntentHelper$c8d759d(this);
            Uri.Builder builderAppendPath = new Uri.Builder().scheme("vrdesktop").authority(intent.getComponent().getPackageName()).appendPath(intent.getComponent().getClassName());
            builderAppendPath.appendQueryParameter("displayCallbackId", id);
            builderAppendPath.appendQueryParameter("isUiAutomatorTest", String.valueOf("com.oculus.vrshell.intent.action.UI_AUTOMATOR".equals(intent.getAction())));
            intentBuildIntentHelper$c8d759d2.putExtra("uri", builderAppendPath.build().toString());
            intentBuildIntentHelper$c8d759d2.setData(VR_DESKTOP_APK_URI);
            Log.d(TAG, "Routing VrDesktop intent for " + packageName);
            intentBuildIntentHelper$c8d759d = intentBuildIntentHelper$c8d759d2;
        }
        ShellControlBroadcastReceiver.handleOnReceive(this, intentBuildIntentHelper$c8d759d, true);
    }

    private static Intent buildIntentHelper$c8d759d(Context context) {
        NavigationRouter navigationRouter = ((ShellApplication) context.getApplicationContext()).mNavigationRouter;
        Intent intent = new Intent("com.oculus.vrshell.intent.action.LAUNCH");
        intent.addFlags(65536);
        if (!navigationRouter.isShellInForeground()) {
            intent.setAction("com.oculus.vrshell.intent.action.OVERLAY");
        }
        return intent;
    }
}
