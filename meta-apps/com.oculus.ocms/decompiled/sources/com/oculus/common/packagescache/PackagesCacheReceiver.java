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
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0NK;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;

/* loaded from: classes2.dex */
public class PackagesCacheReceiver extends BroadcastReceiver implements C0NK {
    public static final List<String> sAcceptedActions = ImmutableList.A08("android.intent.action.PACKAGE_ADDED", "android.intent.action.PACKAGE_REMOVED", "android.intent.action.PACKAGE_REPLACED");
    public C0NL _UL_mInjectionContext;

    @Nullable
    public InterfaceC02590Uh<OculusThreadExecutor> mOculusThreadExecutor;

    @Nullable
    public Set<PackagesListener> mPackagesListeners;

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        Uri data;
        final PackagesListener.PackageAction packageAction;
        this.mPackagesListeners = (Set) C04780kz.A0k(context, C0xV.A3B);
        this.mOculusThreadExecutor = C04790l0.A0C(context, C0xV.A3C);
        if (intent != null) {
            String action = intent.getAction();
            if (!sAcceptedActions.contains(action) || (data = intent.getData()) == null) {
                return;
            }
            final String encodedSchemeSpecificPart = data.getEncodedSchemeSpecificPart();
            if (Platform.stringIsNullOrEmpty(encodedSchemeSpecificPart)) {
                return;
            }
            boolean booleanExtra = intent.getBooleanExtra("android.intent.extra.REPLACING", false);
            if ("android.intent.action.PACKAGE_REPLACED".equals(action)) {
                packageAction = PackagesListener.PackageAction.UPDATED;
            } else if ("android.intent.action.PACKAGE_ADDED".equals(action)) {
                packageAction = PackagesListener.PackageAction.ADDED;
            } else if (booleanExtra || !"android.intent.action.PACKAGE_REMOVED".equals(action)) {
                return;
            } else {
                packageAction = PackagesListener.PackageAction.REMOVED;
            }
            for (final PackagesListener packagesListener : this.mPackagesListeners) {
                this.mOculusThreadExecutor.get().mUiThreadExecutor.execute(new Runnable() { // from class: com.oculus.common.packagescache.PackagesCacheReceiver.1
                    @Override // java.lang.Runnable
                    public final void run() {
                        packagesListener.A4i(packageAction, encodedSchemeSpecificPart);
                    }
                });
            }
        }
    }
}
