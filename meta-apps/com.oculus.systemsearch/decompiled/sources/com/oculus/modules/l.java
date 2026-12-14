package com.oculus.modules;

import android.content.Context;
import android.content.pm.PackageManager;
import android.util.Log;
import java.util.ArrayList;
import java.util.concurrent.Callable;
import org.json.JSONException;

/* loaded from: classes.dex */
final class l implements Callable {
    final /* synthetic */ String a;
    final /* synthetic */ LibraryModuleImpl b;

    l(LibraryModuleImpl libraryModuleImpl, String str) {
        this.b = libraryModuleImpl;
        this.a = str;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // java.util.concurrent.Callable
    /* renamed from: a, reason: merged with bridge method [inline-methods] */
    public ArrayList call() {
        Context context;
        String str;
        Context context2;
        context = this.b.mContext;
        try {
            String[] strArr = context.getPackageManager().getPackageInfo(this.a, 4096).requestedPermissions;
            ArrayList arrayList = new ArrayList(strArr.length);
            for (String str2 : strArr) {
                try {
                    context2 = this.b.mContext;
                    arrayList.add(LibraryModuleImpl.getPermissionInfoResponse(context2, str2));
                } catch (JSONException e) {
                    str = LibraryModuleImpl.TAG;
                    Log.e(str, "Exception while parsing permissions");
                    throw e;
                }
            }
            return arrayList;
        } catch (PackageManager.NameNotFoundException unused) {
            return null;
        }
    }
}
