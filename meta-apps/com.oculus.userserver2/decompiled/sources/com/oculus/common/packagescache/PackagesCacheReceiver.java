package com.oculus.common.packagescache;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import com.google.common.collect.ImmutableList;
import com.oculus.common.packagescache.PackagesListener;
import com.oculus.executors.OculusThreadExecutor;
import java.util.List;
import java.util.Set;
import javax.annotation.Nullable;
import kotlin.AnonymousClass00;
import kotlin.AnonymousClass79;
import kotlin.C0228fR;
import kotlin.GK;
import kotlin.Od;
import kotlin.Oe;
import kotlin.PF;

/* loaded from: classes.dex */
public class PackagesCacheReceiver extends BroadcastReceiver implements Od {
    public static final List<String> sAcceptedActions = ImmutableList.A04();
    public Oe _UL_mInjectionContext;

    @Nullable
    public GK<OculusThreadExecutor> mOculusThreadExecutor;

    @Nullable
    public Set<PackagesListener> mPackagesListeners;

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        Uri data;
        final String encodedSchemeSpecificPart;
        final PackagesListener.PackageAction packageAction;
        this.mPackagesListeners = (Set) PF.A00(context, null, C0228fR.A10);
        this.mOculusThreadExecutor = new AnonymousClass79(context, C0228fR.A12);
        if (intent != null) {
            String action = intent.getAction();
            if (!sAcceptedActions.contains(action) || (data = intent.getData()) == null || (encodedSchemeSpecificPart = data.getEncodedSchemeSpecificPart()) == null || encodedSchemeSpecificPart.isEmpty()) {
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
                        throw AnonymousClass00.A0B("onPackageChanged");
                    }
                });
            }
        }
    }
}
