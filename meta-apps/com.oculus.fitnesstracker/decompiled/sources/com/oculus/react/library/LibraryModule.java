package com.oculus.react.library;

import X.AbstractC01850Ic;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C06920gn;
import X.C0Gl;
import X.C0QP;
import android.content.pm.PackageManager;
import android.content.pm.PermissionGroupInfo;
import android.content.pm.PermissionInfo;
import android.content.res.Resources;
import android.os.Bundle;
import android.os.ResultReceiver;
import android.os.SystemClock;
import android.os.Trace;
import android.util.Log;
import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.quicklog.QuickPerformanceLoggerProvider;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.WritableNativeArray;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.module.annotations.ReactModule;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.appmanager.info.model.InstallerResultError;
import com.oculus.appmanager.info.model.RequestOrigin;
import com.oculus.fitnesstracker.database.FitnessTrackerMoveContract;
import com.oculus.fitnesstracker.database.achievements.FitnessAchievementsContract;
import com.oculus.library.model.App;
import com.oculus.library.model.InstallerCallback;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.react.specs.NativeLibraryModuleSpec;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.Callable;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.locks.ReentrantLock;

@ReactModule(name = LibraryModule.MODULE_NAME)
/* loaded from: classes2.dex */
public class LibraryModule extends NativeLibraryModuleSpec {
    public static final int LIBRARY_UPDATE_WINDOW_COUNT = 3;
    public static final long LIBRARY_UPDATE_WINDOW_SIZE = 1000;
    public static final int MAX_LIBRARY_FETCHES_TO_QPL_LOG = 5;
    public static final String MODULE_NAME = "LibraryModule";
    public static final String REQUESTED_FEATURE_HAND_TRACKING = "oculus.software.handtracking";
    public List mInitialLibrary;
    public final ReentrantLock mInitialLibraryLock;
    public Promise mInitialLibraryPromise;
    public long mLastGlobalLibraryUpdate;
    public final AtomicInteger mLibraryFetchesCount;
    public final OVRLibrary.OnChangeListener mLibraryObserver;
    public final Map mLibraryUpdateWindow;
    public final OVRLibrary mOVRLibrary;

    public interface Listener {
        void onFailure(Throwable th);

        void onSuccess(Object obj);
    }

    @Override // com.facebook.react.bridge.NativeModule
    public String getName() {
        return MODULE_NAME;
    }

    @Override // com.oculus.react.specs.NativeLibraryModuleSpec
    public void networkRefreshAsync(Promise promise) {
        networkRefreshAsync(null, promise);
    }

    public class SystraceBlock implements AutoCloseable {
        public SystraceBlock(String str) {
            Trace.beginSection(C000200j.A0E("LibraryModule::", str));
        }

        @Override // java.lang.AutoCloseable
        public void close() {
            Trace.endSection();
        }
    }

    private void fetchInitialLibraryAsync() {
        int andIncrement = this.mLibraryFetchesCount.getAndIncrement();
        final String A0C = andIncrement < 5 ? andIncrement > 0 ? C000200j.A0C("fetch_library_", andIncrement) : "fetch_library" : null;
        final QuickPerformanceLogger qPLInstance = QuickPerformanceLoggerProvider.getQPLInstance();
        if (qPLInstance != null && A0C != null) {
            qPLInstance.markerPoint(51707905, 0, C000200j.A0E(A0C, "_start"));
        }
        executeAsync(new Callable() { // from class: com.oculus.react.library.LibraryModule$$ExternalSyntheticLambda2
            @Override // java.util.concurrent.Callable
            public final Object call() {
                return LibraryModule.this.m63xe71cfabe(qPLInstance, A0C);
            }
        }, "LibraryModule::fetchInitialLibraryAsync");
    }

    public static /* synthetic */ void lambda$executeAsync$0(String str, Callable callable, Listener listener) {
        SystraceBlock systraceBlock = new SystraceBlock(str);
        try {
            try {
                listener.onSuccess(callable.call());
            } catch (Exception e) {
                listener.onFailure(e);
            }
            systraceBlock.close();
        } catch (Throwable th) {
            try {
                systraceBlock.close();
            } catch (Throwable unused) {
            }
            throw th;
        }
    }

    @Override // com.oculus.react.specs.NativeLibraryModuleSpec
    public void cancelDownload(final String str) {
        executeAsync(new Callable() { // from class: com.oculus.react.library.LibraryModule$$ExternalSyntheticLambda5
            @Override // java.util.concurrent.Callable
            public final Object call() {
                LibraryModule libraryModule = LibraryModule.this;
                libraryModule.mOVRLibrary.cancelDownload(str, null);
                return null;
            }
        }, "LibraryModule::cancelDownload");
    }

    @Override // com.oculus.react.specs.NativeLibraryModuleSpec
    public boolean checkIfAssetExistsInApk(String str, String str2) {
        try {
            PackageManager packageManager = getReactApplicationContext().getPackageManager();
            if (packageManager == null) {
                Log.e(MODULE_NAME, "PackageManager is null in checkIfAssetExistsInApk method");
                return false;
            }
            String[] list = packageManager.getResourcesForApplication(str).getAssets().list("");
            if (list != null) {
                return Arrays.asList(list).contains(str2);
            }
            Log.e(MODULE_NAME, "PackageManager resources getAssets method returns null in checkIfAssetExistsInApk method");
            return false;
        } catch (PackageManager.NameNotFoundException | Resources.NotFoundException | IOException e) {
            Log.e(MODULE_NAME, C000200j.A0J("Exception while checking if asset ", str2, " exists in package ", str), e);
            return false;
        }
    }

    @Override // com.oculus.react.specs.NativeLibraryModuleSpec
    public void downloadAndInstallAsync(final String str, final String str2, final Promise promise) {
        final InstallerCallback installerCallback = new InstallerCallback() { // from class: com.oculus.react.library.LibraryModule.2
            @Override // com.oculus.library.model.InstallerCallback
            public void onInstallerResult(InstallerResult installerResult) {
                boolean A1U = AnonymousClass000.A1U(installerResult.error);
                Promise promise2 = promise;
                if (A1U) {
                    promise2.resolve(null);
                } else {
                    C06920gn.A0q(installerResult.error.toString(), promise2);
                }
            }
        };
        executeAsync(new Callable() { // from class: com.oculus.react.library.LibraryModule$$ExternalSyntheticLambda11
            @Override // java.util.concurrent.Callable
            public final Object call() {
                return LibraryModule.this.m62x414ae930(str, str2, installerCallback);
            }
        }, "LibraryModule::downloadAndInstallAsync");
    }

    @Override // com.oculus.react.specs.NativeLibraryModuleSpec
    public void fetchLibraryAsync(final Promise promise) {
        executeAsync(new Callable() { // from class: com.oculus.react.library.LibraryModule$$ExternalSyntheticLambda3
            @Override // java.util.concurrent.Callable
            public final Object call() {
                return LibraryModule.this.m64xd75186a7(promise);
            }
        }, "LibraryModule::fetchLibraryAsync");
    }

    @Override // com.oculus.react.specs.NativeLibraryModuleSpec
    public void fetchLibraryItemAsync(final String str, final Promise promise) {
        executeAsync(new Callable() { // from class: com.oculus.react.library.LibraryModule$$ExternalSyntheticLambda9
            @Override // java.util.concurrent.Callable
            public final Object call() {
                return LibraryModule.this.m65x8567a679(str, promise);
            }
        }, "LibraryModule::fetchLibraryItemAsync");
    }

    @Override // com.oculus.react.specs.NativeLibraryModuleSpec
    public void getInitialLibrary(Promise promise) {
        SystraceBlock systraceBlock = new SystraceBlock("getInitialLibrary");
        try {
            this.mInitialLibraryLock.lock();
            try {
                List list = this.mInitialLibrary;
                if (list != null) {
                    promise.resolve(C0Gl.A00(list));
                    this.mInitialLibrary = null;
                } else {
                    this.mInitialLibraryPromise = promise;
                }
                systraceBlock.close();
            } finally {
                this.mInitialLibraryLock.unlock();
            }
        } catch (Throwable th) {
            try {
                systraceBlock.close();
            } catch (Throwable unused) {
            }
            throw th;
        }
    }

    @Override // com.oculus.react.specs.NativeLibraryModuleSpec
    public void getInstalledAppPermissions(final String str, final Promise promise) {
        executeAsync(new Callable() { // from class: com.oculus.react.library.LibraryModule$$ExternalSyntheticLambda6
            @Override // java.util.concurrent.Callable
            public final Object call() {
                return LibraryModule.this.m66xb19bb8d4(str);
            }
        }, new Listener() { // from class: com.oculus.react.library.LibraryModule.7
            @Override // com.oculus.react.library.LibraryModule.Listener
            public void onFailure(Throwable th) {
                Log.e(LibraryModule.MODULE_NAME, "Exception while fetching install app permissions", th);
                promise.reject(th);
            }

            @Override // com.oculus.react.library.LibraryModule.Listener
            public void onSuccess(ArrayList arrayList) {
                if (arrayList == null) {
                    C06920gn.A0q("Received null permission response", promise);
                    return;
                }
                Promise promise2 = promise;
                WritableNativeArray writableNativeArray = new WritableNativeArray();
                Iterator it = arrayList.iterator();
                while (it.hasNext()) {
                    writableNativeArray.pushMap((ReadableMap) it.next());
                }
                promise2.resolve(writableNativeArray);
            }
        }, "LibraryModule::getInstalledAppPermissions");
    }

    @Override // com.oculus.react.specs.NativeLibraryModuleSpec
    public void getPermissionInfoAsync(final String str, final Promise promise) {
        executeAsync(new Callable() { // from class: com.oculus.react.library.LibraryModule$$ExternalSyntheticLambda7
            @Override // java.util.concurrent.Callable
            public final Object call() {
                return LibraryModule.this.m67xa29d5e55(str);
            }
        }, new Listener() { // from class: com.oculus.react.library.LibraryModule.8
            @Override // com.oculus.react.library.LibraryModule.Listener
            public void onFailure(Throwable th) {
                Log.e(LibraryModule.MODULE_NAME, "Exception while fetching permission info", th);
                promise.reject(th);
            }

            @Override // com.oculus.react.library.LibraryModule.Listener
            public void onSuccess(ReadableMap readableMap) {
                if (readableMap == null) {
                    C06920gn.A0q("Received null permission response", promise);
                } else {
                    promise.resolve(readableMap);
                }
            }
        }, "LibraryModule::getPermissionInfoAsync");
    }

    @Override // com.facebook.react.bridge.BaseJavaModule, com.facebook.react.bridge.NativeModule, com.facebook.react.turbomodule.core.interfaces.TurboModule
    public void invalidate() {
        this.mOVRLibrary.unregisterAppChangeListener(this.mLibraryObserver);
        super.invalidate();
    }

    @Override // com.oculus.react.specs.NativeLibraryModuleSpec
    public void isInstalledAsync(final String str, final Promise promise) {
        executeAsync(new Callable() { // from class: com.oculus.react.library.LibraryModule$$ExternalSyntheticLambda10
            @Override // java.util.concurrent.Callable
            public final Object call() {
                return LibraryModule.this.m68xed74e1f7(str, promise);
            }
        }, "LibraryModule::isInstalledAsync");
    }

    /* renamed from: lambda$cancelDownload$5$com-oculus-react-library-LibraryModule, reason: not valid java name */
    public /* synthetic */ Object m61lambda$cancelDownload$5$comoculusreactlibraryLibraryModule(String str) {
        this.mOVRLibrary.cancelDownload(str, null);
        return null;
    }

    /* renamed from: lambda$downloadAndInstallAsync$4$com-oculus-react-library-LibraryModule, reason: not valid java name */
    public /* synthetic */ Object m62x414ae930(String str, String str2, InstallerCallback installerCallback) {
        this.mOVRLibrary.downloadAndInstall(str, LibraryModuleUtils.createRequestOriginFromString(str2), installerCallback);
        return null;
    }

    /* renamed from: lambda$fetchInitialLibraryAsync$1$com-oculus-react-library-LibraryModule, reason: not valid java name */
    public /* synthetic */ Object m63xe71cfabe(QuickPerformanceLogger quickPerformanceLogger, String str) {
        App[] allApps = this.mOVRLibrary.getAllApps();
        if (allApps == null) {
            Log.e(MODULE_NAME, "Received null apps from OVRLibrary");
            Promise promise = this.mInitialLibraryPromise;
            if (promise != null) {
                C06920gn.A0q("Received null apps from OVRLibrary", promise);
            }
        } else {
            ArrayList A0Q = AnonymousClass001.A0Q(allApps.length);
            SystraceBlock systraceBlock = new SystraceBlock("convertAppToEntitlement");
            for (App app : allApps) {
                try {
                    A0Q.add(LibraryModuleUtils.convertAppToEntitlement(app));
                } catch (Throwable th) {
                    try {
                        systraceBlock.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            }
            systraceBlock.close();
            this.mInitialLibraryLock.lock();
            try {
                Promise promise2 = this.mInitialLibraryPromise;
                if (promise2 != null) {
                    promise2.resolve(C0Gl.A00(A0Q));
                } else {
                    this.mInitialLibrary = A0Q;
                }
                this.mInitialLibraryLock.unlock();
                if (quickPerformanceLogger != null && str != null) {
                    quickPerformanceLogger.markerPoint(51707905, 0, C000200j.A0E(str, "_end"));
                    return null;
                }
            } catch (Throwable th2) {
                this.mInitialLibraryLock.unlock();
                if (quickPerformanceLogger != null && str != null) {
                    quickPerformanceLogger.markerPoint(51707905, 0, C000200j.A0E(str, "_end"));
                }
                throw th2;
            }
        }
        return null;
    }

    /* renamed from: lambda$fetchLibraryAsync$2$com-oculus-react-library-LibraryModule, reason: not valid java name */
    public /* synthetic */ Object m64xd75186a7(Promise promise) {
        App[] allApps = this.mOVRLibrary.getAllApps();
        if (allApps == null) {
            C06920gn.A0q("Received null apps from OVRLibrary", promise);
            return null;
        }
        ArrayList A0Q = AnonymousClass001.A0Q(allApps.length);
        SystraceBlock systraceBlock = new SystraceBlock("convertAppToEntitlement");
        for (App app : allApps) {
            try {
                A0Q.add(LibraryModuleUtils.convertAppToEntitlement(app));
            } catch (Throwable th) {
                try {
                    systraceBlock.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        }
        systraceBlock.close();
        promise.resolve(C0Gl.A00(A0Q));
        return null;
    }

    /* renamed from: lambda$fetchLibraryItemAsync$3$com-oculus-react-library-LibraryModule, reason: not valid java name */
    public /* synthetic */ Object m65x8567a679(String str, Promise promise) {
        App app = this.mOVRLibrary.getApp(str);
        if (app != null) {
            promise.resolve(LibraryModuleUtils.convertAppToEntitlement(app).A1q());
            return null;
        }
        String A0E = C000200j.A0E("Received null app from OVRLibrary for package name ", str);
        Log.e(MODULE_NAME, A0E);
        C06920gn.A0q(A0E, promise);
        return null;
    }

    /* renamed from: lambda$networkRefreshAsync$9$com-oculus-react-library-LibraryModule, reason: not valid java name */
    public /* synthetic */ Object m69xe020f4ac(RequestOrigin requestOrigin, final Promise promise) {
        this.mOVRLibrary.refetch(requestOrigin, new ResultReceiver(null) { // from class: com.oculus.react.library.LibraryModule.6
            @Override // android.os.ResultReceiver
            public void onReceiveResult(int i, Bundle bundle) {
                if (i == 0) {
                    promise.resolve(null);
                } else {
                    Log.e(LibraryModule.MODULE_NAME, "Unable to refresh OVRLibrary");
                    C06920gn.A0q("Unable to refresh OVRLibrary", promise);
                }
            }
        });
        return null;
    }

    /* renamed from: lambda$reinstall$7$com-oculus-react-library-LibraryModule, reason: not valid java name */
    public /* synthetic */ Object m70lambda$reinstall$7$comoculusreactlibraryLibraryModule(final String str, final String str2, final InstallerCallback installerCallback) {
        this.mOVRLibrary.uninstall(str, LibraryModuleUtils.createRequestOriginFromString(str2), new InstallerCallback() { // from class: com.oculus.react.library.LibraryModule.5
            @Override // com.oculus.library.model.InstallerCallback
            public void onInstallerResult(InstallerResult installerResult) {
                LibraryModule.this.mOVRLibrary.downloadAndInstall(str, LibraryModuleUtils.createRequestOriginFromString(str2), installerCallback);
            }
        });
        return null;
    }

    /* renamed from: lambda$uninstall$6$com-oculus-react-library-LibraryModule, reason: not valid java name */
    public /* synthetic */ Object m71lambda$uninstall$6$comoculusreactlibraryLibraryModule(String str, String str2, InstallerCallback installerCallback) {
        this.mOVRLibrary.uninstall(str, LibraryModuleUtils.createRequestOriginFromString(str2), installerCallback);
        return null;
    }

    /* renamed from: lambda$updateRecentActivity$8$com-oculus-react-library-LibraryModule, reason: not valid java name */
    public /* synthetic */ Object m72xbd7f2e6f(String str) {
        OVRLibrary oVRLibrary = this.mOVRLibrary;
        App.Editor editor = new App.Editor(str);
        editor.withRecentActivityMs(System.currentTimeMillis());
        oVRLibrary.save(editor);
        return null;
    }

    @Override // com.oculus.react.specs.NativeLibraryModuleSpec
    public void networkRefreshAsyncAR(Promise promise) {
        networkRefreshAsync(RequestOrigin.STORE_AR, promise);
    }

    @Override // com.oculus.react.specs.NativeLibraryModuleSpec
    public void reinstall(final String str, final String str2, final Promise promise) {
        final InstallerCallback installerCallback = new InstallerCallback() { // from class: com.oculus.react.library.LibraryModule.4
            @Override // com.oculus.library.model.InstallerCallback
            public void onInstallerResult(InstallerResult installerResult) {
                InstallerResultError installerResultError = installerResult.error;
                Promise promise2 = promise;
                if (installerResultError == null) {
                    promise2.resolve(null);
                } else {
                    C06920gn.A0q(installerResultError.toString(), promise2);
                }
            }
        };
        executeAsync(new Callable() { // from class: com.oculus.react.library.LibraryModule$$ExternalSyntheticLambda12
            @Override // java.util.concurrent.Callable
            public final Object call() {
                return LibraryModule.this.m70lambda$reinstall$7$comoculusreactlibraryLibraryModule(str, str2, installerCallback);
            }
        }, "LibraryModule:reinstall");
    }

    @Override // com.oculus.react.specs.NativeLibraryModuleSpec
    public void uninstall(final String str, final String str2, final Promise promise) {
        final InstallerCallback installerCallback = new InstallerCallback() { // from class: com.oculus.react.library.LibraryModule.3
            @Override // com.oculus.library.model.InstallerCallback
            public void onInstallerResult(InstallerResult installerResult) {
                InstallerResultError installerResultError = installerResult.error;
                Promise promise2 = promise;
                if (installerResultError == null) {
                    promise2.resolve(null);
                } else {
                    C06920gn.A0q(installerResultError.toString(), promise2);
                }
            }
        };
        executeAsync(new Callable() { // from class: com.oculus.react.library.LibraryModule$$ExternalSyntheticLambda13
            @Override // java.util.concurrent.Callable
            public final Object call() {
                return LibraryModule.this.m71lambda$uninstall$6$comoculusreactlibraryLibraryModule(str, str2, installerCallback);
            }
        }, "LibraryModule::uninstall");
    }

    @Override // com.oculus.react.specs.NativeLibraryModuleSpec
    public void updateRecentActivity(final String str) {
        executeAsync(new Callable() { // from class: com.oculus.react.library.LibraryModule$$ExternalSyntheticLambda8
            @Override // java.util.concurrent.Callable
            public final Object call() {
                return LibraryModule.this.m72xbd7f2e6f(str);
            }
        }, "LibraryModule::updateRecentActivity");
    }

    public LibraryModule(C0QP c0qp) {
        super(c0qp);
        this.mInitialLibrary = null;
        this.mInitialLibraryLock = new ReentrantLock(true);
        this.mInitialLibraryPromise = null;
        this.mLibraryUpdateWindow = AnonymousClass000.A0j();
        this.mLastGlobalLibraryUpdate = 0L;
        this.mLibraryFetchesCount = new AtomicInteger();
        OVRLibrary.OnChangeListener onChangeListener = new OVRLibrary.OnChangeListener() { // from class: com.oculus.react.library.LibraryModule$$ExternalSyntheticLambda0
            @Override // com.oculus.libraryapi.OVRLibrary.OnChangeListener
            public final void onChange(String str) {
                LibraryModule.this.emitLibraryUpdate(str);
            }
        };
        this.mLibraryObserver = onChangeListener;
        OVRLibrary oVRLibrary = new OVRLibrary(c0qp);
        this.mOVRLibrary = oVRLibrary;
        oVRLibrary.registerAppsChangeListener(onChangeListener);
        fetchInitialLibraryAsync();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void emitLibraryUpdate(String str) {
        long elapsedRealtime = SystemClock.elapsedRealtime();
        Iterator A0o = AnonymousClass000.A0o(this.mLibraryUpdateWindow);
        while (A0o.hasNext()) {
            if (elapsedRealtime - C06920gn.A0E(AnonymousClass000.A0p(A0o).getValue()) > 1000) {
                A0o.remove();
            }
        }
        this.mLibraryUpdateWindow.put(str, Long.valueOf(elapsedRealtime));
        boolean containsKey = this.mLibraryUpdateWindow.containsKey(null);
        if (this.mLibraryUpdateWindow.size() <= 3) {
            WritableNativeMap writableNativeMap = new WritableNativeMap();
            if (str != null) {
                writableNativeMap.putString(FitnessTrackerMoveContract.Session.PACKAGE_NAME, str);
            } else {
                writableNativeMap.putNull(FitnessTrackerMoveContract.Session.PACKAGE_NAME);
            }
            AbstractC01850Ic.A00(getReactApplicationContext(), writableNativeMap, "LibraryModule_onLibraryUpdated");
            return;
        }
        if (elapsedRealtime - this.mLastGlobalLibraryUpdate > 1000 && !containsKey) {
            WritableNativeMap writableNativeMap2 = new WritableNativeMap();
            writableNativeMap2.putNull(FitnessTrackerMoveContract.Session.PACKAGE_NAME);
            AbstractC01850Ic.A00(getReactApplicationContext(), writableNativeMap2, "LibraryModule_onLibraryUpdated");
        }
        this.mLastGlobalLibraryUpdate = elapsedRealtime;
    }

    public static void executeAsync(final Callable callable, final Listener listener, final String str) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.react.library.LibraryModule$$ExternalSyntheticLambda1
            @Override // java.lang.Runnable
            public final void run() {
                LibraryModule.lambda$executeAsync$0(str, callable, listener);
            }
        });
    }

    public static ReadableMap getPermissionInfoResponse(String str, PackageManager packageManager) {
        com.oculus.os.pm.PackageManager.getInstance();
        WritableNativeMap writableNativeMap = new WritableNativeMap();
        writableNativeMap.putString("name", str);
        try {
            PermissionInfo permissionInfo = packageManager.getPermissionInfo(str, 0);
            String groupOfPermission = com.oculus.os.pm.PackageManager.getGroupOfPermission(permissionInfo);
            writableNativeMap.putString("groupName", groupOfPermission);
            writableNativeMap.putString(FitnessTrackerMoveContract.Session.PACKAGE_NAME, permissionInfo.packageName);
            CharSequence loadLabel = permissionInfo.loadLabel(packageManager);
            writableNativeMap.putString("label", loadLabel != null ? loadLabel.toString() : null);
            CharSequence loadDescription = permissionInfo.loadDescription(packageManager);
            writableNativeMap.putString(FitnessAchievementsContract.Achievements.DESCRIPTION, loadDescription != null ? loadDescription.toString() : null);
            writableNativeMap.putInt("protectionLevel", permissionInfo.getProtection());
            PermissionGroupInfo permissionGroupInfo = packageManager.getPermissionGroupInfo(groupOfPermission, 0);
            writableNativeMap.putInt("groupPriority", permissionGroupInfo.priority);
            CharSequence loadLabel2 = permissionGroupInfo.loadLabel(packageManager);
            writableNativeMap.putString("groupLabel", loadLabel2 != null ? loadLabel2.toString() : null);
            CharSequence loadDescription2 = permissionGroupInfo.loadDescription(packageManager);
            writableNativeMap.putString("groupDescription", loadDescription2 != null ? loadDescription2.toString() : null);
            return writableNativeMap;
        } catch (PackageManager.NameNotFoundException unused) {
            return writableNativeMap;
        }
    }

    /* renamed from: lambda$getInstalledAppPermissions$10$com-oculus-react-library-LibraryModule, reason: not valid java name */
    public /* synthetic */ ArrayList m66xb19bb8d4(String str) {
        try {
            String[] strArr = getReactApplicationContext().getPackageManager().getPackageInfo(str, 4096).requestedPermissions;
            ArrayList A0Q = AnonymousClass001.A0Q(strArr.length);
            for (String str2 : strArr) {
                A0Q.add(getPermissionInfoResponse(str2, getReactApplicationContext().getPackageManager()));
            }
            return A0Q;
        } catch (PackageManager.NameNotFoundException unused) {
            return null;
        }
    }

    /* renamed from: lambda$getPermissionInfoAsync$11$com-oculus-react-library-LibraryModule, reason: not valid java name */
    public /* synthetic */ ReadableMap m67xa29d5e55(String str) {
        return getPermissionInfoResponse(str, getReactApplicationContext().getPackageManager());
    }

    /* renamed from: lambda$isInstalledAsync$12$com-oculus-react-library-LibraryModule, reason: not valid java name */
    public /* synthetic */ Object m68xed74e1f7(String str, Promise promise) {
        try {
            getReactApplicationContext().getPackageManager().getPackageInfo(str, 0);
            promise.resolve(true);
            return null;
        } catch (PackageManager.NameNotFoundException unused) {
            promise.resolve(false);
            return null;
        }
    }

    public static void executeAsync(Callable callable, final String str) {
        executeAsync(callable, new Listener() { // from class: com.oculus.react.library.LibraryModule.1
            @Override // com.oculus.react.library.LibraryModule.Listener
            public void onSuccess(Object obj) {
            }

            @Override // com.oculus.react.library.LibraryModule.Listener
            public void onFailure(Throwable th) {
                Log.e(LibraryModule.MODULE_NAME, C000200j.A0E("UNHANDLED EXCEPTION caught during async operation: ", str), th);
            }
        }, str);
    }

    private void networkRefreshAsync(final RequestOrigin requestOrigin, final Promise promise) {
        executeAsync(new Callable() { // from class: com.oculus.react.library.LibraryModule$$ExternalSyntheticLambda4
            @Override // java.util.concurrent.Callable
            public final Object call() {
                return LibraryModule.this.m69xe020f4ac(requestOrigin, promise);
            }
        }, "LibraryModule::networkRefreshAsync");
    }
}
