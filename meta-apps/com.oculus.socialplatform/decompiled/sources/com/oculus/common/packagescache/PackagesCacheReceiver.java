package com.oculus.common.packagescache;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import com.google.common.base.Platform;
import com.google.common.collect.ImmutableList;
import com.oculus.common.packagescache.PackagesListener;
import com.oculus.executors.OculusThreadExecutor;
import java.util.List;
import java.util.Set;
import javax.annotation.Nullable;
import kotlin.C1q1;
import kotlin.C1ys;
import kotlin.C1z4;
import kotlin.C24n;
import kotlin.C24q;
import kotlin.InterfaceC02610cT;

/* loaded from: classes2.dex */
public class PackagesCacheReceiver extends BroadcastReceiver implements InterfaceC02610cT {
    public static final List<String> sAcceptedActions = ImmutableList.A08("android.intent.action.PACKAGE_ADDED", "android.intent.action.PACKAGE_REMOVED", "android.intent.action.PACKAGE_REPLACED");
    public C24q _UL_mInjectionContext;

    @Nullable
    public C1q1<OculusThreadExecutor> mOculusThreadExecutor;

    @Nullable
    public Set<PackagesListener> mPackagesListeners;

    @Nullable
    public static PackagesListener.PackageAction getPackageAction(String str, boolean z) {
        if ("android.intent.action.PACKAGE_REPLACED".equals(str)) {
            return PackagesListener.PackageAction.UPDATED;
        }
        if ("android.intent.action.PACKAGE_ADDED".equals(str)) {
            return PackagesListener.PackageAction.ADDED;
        }
        if (z || !"android.intent.action.PACKAGE_REMOVED".equals(str)) {
            return null;
        }
        return PackagesListener.PackageAction.REMOVED;
    }

    public static boolean isReplacing(Intent intent) {
        return intent.getBooleanExtra("android.intent.extra.REPLACING", false);
    }

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        Uri data;
        final PackagesListener.PackageAction packageAction;
        this.mPackagesListeners = (Set) C24n.A00(context, null, C1z4.A0g);
        this.mOculusThreadExecutor = new C1ys(context, C1z4.A0i);
        if (intent != null) {
            String action = intent.getAction();
            if (!sAcceptedActions.contains(action) || (data = intent.getData()) == null) {
                return;
            }
            final String encodedSchemeSpecificPart = data.getEncodedSchemeSpecificPart();
            if (Platform.stringIsNullOrEmpty(encodedSchemeSpecificPart) || (packageAction = getPackageAction(action, intent.getBooleanExtra("android.intent.extra.REPLACING", false))) == null) {
                return;
            }
            for (final PackagesListener packagesListener : this.mPackagesListeners) {
                this.mOculusThreadExecutor.get().runOnUiThread(new Runnable() { // from class: com.oculus.common.packagescache.PackagesCacheReceiver.1
                    @Override // java.lang.Runnable
                    public void run() {
                        packagesListener.onPackageChanged(packageAction, encodedSchemeSpecificPart);
                    }
                });
            }
        }
    }
}
