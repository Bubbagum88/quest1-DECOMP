package com.oculus.modules;

import android.content.Context;
import android.content.Intent;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageManager;
import android.content.pm.ResolveInfo;
import android.content.pm.ServiceInfo;
import android.util.Log;
import com.oculus.modules.codegen.LibraryModule;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;
import java.util.concurrent.Callable;

/* loaded from: classes.dex */
final class r implements Callable {
    final /* synthetic */ boolean a;
    final /* synthetic */ boolean b;
    final /* synthetic */ com.oculus.modules.codegen.h c;
    final /* synthetic */ LibraryModuleImpl d;

    r(LibraryModuleImpl libraryModuleImpl, boolean z, boolean z2, com.oculus.modules.codegen.h hVar) {
        this.d = libraryModuleImpl;
        this.a = z;
        this.b = z2;
        this.c = hVar;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // java.util.concurrent.Callable
    /* renamed from: a, reason: merged with bridge method [inline-methods] */
    public Void call() {
        String str;
        Context context;
        HashSet libraryPackageNames;
        boolean isUnknownSource;
        LibraryModule.q createUnknownSourcePackageForApp;
        boolean isUnknownSource2;
        long apkSize;
        try {
            context = this.d.mContext;
            PackageManager packageManager = context.getPackageManager();
            ArrayList arrayList = new ArrayList();
            libraryPackageNames = this.d.getLibraryPackageNames();
            Iterator<ResolveInfo> it = packageManager.queryIntentServices(new Intent("com.oculus.vrshell.SHELL_MAIN"), 128).iterator();
            while (it.hasNext()) {
                ServiceInfo serviceInfo = it.next().serviceInfo;
                isUnknownSource2 = this.d.isUnknownSource(serviceInfo.applicationInfo, libraryPackageNames, this.a);
                if (isUnknownSource2) {
                    LibraryModule.q qVar = new LibraryModule.q();
                    qVar.c = serviceInfo.applicationInfo.packageName + "/" + serviceInfo.name;
                    qVar.b = serviceInfo.name;
                    apkSize = this.d.getApkSize(serviceInfo.applicationInfo.sourceDir);
                    qVar.a = (double) apkSize;
                    arrayList.add(qVar);
                }
            }
            if (this.b) {
                this.d.fetchSideloadedApps(arrayList);
            } else {
                for (ApplicationInfo applicationInfo : packageManager.getInstalledApplications(128)) {
                    isUnknownSource = this.d.isUnknownSource(applicationInfo, libraryPackageNames, this.a);
                    if (isUnknownSource) {
                        createUnknownSourcePackageForApp = this.d.createUnknownSourcePackageForApp(packageManager, applicationInfo);
                        arrayList.add(createUnknownSourcePackageForApp);
                    }
                }
            }
            this.c.a(arrayList);
            return null;
        } catch (Exception e) {
            str = LibraryModuleImpl.TAG;
            Log.e(str, "Exception while getting unknown sources", e);
            this.c.a((Throwable) e);
            return null;
        }
    }
}
