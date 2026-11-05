package com.oculus.vrshell.util;

import android.content.Context;
import android.content.Intent;
import android.content.pm.ActivityInfo;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageManager;
import android.content.pm.ResolveInfo;
import android.content.pm.ServiceInfo;
import android.os.Bundle;
import android.util.Log;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.library.model.App;
import com.oculus.tablet.library.common.models.UnknownSource;
import java.io.File;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: UnknownSourcesUtil.kt */
@Metadata
/* loaded from: classes2.dex */
public final class UnknownSourcesUtil {

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    private static final String TAG;

    /* compiled from: UnknownSourcesUtil.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @NotNull
        public final List<UnknownSource> getUnknownSources(@NotNull Context context) {
            Intrinsics.checkNotNullParameter(context, "context");
            PackageManager packageManager = context.getPackageManager();
            ArrayList arrayList = new ArrayList();
            HashSet<String> hashSet = new HashSet<>();
            HashSet hashSet2 = new HashSet();
            if (packageManager == null) {
                return arrayList;
            }
            Iterator<App> it = LibraryApiUtil.getApplications_BLOCKING(context).iterator();
            while (it.hasNext()) {
                hashSet.add(it.next().packageName);
            }
            Iterator<ResolveInfo> it2 = packageManager.queryIntentServices(new Intent(PackageUtil.INTENT_ACTION_PANEL), 128).iterator();
            while (true) {
                if (!it2.hasNext()) {
                    break;
                }
                ServiceInfo serviceInfo = it2.next().serviceInfo;
                if ((serviceInfo != null ? serviceInfo.applicationInfo : null) != null) {
                    ApplicationInfo applicationInfo = serviceInfo.applicationInfo;
                    Intrinsics.checkNotNullExpressionValue(applicationInfo, "service.applicationInfo");
                    if (isUnknownSource(context, applicationInfo, hashSet)) {
                        hashSet2.add(serviceInfo.applicationInfo.packageName);
                        String str = serviceInfo.applicationInfo.packageName + '/' + serviceInfo.name;
                        ApplicationInfo applicationInfo2 = serviceInfo.applicationInfo;
                        Intrinsics.checkNotNullExpressionValue(applicationInfo2, "service.applicationInfo");
                        arrayList.add(new UnknownSource(getInstallerName(applicationInfo2, packageManager), serviceInfo.applicationInfo.packageName, str, serviceInfo.loadLabel(packageManager).toString(), getApkSize(serviceInfo.applicationInfo.sourceDir), getLastModifiedDate(serviceInfo.applicationInfo.sourceDir)));
                    }
                }
            }
            Intent intent = new Intent("android.intent.action.MAIN");
            intent.addCategory("android.intent.category.LAUNCHER");
            Iterator<ResolveInfo> it3 = packageManager.queryIntentActivities(intent, 128).iterator();
            while (it3.hasNext()) {
                ActivityInfo activity = it3.next().activityInfo;
                if ((activity != null ? activity.applicationInfo : null) != null) {
                    String str2 = activity.applicationInfo.packageName + '/' + activity.name;
                    Intrinsics.checkNotNullExpressionValue(activity, "activity");
                    if (!isPanelActivity(activity)) {
                        ApplicationInfo applicationInfo3 = activity.applicationInfo;
                        Intrinsics.checkNotNullExpressionValue(applicationInfo3, "activity.applicationInfo");
                        if (isUnknownSource(context, applicationInfo3, hashSet)) {
                            hashSet2.add(activity.applicationInfo.packageName);
                            ApplicationInfo applicationInfo4 = activity.applicationInfo;
                            Intrinsics.checkNotNullExpressionValue(applicationInfo4, "activity.applicationInfo");
                            arrayList.add(new UnknownSource(getInstallerName(applicationInfo4, packageManager), activity.applicationInfo.packageName, str2, activity.loadLabel(packageManager).toString(), getApkSize(activity.applicationInfo.sourceDir), getLastModifiedDate(activity.applicationInfo.sourceDir)));
                        }
                    } else if (shouldShowPanelActivity(context)) {
                        hashSet2.add(activity.applicationInfo.packageName);
                        ApplicationInfo applicationInfo5 = activity.applicationInfo;
                        Intrinsics.checkNotNullExpressionValue(applicationInfo5, "activity.applicationInfo");
                        arrayList.add(new UnknownSource(getInstallerName(applicationInfo5, packageManager), activity.applicationInfo.packageName, str2, ((Object) activity.loadLabel(packageManager)) + " (PanelActivity)", getApkSize(activity.applicationInfo.sourceDir), getLastModifiedDate(activity.applicationInfo.sourceDir)));
                    }
                }
            }
            for (ApplicationInfo application : packageManager.getInstalledApplications(128)) {
                Intrinsics.checkNotNullExpressionValue(application, "application");
                if (isUnknownSource(context, application, hashSet) && !hashSet2.contains(application.packageName)) {
                    arrayList.add(new UnknownSource(getInstallerName(application, packageManager), application.packageName, application.packageName, packageManager.getApplicationLabel(application).toString(), getApkSize(application.sourceDir), getLastModifiedDate(application.sourceDir)));
                }
            }
            return arrayList;
        }

        private final boolean isPanelActivity(ActivityInfo activityInfo) {
            Bundle bundle = activityInfo.metaData;
            if (bundle == null) {
                return false;
            }
            String string = bundle.getString("com.oculus.vrshell.panel_activity");
            return Intrinsics.areEqual("panel", string) || Intrinsics.areEqual("reprojected", string);
        }

        private final boolean shouldShowPanelActivity(Context context) {
            return DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.IS_TRUSTED_USER);
        }

        private final boolean isUnknownSource(Context context, ApplicationInfo applicationInfo, HashSet<String> hashSet) {
            PackageManager packageManager = context.getPackageManager();
            if (packageManager == null) {
                return false;
            }
            return (hashSet.contains(applicationInfo.packageName) || (applicationInfo.flags & 1) != 0 || Intrinsics.areEqual("com.oculus.ocms", getInstallerName(applicationInfo, packageManager))) ? false : true;
        }

        private final String getInstallerName(ApplicationInfo applicationInfo, PackageManager packageManager) {
            try {
                return packageManager.getInstallerPackageName(applicationInfo.packageName);
            } catch (IllegalArgumentException e) {
                Log.e(UnknownSourcesUtil.TAG, "Package is not installed?", e);
                return null;
            }
        }

        private final long getApkSize(String str) {
            try {
                return new File(str).length();
            } catch (Exception unused) {
                Log.e(UnknownSourcesUtil.TAG, "Unable to read file size of " + str);
                return 0L;
            }
        }

        private final long getLastModifiedDate(String str) {
            try {
                return new File(str).lastModified();
            } catch (Exception unused) {
                Log.e(UnknownSourcesUtil.TAG, "Unable to read file last modification date of " + str);
                return 0L;
            }
        }
    }

    static {
        String strTag = LoggingUtil.tag(UnknownSourcesUtil.class);
        Intrinsics.checkNotNullExpressionValue(strTag, "tag(UnknownSourcesUtil::class.java)");
        TAG = strTag;
    }
}
