package com.oculus.vrshell.desktop;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.ActivityInfo;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageManager;
import android.content.pm.ResolveInfo;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.library.model.AppMediaCapability;
import com.oculus.vrshell.panels.DimensionsUtils;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;
import java.util.Locale;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class AppProperties {
    boolean mActivityHandlesOrientationConfigChanges;
    boolean mActivityHandlesScreenSizeConfigChanges;
    String mActivityName;
    String mAppDisplayName;
    private boolean mApplicationIsResizable;
    DimensionsUtils mDimensionsUtils;
    String mPackageName;
    boolean mShouldInhibitScreenCapture;

    public AppProperties(Context context, ComponentName componentName, GateKeepers gateKeepers) {
        this(context, componentName.getPackageName(), componentName.getClassName(), gateKeepers);
    }

    private AppProperties(Context context, String str, @Nullable String str2, final GateKeepers gateKeepers) {
        this.mActivityName = "";
        this.mPackageName = "";
        this.mApplicationIsResizable = true;
        this.mActivityHandlesScreenSizeConfigChanges = false;
        this.mActivityHandlesOrientationConfigChanges = false;
        this.mAppDisplayName = "";
        this.mShouldInhibitScreenCapture = false;
        this.mPackageName = str;
        PackageManager packageManager = (PackageManager) Assertions.assertNotNull(context.getPackageManager());
        Log.d("VrDesktopPanelApp-AppProperties", String.format(Locale.ROOT, "Finding app properties for package:%s.", str));
        Intent intent = new Intent("android.intent.action.MAIN");
        intent.addCategory("android.intent.category.LAUNCHER");
        intent.setPackage(str);
        if (str2 != null) {
            intent.setClassName(str, str2);
        }
        List<ResolveInfo> queryIntentActivities = packageManager.queryIntentActivities(intent, 0);
        try {
            ApplicationInfo applicationInfo = packageManager.getApplicationInfo(str, 0);
            this.mApplicationIsResizable = (applicationInfo.flags & 4096) != 0;
            this.mAppDisplayName = packageManager.getApplicationLabel(applicationInfo).toString();
        } catch (PackageManager.NameNotFoundException e) {
            Log.e("VrDesktopPanelApp-AppProperties", String.format(Locale.ROOT, "Couldn't get ApplicationInfo for package %s.", str), e);
        }
        ActivityInfo activityInfo = null;
        if (queryIntentActivities.size() > 0) {
            activityInfo = (ActivityInfo) Assertions.assertNotNull(queryIntentActivities.get(0).activityInfo);
            this.mActivityName = activityInfo.name;
            this.mActivityHandlesScreenSizeConfigChanges = (activityInfo.configChanges & 1024) != 0;
            this.mActivityHandlesOrientationConfigChanges = (activityInfo.configChanges & 128) != 0;
        } else {
            Log.d("VrDesktopPanelApp-AppProperties", String.format(Locale.ROOT, "No main activity found for package %s with class name %s.", str, str2));
        }
        this.mDimensionsUtils = new DimensionsUtils(context, str, activityInfo, new DimensionsUtils.DimensionConfig() { // from class: com.oculus.vrshell.desktop.AppProperties.1
            @Override // com.oculus.vrshell.panels.DimensionsUtils.DimensionConfig
            public final long getPortraitWidth() {
                return gateKeepers.getLong("oculus_reprojectedandroidpanelapp:portrait_width");
            }

            @Override // com.oculus.vrshell.panels.DimensionsUtils.DimensionConfig
            public final long getPortraitHeight() {
                return gateKeepers.getLong("oculus_reprojectedandroidpanelapp:portrait_height");
            }

            @Override // com.oculus.vrshell.panels.DimensionsUtils.DimensionConfig
            public final boolean getPortraitDimensionsEnabled() {
                return gateKeepers.getBoolean("oculus_reprojectedandroidpanelapp:oculus_enable_new_handset_apps_portrait_dimensions");
            }
        });
        if (OVRLibrarySingleton.getInstance(context).getApp(str) != null) {
            this.mShouldInhibitScreenCapture = !r11.appMediaCapabilities.contains(AppMediaCapability.SCREENRECORDING);
        } else {
            Log.d("VrDesktopPanelApp-AppProperties", String.format(Locale.ROOT, "Oculus library app not found for package:%s.", str));
        }
        this.mShouldInhibitScreenCapture = new ArrayList(Arrays.asList(context.getResources().getStringArray(R.array.capture_inhibited_panels))).contains(str);
        Log.d("VrDesktopPanelApp-AppProperties", String.format(Locale.ROOT, "AppProperties, ActivityName:%s, ActivityCanHandleScreenResize:%b, ActivityCanHandleOrientation:%b, ApplicationIsResizable:%b, AppDisplayName:%s, ShouldInhibitScreenCapture:%b, DimensionsUtils: %s", this.mActivityName, Boolean.valueOf(this.mActivityHandlesScreenSizeConfigChanges), Boolean.valueOf(this.mActivityHandlesOrientationConfigChanges), Boolean.valueOf(this.mApplicationIsResizable), this.mAppDisplayName, Boolean.valueOf(this.mShouldInhibitScreenCapture), this.mDimensionsUtils.toString()));
    }
}
