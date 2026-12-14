package com.oculus.modules;

import android.content.Context;
import android.content.Intent;
import android.content.pm.ApplicationInfo;
import android.content.pm.FeatureInfo;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.pm.PermissionGroupInfo;
import android.content.pm.PermissionInfo;
import android.content.pm.ResolveInfo;
import android.os.Bundle;
import android.text.TextUtils;
import android.util.Log;
import com.oculus.g.b.j;
import com.oculus.modules.codegen.LibraryModule;
import com.oculus.panellib.Qpl;
import com.oculus.panellib.SystraceBlock;
import com.oculus.panellib.ThreadExecutor;
import java.io.File;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.locks.ReentrantLock;
import java.util.concurrent.locks.ReentrantReadWriteLock;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class LibraryModuleImpl extends LibraryModule {
    private static final String INTENT_CATEGORY_VR = "com.oculus.intent.category.VR";
    private static final int MAX_LIBRARY_FETCHES_TO_QPL_LOG = 5;
    private static final String METADATA_KEY_VR_MODE = "com.samsung.android.vr.application.mode";
    private static final String METADATA_VR_MODE_DUAL = "dual";
    private static final String METADATA_VR_MODE_VR_ONLY = "vr_only";
    private static final String REQUESTED_FEATURE_HAND_TRACKING = "oculus.software.handtracking";
    private static final String TAG = "LibraryModuleImpl";
    private static LibraryModuleImpl mInstance;
    private static com.oculus.h.a sOVRLibraryInstance;
    private final Context mContext;
    private static final ReentrantReadWriteLock mInstanceLock = new ReentrantReadWriteLock(true);
    private static final List mLibraryChangeEvents = new ArrayList();
    private static final ReentrantLock mLibraryChangeEventsLock = new ReentrantLock(true);
    private static List mLibrary = null;
    private static final ReentrantLock mLibraryLock = new ReentrantLock(true);
    private static com.oculus.modules.codegen.h mLibraryResolver = null;
    private static final AtomicInteger mLibraryFetchesCount = new AtomicInteger();

    public LibraryModuleImpl(Context context) {
        this.mContext = context;
        mInstanceLock.writeLock().lock();
        try {
            mInstance = this;
        } finally {
            mInstanceLock.writeLock().unlock();
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static LibraryModule.e convertAppToEntitlement(com.oculus.g.b.a aVar) {
        LibraryModule.e eVar = new LibraryModule.e();
        eVar.n = aVar.a;
        eVar.A = aVar.b;
        eVar.D = LibraryModule.o.valueOf(aVar.c.name());
        eVar.f = aVar.d;
        eVar.c = LibraryModule.b.valueOf(aVar.f.name());
        eVar.g = aVar.j;
        eVar.h = aVar.i;
        eVar.e = LibraryModule.d.valueOf(aVar.g.name());
        eVar.F = aVar.k;
        eVar.w = aVar.m;
        eVar.v = aVar.o;
        eVar.x = LibraryModule.m.valueOf(aVar.w.name());
        eVar.y = aVar.x;
        eVar.z = aVar.y;
        eVar.r = aVar.z;
        eVar.B = LibraryModule.n.valueOf(aVar.A.name());
        eVar.m = LibraryModule.i.valueOf(aVar.B.name());
        eVar.l = aVar.F;
        eVar.k = LibraryModule.f.valueOf(aVar.E.name());
        eVar.E = aVar.J;
        eVar.d = LibraryModule.c.valueOf(aVar.X.name());
        eVar.t = aVar.Y;
        eVar.s = aVar.N;
        eVar.C = aVar.Z;
        eVar.a = aVar.ab;
        eVar.q = aVar.K;
        eVar.b = aVar.u;
        LibraryModule.g gVar = new LibraryModule.g();
        gVar.c = convertImageToAppImage(aVar.e, j.a.SOURCE_MAIN);
        gVar.d = convertImageToAppImage(aVar.e, j.a.SOURCE_SQUARE);
        gVar.e = convertImageToAppImage(aVar.e, j.a.SOURCE_TINY);
        gVar.b = convertImageToAppImage(aVar.e, j.a.LANDSCAPE_SMALL);
        gVar.a = convertImageToAppImage(aVar.e, j.a.HERO);
        eVar.o = gVar;
        ArrayList arrayList = new ArrayList();
        Iterator it = aVar.p.iterator();
        while (it.hasNext()) {
            arrayList.add((String) it.next());
        }
        eVar.u = arrayList;
        LibraryModule.h hVar = new LibraryModule.h();
        hVar.b = aVar.S;
        hVar.a = aVar.T;
        eVar.i = hVar;
        return eVar;
    }

    private static LibraryModule.a convertImageToAppImage(Map map, j.a aVar) {
        com.oculus.g.b.j jVar = (com.oculus.g.b.j) map.get(aVar);
        if (jVar == null) {
            return null;
        }
        LibraryModule.a aVar2 = new LibraryModule.a();
        aVar2.b = jVar.b;
        aVar2.c = jVar.c;
        aVar2.a = jVar.d;
        return aVar2;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public LibraryModule.q createUnknownSourcePackageForApp(PackageManager packageManager, ApplicationInfo applicationInfo) {
        LibraryModule.q qVar = new LibraryModule.q();
        qVar.c = applicationInfo.packageName;
        qVar.b = packageManager.getApplicationLabel(applicationInfo).toString();
        qVar.a = getApkSize(applicationInfo.sourceDir);
        return qVar;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void emitLibraryUpdate(String str) {
        LibraryModule.l lVar = new LibraryModule.l();
        lVar.a = str;
        emitOnLibraryUpdated(lVar);
    }

    public static void fetchInitialLibraryAsync(Context context) {
        int andIncrement = mLibraryFetchesCount.getAndIncrement();
        String format = andIncrement < 5 ? andIncrement > 0 ? String.format("fetch_library_%d", Integer.valueOf(andIncrement)) : "fetch_library" : null;
        if (format != null) {
            Qpl.markerPointStart(Qpl.QPL_MARKER_INIT, format);
        }
        ThreadExecutor.getInstance().execute(new c(context, format), "LibraryModuleImpl::fetchInitialLibraryAsync");
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Removed duplicated region for block: B:15:0x0071 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:19:0x004a A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void fetchSideloadedApps(java.util.List r13) {
        /*
            r12 = this;
            com.oculus.panellib.SystraceBlock r0 = new com.oculus.panellib.SystraceBlock
            java.lang.String r1 = com.oculus.modules.LibraryModuleImpl.TAG
            java.lang.String r2 = "fetchSideloadedApps"
            r0.<init>(r1, r2)
            android.content.Context r1 = r12.mContext     // Catch: java.lang.Throwable -> L85
            android.content.pm.PackageManager r1 = r1.getPackageManager()     // Catch: java.lang.Throwable -> L85
            r2 = 2
            java.lang.Class[] r3 = new java.lang.Class[r2]     // Catch: java.lang.Throwable -> L85
            java.lang.Class<android.content.Context> r4 = android.content.Context.class
            r5 = 0
            r3[r5] = r4     // Catch: java.lang.Throwable -> L85
            java.lang.Class<java.lang.String> r4 = java.lang.String.class
            r6 = 1
            r3[r6] = r4     // Catch: java.lang.Throwable -> L85
            java.lang.String r4 = "oculus.internal.app.OculusGoPackageTypeHelper"
            java.lang.Class r4 = java.lang.Class.forName(r4)     // Catch: java.lang.Exception -> L79 java.lang.Throwable -> L85
            java.lang.String r7 = "getPackageType"
            java.lang.reflect.Method r3 = r4.getMethod(r7, r3)     // Catch: java.lang.Exception -> L79 java.lang.Throwable -> L85
            java.lang.String r7 = "SIDE_LOADED_NON_VR_APP"
            int r7 = r12.getDeclaredIntField(r4, r7)     // Catch: java.lang.Exception -> L79 java.lang.Throwable -> L85
            java.lang.String r8 = "SIDE_LOADED_VR_APP"
            int r8 = r12.getDeclaredIntField(r4, r8)     // Catch: java.lang.Exception -> L79 java.lang.Throwable -> L85
            java.lang.String r9 = "WHITE_LISTED_NON_VR_APP"
            int r4 = r12.getDeclaredIntField(r4, r9)     // Catch: java.lang.Exception -> L79 java.lang.Throwable -> L85
            java.lang.Object[] r2 = new java.lang.Object[r2]     // Catch: java.lang.Exception -> L79 java.lang.Throwable -> L85
            android.content.Context r9 = r12.mContext     // Catch: java.lang.Exception -> L79 java.lang.Throwable -> L85
            r2[r5] = r9     // Catch: java.lang.Exception -> L79 java.lang.Throwable -> L85
            r9 = 128(0x80, float:1.8E-43)
            java.util.List r9 = r1.getInstalledApplications(r9)     // Catch: java.lang.Exception -> L79 java.lang.Throwable -> L85
            java.util.Iterator r9 = r9.iterator()     // Catch: java.lang.Exception -> L79 java.lang.Throwable -> L85
        L4a:
            boolean r10 = r9.hasNext()     // Catch: java.lang.Exception -> L79 java.lang.Throwable -> L85
            if (r10 == 0) goto L81
            java.lang.Object r10 = r9.next()     // Catch: java.lang.Exception -> L79 java.lang.Throwable -> L85
            android.content.pm.ApplicationInfo r10 = (android.content.pm.ApplicationInfo) r10     // Catch: java.lang.Exception -> L79 java.lang.Throwable -> L85
            java.lang.String r11 = r10.packageName     // Catch: java.lang.Exception -> L79 java.lang.Throwable -> L85
            r2[r6] = r11     // Catch: java.lang.Exception -> L79 java.lang.Throwable -> L85
            r11 = 0
            java.lang.Object r11 = r3.invoke(r11, r2)     // Catch: java.lang.Exception -> L79 java.lang.Throwable -> L85
            java.lang.Integer r11 = (java.lang.Integer) r11     // Catch: java.lang.Exception -> L79 java.lang.Throwable -> L85
            int r11 = r11.intValue()     // Catch: java.lang.Exception -> L79 java.lang.Throwable -> L85
            if (r11 == r7) goto L6e
            if (r11 == r8) goto L6e
            if (r11 != r4) goto L6c
            goto L6e
        L6c:
            r11 = 0
            goto L6f
        L6e:
            r11 = 1
        L6f:
            if (r11 == 0) goto L4a
            com.oculus.modules.codegen.LibraryModule$q r10 = r12.createUnknownSourcePackageForApp(r1, r10)     // Catch: java.lang.Exception -> L79 java.lang.Throwable -> L85
            r13.add(r10)     // Catch: java.lang.Exception -> L79 java.lang.Throwable -> L85
            goto L4a
        L79:
            r13 = move-exception
            java.lang.String r1 = com.oculus.modules.LibraryModuleImpl.TAG     // Catch: java.lang.Throwable -> L85
            java.lang.String r2 = "Exception: "
            android.util.Log.e(r1, r2, r13)     // Catch: java.lang.Throwable -> L85
        L81:
            r0.close()
            return
        L85:
            r13 = move-exception
            r0.close()     // Catch: java.lang.Throwable -> L89
        L89:
            goto L8b
        L8a:
            throw r13
        L8b:
            goto L8a
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.modules.LibraryModuleImpl.fetchSideloadedApps(java.util.List):void");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public long getApkSize(String str) {
        try {
            return new File(str).length();
        } catch (Exception unused) {
            Log.e(TAG, "Unable to read file size of " + str);
            return 0L;
        }
    }

    private int getDeclaredIntField(Class cls, String str) {
        return ((Integer) cls.getDeclaredField(str).get(null)).intValue();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public HashSet getLibraryPackageNames() {
        HashSet hashSet = new HashSet();
        for (com.oculus.g.b.a aVar : getOVRLibraryInstance(this.mContext).a()) {
            hashSet.add(aVar.b);
        }
        return hashSet;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static com.oculus.h.a getOVRLibraryInstance(Context context) {
        if (sOVRLibraryInstance == null) {
            sOVRLibraryInstance = new com.oculus.h.a(context);
        }
        return sOVRLibraryInstance;
    }

    public static JSONObject getPermissionInfoResponse(Context context, String str) {
        PackageManager packageManager = context.getPackageManager();
        com.oculus.os.pm.PackageManager.getInstance();
        JSONObject jSONObject = new JSONObject();
        jSONObject.put("name", str);
        try {
            PermissionInfo permissionInfo = packageManager.getPermissionInfo(str, 0);
            String groupOfPermission = com.oculus.os.pm.PackageManager.getGroupOfPermission(permissionInfo);
            jSONObject.put("groupName", groupOfPermission);
            jSONObject.put("packageName", permissionInfo.packageName);
            jSONObject.put("label", permissionInfo.loadLabel(packageManager));
            jSONObject.put("description", permissionInfo.loadDescription(packageManager));
            jSONObject.put("protectionLevel", permissionInfo.protectionLevel);
            PermissionGroupInfo permissionGroupInfo = packageManager.getPermissionGroupInfo(groupOfPermission, 0);
            jSONObject.put("groupPriority", permissionGroupInfo.priority);
            jSONObject.put("groupLabel", permissionGroupInfo.loadLabel(packageManager));
            jSONObject.put("groupDescription", permissionGroupInfo.loadDescription(packageManager));
        } catch (PackageManager.NameNotFoundException unused) {
        }
        return jSONObject;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public com.oculus.b.a.a.d getRequestOriginFromString(String str) {
        try {
            return com.oculus.b.a.a.d.valueOf(str);
        } catch (IllegalArgumentException unused) {
            Log.e(TAG, "Illegal request origin " + str);
            return com.oculus.b.a.a.d.UNKNOWN;
        }
    }

    private boolean hasLegacyVrAppMetadata(ApplicationInfo applicationInfo) {
        if (applicationInfo == null || applicationInfo.metaData == null) {
            return false;
        }
        String string = applicationInfo.metaData.getString(METADATA_KEY_VR_MODE);
        return METADATA_VR_MODE_DUAL.equals(string) || METADATA_VR_MODE_VR_ONLY.equals(string);
    }

    private boolean hasOpenXRAppCategories(String str) {
        if (TextUtils.isEmpty(str)) {
            return false;
        }
        return !this.mContext.getPackageManager().queryIntentActivities(new Intent("android.intent.action.MAIN").addCategory(INTENT_CATEGORY_VR).setPackage(str), 0).isEmpty();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean isDisabledApp(ApplicationInfo applicationInfo, HashSet hashSet) {
        return false;
    }

    private boolean isLibraryInstalled(ApplicationInfo applicationInfo) {
        String installerPackageName = this.mContext.getPackageManager().getInstallerPackageName(applicationInfo.packageName);
        return installerPackageName != null && installerPackageName.equals("com.oculus.ocms");
    }

    private boolean isPackageAPanelApp(String str, PackageManager packageManager) {
        Bundle bundle;
        for (ResolveInfo resolveInfo : packageManager.queryIntentServices(new Intent("com.oculus.vrshell.SHELL_MAIN").setPackage(str), 128)) {
            if (resolveInfo.serviceInfo != null && (bundle = resolveInfo.serviceInfo.metaData) != null && bundle.containsKey("com.oculus.vrshell.is_default_service")) {
                return true;
            }
        }
        return false;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean isUnknownSource(ApplicationInfo applicationInfo, HashSet hashSet, boolean z) {
        return isUnknownSourceOrDisabledApp(applicationInfo, hashSet);
    }

    private boolean isUnknownSourceOrDisabledApp(ApplicationInfo applicationInfo, HashSet hashSet) {
        return (applicationInfo == null || hashSet.contains(applicationInfo.packageName) || (applicationInfo.flags & 1) != 0 || isLibraryInstalled(applicationInfo)) ? false : true;
    }

    private boolean isVrApp(ApplicationInfo applicationInfo) {
        if (applicationInfo == null) {
            return false;
        }
        return hasLegacyVrAppMetadata(applicationInfo) || hasOpenXRAppCategories(applicationInfo.packageName);
    }

    public static void registerLibraryChangeListener(Context context) {
        getOVRLibraryInstance(context).a(com.oculus.i.a.a.a.a.a(), new o());
    }

    @Override // com.oculus.modules.codegen.LibraryModule
    public final void cancelDownloadImpl(String str) {
        Log.i(TAG, "requesting cancel via OVRLibrary for " + str);
        ThreadExecutor.getInstance().execute(new d(this, str));
    }

    public final void downloadAndInstall(String str, com.oculus.b.a.a.d dVar, com.oculus.g.b.n nVar) {
        com.oculus.h.a oVRLibraryInstance = getOVRLibraryInstance(this.mContext);
        Log.i(TAG, "requesting install via OVRLibrary for " + str);
        ThreadExecutor.getInstance().execute(new v(this, oVRLibraryInstance, str, dVar, nVar));
    }

    @Override // com.oculus.modules.codegen.LibraryModule
    public final void downloadAndInstallAsyncImpl(String str, LibraryModule.k kVar, com.oculus.modules.codegen.h hVar) {
        Log.i(TAG, "requesting install via OVRLibrary for " + str);
        ThreadExecutor.getInstance().execute(new x(this, getOVRLibraryInstance(this.mContext), str, kVar, new w(this, hVar)));
    }

    @Override // com.oculus.modules.codegen.LibraryModule
    public final void fetchDisabledAppsAsyncImpl(com.oculus.modules.codegen.h hVar) {
        ThreadExecutor.getInstance().execute(new s(this, hVar), "LibraryModuleImpl::fetchDisabledAppsAsyncImpl");
    }

    @Override // com.oculus.modules.codegen.LibraryModule
    public final void fetchLibraryAsyncImpl(com.oculus.modules.codegen.h hVar) {
        ThreadExecutor.getInstance().execute(new t(this, hVar), "LibraryModuleImpl::fetchLibraryAsyncImpl");
    }

    @Override // com.oculus.modules.codegen.LibraryModule
    public final void fetchLibraryItemAsyncImpl(String str, com.oculus.modules.codegen.h hVar) {
        ThreadExecutor.getInstance().execute(new u(this, str, hVar), "LibraryModuleImpl::fetchLibraryItemAsyncImpl");
    }

    @Override // com.oculus.modules.codegen.LibraryModule
    public final void fetchUnknownSourcesAsyncImpl(boolean z, boolean z2, com.oculus.modules.codegen.h hVar) {
        ThreadExecutor.getInstance().execute(new r(this, z2, z, hVar), "LibraryModuleImpl::fetchUnknownSourcesAsyncImpl");
    }

    @Override // com.oculus.modules.codegen.LibraryModule
    public final void genControllerSupportForPackageImpl(String str, com.oculus.modules.codegen.h hVar) {
        LibraryModule.p pVar;
        PackageManager packageManager = this.mContext.getPackageManager();
        try {
            HashSet hashSet = new HashSet();
            PackageInfo packageInfo = packageManager.getPackageInfo(str, 16384);
            hashSet.add(LibraryModule.p.TOUCH);
            if (!isPackageAPanelApp(str, packageManager)) {
                FeatureInfo[] featureInfoArr = packageInfo.reqFeatures;
                for (FeatureInfo featureInfo : featureInfoArr) {
                    if (REQUESTED_FEATURE_HAND_TRACKING.equals(featureInfo.name)) {
                        if ((featureInfo.flags & 1) != 0) {
                            hashSet.remove(LibraryModule.p.TOUCH);
                        }
                        pVar = LibraryModule.p.HANDS;
                    }
                }
                hVar.a(new ArrayList(hashSet));
            }
            pVar = LibraryModule.p.HANDS;
            hashSet.add(pVar);
            hVar.a(new ArrayList(hashSet));
        } catch (PackageManager.NameNotFoundException e) {
            hVar.a((Throwable) e);
        }
    }

    @Override // com.oculus.modules.codegen.LibraryModule
    public final void getInitialLibraryImpl(com.oculus.modules.codegen.h hVar) {
        SystraceBlock systraceBlock = new SystraceBlock(TAG, "getInitialLibraryImpl");
        try {
            mLibraryLock.lock();
            try {
                if (mLibrary != null) {
                    hVar.a(mLibrary);
                    mLibrary = null;
                } else {
                    mLibraryResolver = hVar;
                }
                mLibraryLock.unlock();
                mLibraryChangeEventsLock.lock();
                try {
                    Iterator it = mLibraryChangeEvents.iterator();
                    while (it.hasNext()) {
                        emitLibraryUpdate((String) it.next());
                    }
                    mLibraryChangeEvents.clear();
                    systraceBlock.close();
                } finally {
                    mLibraryChangeEventsLock.unlock();
                }
            } catch (Throwable th) {
                mLibraryLock.unlock();
                throw th;
            }
        } catch (Throwable th2) {
            try {
                systraceBlock.close();
            } catch (Throwable unused) {
            }
            throw th2;
        }
    }

    @Override // com.oculus.modules.codegen.LibraryModule
    public final void getInstalledAppPermissionsImpl(String str, com.oculus.modules.codegen.h hVar) {
        ThreadExecutor.getInstance().execute(new l(this, str), new m(this, hVar));
    }

    @Override // com.oculus.modules.codegen.LibraryModule
    public final void getPermissionInfoAsyncImpl(String str, com.oculus.modules.codegen.h hVar) {
        ThreadExecutor.getInstance().execute(new n(this, str), new p(this, hVar));
    }

    @Override // com.oculus.modules.codegen.LibraryModule
    public final void isInstalledAsyncImpl(String str, com.oculus.modules.codegen.h hVar) {
        ThreadExecutor.getInstance().execute(new q(this, str, hVar));
    }

    @Override // com.oculus.modules.codegen.LibraryModule
    public final void networkRefreshAsyncImpl(com.oculus.modules.codegen.h hVar) {
        ThreadExecutor.getInstance().execute(new j(this, hVar));
    }

    @Override // com.oculus.modules.codegen.LibraryModule
    public final void shutdownModule() {
        mInstanceLock.writeLock().lock();
        try {
            mInstance = null;
        } finally {
            mInstanceLock.writeLock().unlock();
        }
    }

    @Override // com.oculus.modules.codegen.LibraryModule
    public final void toggleOffUnseenAsyncImpl(String str, com.oculus.modules.codegen.h hVar) {
        ThreadExecutor.getInstance().execute(new h(this, getOVRLibraryInstance(this.mContext), str), new i(this, hVar));
    }

    @Override // com.oculus.modules.codegen.LibraryModule
    public final void uninstallImpl(String str, LibraryModule.k kVar, com.oculus.modules.codegen.h hVar) {
        Log.i(TAG, "requesting uninstall via OVRLibrary for " + str);
        ThreadExecutor.getInstance().execute(new f(this, getOVRLibraryInstance(this.mContext), str, kVar, new e(this, hVar)));
    }

    @Override // com.oculus.modules.codegen.LibraryModule
    public final void updateRecentActivityImpl(String str) {
        ThreadExecutor.getInstance().execute(new g(this, getOVRLibraryInstance(this.mContext), str));
    }
}
