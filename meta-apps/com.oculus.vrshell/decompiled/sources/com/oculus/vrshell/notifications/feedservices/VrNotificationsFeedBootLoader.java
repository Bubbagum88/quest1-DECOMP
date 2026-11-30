package com.oculus.vrshell.notifications.feedservices;

import android.app.NotificationManager;
import android.content.Context;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageManager;
import android.os.Bundle;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import java.util.List;
import java.util.Set;
import java.util.function.Function;
import java.util.function.Predicate;
import java.util.stream.Collectors;
import okhttp3.OkHttpClient;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class VrNotificationsFeedBootLoader {
    public static final String TAG = "VrNotificationsFeedBootLoader";
    public final OkHttpClient mClient;
    final Context mContext;
    final NotificationManager mNotificationManager;
    private final PackageManager mPackageManager;
    Set<String> mPackagesToFetch;

    public VrNotificationsFeedBootLoader(Context context, OkHttpClient okHttpClient) {
        this.mContext = context;
        this.mClient = okHttpClient;
        this.mNotificationManager = (NotificationManager) Assertions.assertNotNull(this.mContext.getSystemService("notification"));
        this.mPackageManager = (PackageManager) Assertions.assertNotNull(context.getApplicationContext().getPackageManager());
        PackageManager packageManager = this.mPackageManager;
        if (packageManager != null) {
            List<ApplicationInfo> installedApplications = packageManager.getInstalledApplications(128);
            if (installedApplications.isEmpty()) {
                return;
            }
            this.mPackagesToFetch = (Set) installedApplications.stream().filter(new Predicate() { // from class: com.oculus.vrshell.notifications.feedservices.-$$Lambda$VrNotificationsFeedBootLoader$nyzpb82Y_Bh1yk_H1OCOlxxDEo0
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    return VrNotificationsFeedBootLoader.lambda$new$0((ApplicationInfo) obj);
                }
            }).map(new Function() { // from class: com.oculus.vrshell.notifications.feedservices.-$$Lambda$VrNotificationsFeedBootLoader$KW5JNL3iphcc6ektwCFOsrQ3eec
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((ApplicationInfo) obj).packageName;
                }
            }).collect(Collectors.toSet());
        }
    }

    static /* synthetic */ boolean lambda$new$0(ApplicationInfo applicationInfo) {
        Bundle bundle = applicationInfo.metaData;
        if (bundle != null) {
            return bundle.getBoolean("fetch_feed_notifications");
        }
        return false;
    }
}
