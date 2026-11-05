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
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Qr;
import kotlin.C0To;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;

/* loaded from: classes2.dex */
public class PackagesCacheReceiver extends BroadcastReceiver implements C0To {
    public static final List<String> sAcceptedActions = ImmutableList.A07("android.intent.action.PACKAGE_ADDED", "android.intent.action.PACKAGE_REMOVED", "android.intent.action.PACKAGE_REPLACED");
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public InterfaceC04230eN<OculusThreadExecutor> mOculusThreadExecutor;

    @Nullable
    public Set<PackagesListener> mPackagesListeners;

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        Uri data;
        final PackagesListener.PackageAction packageAction;
        this.mPackagesListeners = (Set) C08520qb.A0g(context, AnonymousClass123.A2F);
        this.mOculusThreadExecutor = C08530qc.A0H(context, AnonymousClass123.A2G);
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
                        PackagesListener packagesListener2 = packagesListener;
                        OculusThreadExecutor.A00().execute(new Runnable() { // from class: com.oculus.appmanager.assets.InstallWatcher.2
                            public final /* synthetic */ PackagesListener.PackageAction val$action;
                            public final /* synthetic */ String val$packageName;

                            public AnonymousClass2(PackagesListener.PackageAction packageAction2, String str) {
                                packageAction = packageAction2;
                                str = str;
                            }

                            @Override // java.lang.Runnable
                            public final void run() {
                                InstallWatcher installWatcher = InstallWatcher.this;
                                PackagesListener.PackageAction packageAction2 = packageAction;
                                String str = str;
                                if (packageAction2 == PackagesListener.PackageAction.REMOVED) {
                                    C0Qr.A0C(str, InstallWatcher.TAG, "%s removed from device, refreshing assets for it");
                                    InstallWatcher.A00(installWatcher, str);
                                }
                            }
                        });
                    }
                });
            }
        }
    }
}
