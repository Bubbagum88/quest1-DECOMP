package com.oculus.modules;

import android.content.Context;
import android.content.pm.PackageManager;
import android.content.pm.PermissionGroupInfo;
import android.content.pm.PermissionInfo;
import android.content.res.Resources;
import android.os.Bundle;
import android.os.ResultReceiver;
import android.os.SystemClock;
import android.util.Log;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.appmanager.info.model.RequestOrigin;
import com.oculus.common.build.BuildConfig;
import com.oculus.fitnesstracker.database.achievements.FitnessAchievementsContract;
import com.oculus.library.model.App;
import com.oculus.library.model.Image;
import com.oculus.library.model.InstallerCallback;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.modules.codegen.LibraryModule;
import com.oculus.modules.codegen.Resolver;
import com.oculus.panellib.Qpl;
import com.oculus.panellib.SystraceBlock;
import com.oculus.panellib.ThreadExecutor;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.Callable;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.locks.ReentrantLock;
import java.util.concurrent.locks.ReentrantReadWriteLock;
import javax.annotation.Nonnull;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class LibraryModuleImpl extends LibraryModule {
    private static final String INTENT_CATEGORY_VR = "com.oculus.intent.category.VR";
    private static final int LIBRARY_UPDATE_WINDOW_COUNT = 3;
    private static final long LIBRARY_UPDATE_WINDOW_SIZE = 1000;
    private static final int MAX_LIBRARY_FETCHES_TO_QPL_LOG = 5;
    private static final String METADATA_KEY_VR_MODE = "com.samsung.android.vr.application.mode";
    private static final String METADATA_VR_MODE_DUAL = "dual";
    private static final String METADATA_VR_MODE_VR_ONLY = "vr_only";
    private static final String REQUESTED_FEATURE_HAND_TRACKING = "oculus.software.handtracking";
    private static final String TAG = "LibraryModuleImpl";
    private static LibraryModuleImpl mInstance;
    private static OVRLibrary sOVRLibraryInstance;
    private final Context mContext;
    private static final ReentrantReadWriteLock mInstanceLock = new ReentrantReadWriteLock(true);
    private static final List<String> mLibraryChangeEvents = new ArrayList();
    private static final ReentrantLock mLibraryChangeEventsLock = new ReentrantLock(true);
    private static List<LibraryModule.Entitlement> mLibrary = null;
    private static final ReentrantLock mLibraryLock = new ReentrantLock(true);
    private static Resolver<List<LibraryModule.Entitlement>> mLibraryResolver = null;
    private static final AtomicInteger mLibraryFetchesCount = new AtomicInteger();
    private static final Map<String, Long> mLibraryUpdateWindow = new HashMap();
    private static long mLastGlobalLibraryUpdate = 0;

    public LibraryModuleImpl(Context context) {
        this.mContext = context;
        ReentrantReadWriteLock reentrantReadWriteLock = mInstanceLock;
        reentrantReadWriteLock.writeLock().lock();
        try {
            mInstance = this;
            reentrantReadWriteLock.writeLock().unlock();
        } catch (Throwable th) {
            mInstanceLock.writeLock().unlock();
            throw th;
        }
    }

    @Override // com.oculus.modules.codegen.LibraryModule
    public final void shutdownModule() {
        ReentrantReadWriteLock reentrantReadWriteLock = mInstanceLock;
        reentrantReadWriteLock.writeLock().lock();
        try {
            mInstance = null;
            reentrantReadWriteLock.writeLock().unlock();
        } catch (Throwable th) {
            mInstanceLock.writeLock().unlock();
            throw th;
        }
    }

    private static LibraryModule.AppImage convertImageToAppImage(Map<Image.ImageName, Image> map, Image.ImageName imageName) {
        Image image = map.get(imageName);
        if (image == null) {
            return null;
        }
        LibraryModule.AppImage appImage = new LibraryModule.AppImage();
        appImage.uri = image.uri;
        appImage.width = image.width;
        appImage.height = image.height;
        return appImage;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static LibraryModule.Entitlement convertAppToEntitlement(App app) {
        LibraryModule.Entitlement entitlement = new LibraryModule.Entitlement();
        entitlement.id = app.id;
        entitlement.packageName = app.packageName;
        entitlement.status = LibraryModule.Status.valueOf(app.status.name());
        entitlement.displayName = app.displayName;
        entitlement.category = LibraryModule.Category.valueOf(app.category.name());
        entitlement.downloadedSizeBytes = app.downloadedSizeBytes;
        entitlement.downloadSizeBytes = app.downloadSizeBytes;
        entitlement.comfortRating = LibraryModule.ComfortRating.valueOf(app.comfortRating.name());
        entitlement.versionCode = app.versionCode;
        entitlement.latestVersionCode = app.latestVersionCode;
        entitlement.latestTargetSdkVersion = app.latestTargetSdkVersion;
        entitlement.microphoneUsage = LibraryModule.MicrophoneUsage.valueOf(app.microphoneUsage.name());
        entitlement.minimalContentDownloadSizeBytes = app.minimalContentDownloadSize;
        entitlement.minRecommendedVersionCode = app.minRecommendedVersionCode;
        entitlement.minRequiredVersionCode = app.minRequiredVersionCode;
        entitlement.isDemoOf = app.isDemoOf;
        entitlement.platform = LibraryModule.Platform.valueOf(app.platform.name());
        entitlement.headTracking = LibraryModule.HeadTrackingMode.valueOf(app.headTracking.name());
        entitlement.grantTimeMs = app.grantTimeMs;
        entitlement.grantReason = LibraryModule.EntitlementGrantReason.valueOf(app.grantReason.name());
        entitlement.trustedBinaryStatus = app.trustedBinaryStatus;
        entitlement.cloudStorageStatus = LibraryModule.CloudStorageStatus.valueOf(app.cloudStorageStatus.name());
        entitlement.isUnseen = app.isUnseen;
        entitlement.isTest = app.isTest;
        entitlement.recentActivityMs = app.recentActivityMs;
        entitlement.apkFullSizeBytes = app.apkFullSizeBytes;
        entitlement.isConcept = app.isConcept;
        entitlement.hasUpdate = app.hasUpdate();
        entitlement.applicationGroupingId = app.applicationGroupingId;
        LibraryModule.EntitlementImages entitlementImages = new LibraryModule.EntitlementImages();
        entitlementImages.SOURCE_MAIN = convertImageToAppImage(app.images, Image.ImageName.SOURCE_MAIN);
        entitlementImages.SOURCE_SQUARE = convertImageToAppImage(app.images, Image.ImageName.SOURCE_SQUARE);
        entitlementImages.SOURCE_TINY = convertImageToAppImage(app.images, Image.ImageName.SOURCE_TINY);
        entitlementImages.LANDSCAPE_SMALL = convertImageToAppImage(app.images, Image.ImageName.LANDSCAPE_SMALL);
        entitlementImages.HERO = convertImageToAppImage(app.images, Image.ImageName.HERO);
        entitlement.images = entitlementImages;
        ArrayList arrayList = new ArrayList();
        Iterator<String> it = app.latestPermissions.iterator();
        while (it.hasNext()) {
            arrayList.add(it.next());
        }
        entitlement.latestPermissions = arrayList;
        LibraryModule.EnvironmentSource environmentSource = new LibraryModule.EnvironmentSource();
        environmentSource.id = app.environmentSourceId;
        environmentSource.displayName = app.environmentSourceDisplayName;
        entitlement.environmentSource = environmentSource;
        return entitlement;
    }

    public static void fetchInitialLibraryAsync(final Context context) {
        int andIncrement = mLibraryFetchesCount.getAndIncrement();
        final String format = andIncrement < 5 ? andIncrement > 0 ? String.format("fetch_library_%d", Integer.valueOf(andIncrement)) : "fetch_library" : null;
        if (format != null) {
            Qpl.markerPointStart(Qpl.QPL_MARKER_INIT, format);
        }
        ThreadExecutor.getInstance().execute(new Callable<Void>() { // from class: com.oculus.modules.LibraryModuleImpl.1
            @Override // java.util.concurrent.Callable
            public Void call() {
                App[] allApps = LibraryModuleImpl.getOVRLibraryInstance(context).getAllApps();
                if (allApps == null) {
                    Log.e(LibraryModuleImpl.TAG, "Received null apps from OVRLibrary");
                    if (LibraryModuleImpl.mLibraryResolver != null) {
                        LibraryModuleImpl.mLibraryResolver.reject(new Exception("Received null apps from OVRLibrary"));
                    }
                    return null;
                }
                try {
                    ArrayList arrayList = new ArrayList(allApps.length);
                    SystraceBlock systraceBlock = new SystraceBlock(LibraryModuleImpl.TAG, "convertAppToEntitlement");
                    try {
                        for (App app : allApps) {
                            arrayList.add(LibraryModuleImpl.convertAppToEntitlement(app));
                        }
                        systraceBlock.close();
                        LibraryModuleImpl.mLibraryLock.lock();
                        try {
                            if (LibraryModuleImpl.mLibraryResolver != null) {
                                LibraryModuleImpl.mLibraryResolver.resolve(arrayList);
                            } else {
                                List unused = LibraryModuleImpl.mLibrary = arrayList;
                            }
                            return null;
                        } finally {
                            LibraryModuleImpl.mLibraryLock.unlock();
                        }
                    } catch (Throwable th) {
                        try {
                            systraceBlock.close();
                        } catch (Throwable unused2) {
                        }
                        throw th;
                    }
                } finally {
                    String str = format;
                    if (str != null) {
                        Qpl.markerPointEnd(Qpl.QPL_MARKER_INIT, str);
                    }
                }
            }
        }, "LibraryModuleImpl::fetchInitialLibraryAsync");
    }

    public static void registerLibraryChangeListener(Context context) {
        getOVRLibraryInstance(context).registerAppsChangeListener(new OVRLibrary.OnChangeListener() { // from class: com.oculus.modules.LibraryModuleImpl.2
            @Override // com.oculus.libraryapi.OVRLibrary.OnChangeListener
            public void onChange(String str) {
                LibraryModuleImpl.mInstanceLock.readLock().lock();
                try {
                    if (LibraryModuleImpl.mInstance != null) {
                        LibraryModuleImpl.mInstance.emitLibraryUpdate(str);
                    } else {
                        LibraryModuleImpl.mLibraryChangeEventsLock.lock();
                        try {
                            LibraryModuleImpl.mLibraryChangeEvents.add(str);
                        } finally {
                            LibraryModuleImpl.mLibraryChangeEventsLock.unlock();
                        }
                    }
                } finally {
                    LibraryModuleImpl.mInstanceLock.readLock().unlock();
                }
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static OVRLibrary getOVRLibraryInstance(Context context) {
        if (sOVRLibraryInstance == null) {
            sOVRLibraryInstance = new OVRLibrary(context);
        }
        return sOVRLibraryInstance;
    }

    @Override // com.oculus.modules.codegen.LibraryModule
    public final boolean checkIfAssetExistsInApkImpl(String str, String str2) {
        try {
            PackageManager packageManager = this.mContext.getPackageManager();
            if (packageManager == null) {
                Log.e(MODULE_NAME, "PackageManager is null in checkIfAssetExistsInApkImpl method");
                return false;
            }
            String[] list = packageManager.getResourcesForApplication(str).getAssets().list(BuildConfig.PROVIDER_SUFFIX);
            if (list == null) {
                Log.e(MODULE_NAME, "PackageManager resources getAssets method returns null in checkIfAssetExistsInApkImpl method");
                return false;
            }
            return Arrays.asList(list).contains(str2);
        } catch (PackageManager.NameNotFoundException | Resources.NotFoundException | IOException e) {
            Log.e(MODULE_NAME, "Exception while checking if asset " + str2 + " exists in package " + str, e);
            return false;
        }
    }

    @Override // com.oculus.modules.codegen.LibraryModule
    public final void getInitialLibraryImpl(Resolver<List<LibraryModule.Entitlement>> resolver) {
        SystraceBlock systraceBlock = new SystraceBlock(TAG, "getInitialLibraryImpl");
        try {
            ReentrantLock reentrantLock = mLibraryLock;
            reentrantLock.lock();
            try {
                List<LibraryModule.Entitlement> list = mLibrary;
                if (list != null) {
                    resolver.resolve(list);
                    mLibrary = null;
                } else {
                    mLibraryResolver = resolver;
                }
                reentrantLock.unlock();
                mLibraryChangeEventsLock.lock();
                try {
                    Iterator<String> it = mLibraryChangeEvents.iterator();
                    while (it.hasNext()) {
                        emitLibraryUpdate(it.next());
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

    /* JADX INFO: Access modifiers changed from: private */
    public void emitLibraryUpdate(String str) {
        long elapsedRealtime = SystemClock.elapsedRealtime();
        mLibraryChangeEventsLock.lock();
        try {
            Iterator<Map.Entry<String, Long>> it = mLibraryUpdateWindow.entrySet().iterator();
            while (it.hasNext()) {
                if (elapsedRealtime - it.next().getValue().longValue() > LIBRARY_UPDATE_WINDOW_SIZE) {
                    it.remove();
                }
            }
            Map<String, Long> map = mLibraryUpdateWindow;
            map.put(str, Long.valueOf(elapsedRealtime));
            boolean containsKey = map.containsKey(null);
            int size = map.size();
            mLibraryChangeEventsLock.unlock();
            if (size > 3) {
                if (elapsedRealtime - mLastGlobalLibraryUpdate > LIBRARY_UPDATE_WINDOW_SIZE && !containsKey) {
                    LibraryModule.LibraryUpdate libraryUpdate = new LibraryModule.LibraryUpdate();
                    libraryUpdate.packageName = null;
                    emitOnLibraryUpdated(libraryUpdate);
                }
                mLastGlobalLibraryUpdate = elapsedRealtime;
                return;
            }
            LibraryModule.LibraryUpdate libraryUpdate2 = new LibraryModule.LibraryUpdate();
            libraryUpdate2.packageName = str;
            emitOnLibraryUpdated(libraryUpdate2);
        } catch (Throwable th) {
            mLibraryChangeEventsLock.unlock();
            throw th;
        }
    }

    @Override // com.oculus.modules.codegen.LibraryModule
    public final void fetchLibraryAsyncImpl(final Resolver<List<LibraryModule.Entitlement>> resolver) {
        ThreadExecutor.getInstance().execute(new Callable<Void>() { // from class: com.oculus.modules.LibraryModuleImpl.3
            @Override // java.util.concurrent.Callable
            public Void call() {
                App[] allApps = LibraryModuleImpl.getOVRLibraryInstance(LibraryModuleImpl.this.mContext).getAllApps();
                if (allApps == null) {
                    resolver.reject(new Exception("Received null apps from OVRLibrary"));
                    return null;
                }
                ArrayList arrayList = new ArrayList(allApps.length);
                SystraceBlock systraceBlock = new SystraceBlock(LibraryModuleImpl.TAG, "convertAppToEntitlement");
                try {
                    for (App app : allApps) {
                        arrayList.add(LibraryModuleImpl.convertAppToEntitlement(app));
                    }
                    systraceBlock.close();
                    resolver.resolve(arrayList);
                    return null;
                } catch (Throwable th) {
                    try {
                        systraceBlock.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            }
        }, "LibraryModuleImpl::fetchLibraryAsyncImpl");
    }

    @Override // com.oculus.modules.codegen.LibraryModule
    public final void fetchLibraryItemAsyncImpl(final String str, final Resolver<LibraryModule.Entitlement> resolver) {
        ThreadExecutor.getInstance().execute(new Callable<Void>() { // from class: com.oculus.modules.LibraryModuleImpl.4
            @Override // java.util.concurrent.Callable
            public Void call() {
                App app = LibraryModuleImpl.getOVRLibraryInstance(LibraryModuleImpl.this.mContext).getApp(str);
                if (app != null) {
                    resolver.resolve(LibraryModuleImpl.convertAppToEntitlement(app));
                    return null;
                }
                String format = String.format("Received null app from OVRLibrary for package name %s", str);
                Log.e(LibraryModuleImpl.TAG, format);
                resolver.reject(new Exception(format));
                return null;
            }
        }, "LibraryModuleImpl::fetchLibraryItemAsyncImpl");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public RequestOrigin getRequestOriginFromString(String str) {
        try {
            return RequestOrigin.valueOf(str);
        } catch (IllegalArgumentException unused) {
            Log.e(TAG, "Illegal request origin " + str);
            return RequestOrigin.UNKNOWN;
        }
    }

    public final void downloadAndInstall(final String str, final RequestOrigin requestOrigin, final InstallerCallback installerCallback) {
        final OVRLibrary oVRLibraryInstance = getOVRLibraryInstance(this.mContext);
        Log.i(TAG, "requesting install via OVRLibrary for " + str);
        ThreadExecutor.getInstance().execute(new Callable<Void>() { // from class: com.oculus.modules.LibraryModuleImpl.5
            @Override // java.util.concurrent.Callable
            public Void call() {
                oVRLibraryInstance.downloadAndInstall(str, requestOrigin, installerCallback);
                return null;
            }
        });
    }

    @Override // com.oculus.modules.codegen.LibraryModule
    public final void downloadAndInstallAsyncImpl(final String str, final LibraryModule.LibraryRequestOrigin libraryRequestOrigin, final Resolver<Void> resolver) {
        Log.i(TAG, "requesting install via OVRLibrary for " + str);
        final OVRLibrary oVRLibraryInstance = getOVRLibraryInstance(this.mContext);
        final InstallerCallback installerCallback = new InstallerCallback() { // from class: com.oculus.modules.LibraryModuleImpl.6
            @Override // com.oculus.library.model.InstallerCallback
            public void onInstallerResult(InstallerResult installerResult) {
                if (installerResult.isSuccess()) {
                    resolver.resolve(null);
                } else {
                    resolver.reject(new Exception(installerResult.error.toString()));
                }
            }
        };
        ThreadExecutor.getInstance().execute(new Callable<Void>() { // from class: com.oculus.modules.LibraryModuleImpl.7
            @Override // java.util.concurrent.Callable
            public Void call() {
                oVRLibraryInstance.downloadAndInstall(str, LibraryModuleImpl.this.getRequestOriginFromString(libraryRequestOrigin.name()), installerCallback);
                return null;
            }
        });
    }

    @Override // com.oculus.modules.codegen.LibraryModule
    public final void cancelDownloadImpl(final String str) {
        Log.i(TAG, "requesting cancel via OVRLibrary for " + str);
        ThreadExecutor.getInstance().execute(new Callable<Void>() { // from class: com.oculus.modules.LibraryModuleImpl.8
            @Override // java.util.concurrent.Callable
            public Void call() {
                LibraryModuleImpl.getOVRLibraryInstance(LibraryModuleImpl.this.mContext).cancelDownload(str, null);
                return null;
            }
        });
    }

    @Override // com.oculus.modules.codegen.LibraryModule
    public final void reinstallImpl(final String str, final LibraryModule.LibraryRequestOrigin libraryRequestOrigin, final Resolver<Void> resolver) {
        Log.i(TAG, "requesting reinstall via OVRLibrary for new " + str);
        final OVRLibrary oVRLibraryInstance = getOVRLibraryInstance(this.mContext);
        final InstallerCallback installerCallback = new InstallerCallback() { // from class: com.oculus.modules.LibraryModuleImpl.9
            @Override // com.oculus.library.model.InstallerCallback
            public void onInstallerResult(InstallerResult installerResult) {
                if (installerResult.isSuccess()) {
                    resolver.resolve(null);
                } else {
                    resolver.reject(new Exception(installerResult.error.toString()));
                }
            }
        };
        ThreadExecutor.getInstance().execute(new Callable<Void>() { // from class: com.oculus.modules.LibraryModuleImpl.10
            @Override // java.util.concurrent.Callable
            public Void call() {
                Log.i(LibraryModuleImpl.TAG, "requesting reinstall:  UnInstall " + str);
                oVRLibraryInstance.uninstall(str, LibraryModuleImpl.this.getRequestOriginFromString(libraryRequestOrigin.name()), new InstallerCallback() { // from class: com.oculus.modules.LibraryModuleImpl.10.1
                    @Override // com.oculus.library.model.InstallerCallback
                    public void onInstallerResult(InstallerResult installerResult) {
                        Log.i(LibraryModuleImpl.TAG, "requesting reinstall:  Download" + str);
                        oVRLibraryInstance.downloadAndInstall(str, LibraryModuleImpl.this.getRequestOriginFromString(libraryRequestOrigin.name()), installerCallback);
                    }
                });
                return null;
            }
        });
    }

    @Override // com.oculus.modules.codegen.LibraryModule
    public final void uninstallImpl(final String str, final LibraryModule.LibraryRequestOrigin libraryRequestOrigin, final Resolver<Void> resolver) {
        Log.i(TAG, "requesting uninstall via OVRLibrary for " + str);
        final OVRLibrary oVRLibraryInstance = getOVRLibraryInstance(this.mContext);
        final InstallerCallback installerCallback = new InstallerCallback() { // from class: com.oculus.modules.LibraryModuleImpl.11
            @Override // com.oculus.library.model.InstallerCallback
            public void onInstallerResult(InstallerResult installerResult) {
                if (installerResult.error == null) {
                    resolver.resolve(null);
                } else {
                    resolver.reject(new Exception(installerResult.error.toString()));
                }
            }
        };
        ThreadExecutor.getInstance().execute(new Callable<Void>() { // from class: com.oculus.modules.LibraryModuleImpl.12
            @Override // java.util.concurrent.Callable
            public Void call() {
                oVRLibraryInstance.uninstall(str, LibraryModuleImpl.this.getRequestOriginFromString(libraryRequestOrigin.name()), installerCallback);
                return null;
            }
        });
    }

    @Override // com.oculus.modules.codegen.LibraryModule
    public final void updateRecentActivityImpl(final String str) {
        final OVRLibrary oVRLibraryInstance = getOVRLibraryInstance(this.mContext);
        ThreadExecutor.getInstance().execute(new Callable<Void>() { // from class: com.oculus.modules.LibraryModuleImpl.13
            @Override // java.util.concurrent.Callable
            public Void call() {
                oVRLibraryInstance.save(new App.Editor(str).withRecentActivityMs(System.currentTimeMillis()));
                return null;
            }
        });
    }

    @Override // com.oculus.modules.codegen.LibraryModule
    public final void networkRefreshAsyncImpl(final Resolver<Void> resolver) {
        ThreadExecutor.getInstance().execute(new Callable<Void>() { // from class: com.oculus.modules.LibraryModuleImpl.14
            @Override // java.util.concurrent.Callable
            public Void call() {
                LibraryModuleImpl.getOVRLibraryInstance(LibraryModuleImpl.this.mContext).refetch(new ResultReceiver(null) { // from class: com.oculus.modules.LibraryModuleImpl.14.1
                    @Override // android.os.ResultReceiver
                    protected void onReceiveResult(int i, Bundle bundle) {
                        if (!(i == 0)) {
                            Log.e(LibraryModuleImpl.TAG, "Unable to refresh OVRLibrary");
                            resolver.reject(new Exception("Unable to refresh OVRLibrary"));
                        } else {
                            resolver.resolve(null);
                        }
                    }
                });
                return null;
            }
        });
    }

    @Override // com.oculus.modules.codegen.LibraryModule
    public final void getInstalledAppPermissionsImpl(final String str, final Resolver<List<JSONObject>> resolver) {
        ThreadExecutor.getInstance().execute(new Callable<ArrayList<JSONObject>>() { // from class: com.oculus.modules.LibraryModuleImpl.15
            @Override // java.util.concurrent.Callable
            public ArrayList<JSONObject> call() throws JSONException {
                try {
                    String[] strArr = LibraryModuleImpl.this.mContext.getPackageManager().getPackageInfo(str, 4096).requestedPermissions;
                    ArrayList<JSONObject> arrayList = new ArrayList<>(strArr.length);
                    for (String str2 : strArr) {
                        try {
                            arrayList.add(LibraryModuleImpl.getPermissionInfoResponse(LibraryModuleImpl.this.mContext, str2));
                        } catch (JSONException e) {
                            Log.e(LibraryModuleImpl.TAG, "Exception while parsing permissions");
                            throw e;
                        }
                    }
                    return arrayList;
                } catch (PackageManager.NameNotFoundException unused) {
                    return null;
                }
            }
        }, new FutureCallback<ArrayList<JSONObject>>() { // from class: com.oculus.modules.LibraryModuleImpl.16
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(@Nullable ArrayList<JSONObject> arrayList) {
                if (arrayList == null) {
                    resolver.reject(new Exception("Received null permission response"));
                } else {
                    resolver.resolve(arrayList);
                }
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(@Nonnull Throwable th) {
                Log.e(LibraryModuleImpl.TAG, "Exception while fetching install app permissions", th);
                resolver.reject(th);
            }
        });
    }

    @Override // com.oculus.modules.codegen.LibraryModule
    public final void getPermissionInfoAsyncImpl(final String str, final Resolver<JSONObject> resolver) {
        ThreadExecutor.getInstance().execute(new Callable<JSONObject>() { // from class: com.oculus.modules.LibraryModuleImpl.17
            @Override // java.util.concurrent.Callable
            public JSONObject call() throws JSONException {
                return LibraryModuleImpl.getPermissionInfoResponse(LibraryModuleImpl.this.mContext, str);
            }
        }, new FutureCallback<JSONObject>() { // from class: com.oculus.modules.LibraryModuleImpl.18
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(@Nullable JSONObject jSONObject) {
                if (jSONObject == null) {
                    resolver.reject(new Exception("Received null permission response"));
                } else {
                    resolver.resolve(jSONObject);
                }
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(@Nonnull Throwable th) {
                Log.e(LibraryModuleImpl.TAG, "Exception while fetching permission info", th);
                resolver.reject(th);
            }
        });
    }

    public static JSONObject getPermissionInfoResponse(Context context, String str) throws JSONException {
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
            jSONObject.put(FitnessAchievementsContract.Achievements.DESCRIPTION, permissionInfo.loadDescription(packageManager));
            jSONObject.put("protectionLevel", permissionInfo.protectionLevel);
            PermissionGroupInfo permissionGroupInfo = packageManager.getPermissionGroupInfo(groupOfPermission, 0);
            jSONObject.put("groupPriority", permissionGroupInfo.priority);
            jSONObject.put("groupLabel", permissionGroupInfo.loadLabel(packageManager));
            jSONObject.put("groupDescription", permissionGroupInfo.loadDescription(packageManager));
        } catch (PackageManager.NameNotFoundException unused) {
        }
        return jSONObject;
    }

    @Override // com.oculus.modules.codegen.LibraryModule
    public final void isInstalledAsyncImpl(final String str, final Resolver<Boolean> resolver) {
        ThreadExecutor.getInstance().execute(new Callable<Void>() { // from class: com.oculus.modules.LibraryModuleImpl.19
            @Override // java.util.concurrent.Callable
            public Void call() {
                try {
                    LibraryModuleImpl.this.mContext.getPackageManager().getPackageInfo(str, 0);
                    resolver.resolve(Boolean.TRUE);
                    return null;
                } catch (PackageManager.NameNotFoundException unused) {
                    resolver.resolve(Boolean.FALSE);
                    return null;
                }
            }
        });
    }
}
