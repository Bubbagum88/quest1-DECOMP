package com.oculus.modules;

import android.content.Context;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageManager;
import android.util.Log;
import com.oculus.modules.codegen.LibraryModule;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.concurrent.Callable;

/* loaded from: classes.dex */
final class s implements Callable {
    final /* synthetic */ com.oculus.modules.codegen.h a;
    final /* synthetic */ LibraryModuleImpl b;

    s(LibraryModuleImpl libraryModuleImpl, com.oculus.modules.codegen.h hVar) {
        this.b = libraryModuleImpl;
        this.a = hVar;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // java.util.concurrent.Callable
    /* renamed from: a, reason: merged with bridge method [inline-methods] */
    public Void call() {
        String str;
        Context context;
        HashSet libraryPackageNames;
        boolean isDisabledApp;
        LibraryModule.q createUnknownSourcePackageForApp;
        try {
            context = this.b.mContext;
            PackageManager packageManager = context.getPackageManager();
            ArrayList arrayList = new ArrayList();
            libraryPackageNames = this.b.getLibraryPackageNames();
            for (ApplicationInfo applicationInfo : packageManager.getInstalledApplications(128)) {
                isDisabledApp = this.b.isDisabledApp(applicationInfo, libraryPackageNames);
                if (isDisabledApp) {
                    createUnknownSourcePackageForApp = this.b.createUnknownSourcePackageForApp(packageManager, applicationInfo);
                    arrayList.add(createUnknownSourcePackageForApp);
                }
            }
            this.a.a(arrayList);
            return null;
        } catch (Exception e) {
            str = LibraryModuleImpl.TAG;
            Log.e(str, "Exception while getting unknown sources", e);
            this.a.a((Throwable) e);
            return null;
        }
    }
}
