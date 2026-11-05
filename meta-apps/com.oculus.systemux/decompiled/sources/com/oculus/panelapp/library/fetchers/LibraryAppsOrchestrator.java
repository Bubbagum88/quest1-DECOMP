package com.oculus.panelapp.library.fetchers;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.lifecycle.LifecycleOwner;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.systemuxconfig.SystemUXConfiguration;
import com.oculus.library.model.App;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.panelapp.library.fetchers.LibraryUnknownSourcesFetcher;
import com.oculus.panelapp.library.utils.LibraryCacheHelper;
import com.oculus.panelapp.library.utils.LibraryLogger;
import com.oculus.panelapp.library.utils.LibraryUtils;
import com.oculus.tablet.library.common.models.UnknownSource;
import com.oculus.vrshell.util.LibraryApiUtil;
import java.util.Iterator;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LibraryAppsOrchestrator {
    private static final String TAG = LoggingUtil.tag(LibraryAppsOrchestrator.class);
    private final Context mContext;
    private final LibraryCacheFetcher mLibraryCacheFetcher;
    private final LibraryCacheHelper mLibraryCacheHelper;
    private final LibraryFetcher mLibraryFetcher;
    private BroadcastReceiver mPackageChangeBroadcastReceiver;
    private final SystemUXConfiguration mSystemUXConfiguration;
    private final LibraryUnknownSourcesFetcher mUnknownSourcesFetcher;
    private boolean mIsAppsInitialized = false;
    private boolean mIsUnknownSourcesInitialized = false;
    private final OVRLibrary.OnChangeListener mAppsChangeListener = new OVRLibrary.OnChangeListener() { // from class: com.oculus.panelapp.library.fetchers.-$$Lambda$LibraryAppsOrchestrator$uJ8DsUEyzTDAhqWx2Z46QNc1rx0
        @Override // com.oculus.libraryapi.OVRLibrary.OnChangeListener
        public final void onChange(String str) {
            this.f$0.onAppsChanged(str);
        }
    };

    public LibraryAppsOrchestrator(Context context, LifecycleOwner lifecycleOwner, LibraryLogger libraryLogger, SystemUXConfiguration systemUXConfiguration, final LibraryAppsCallback libraryAppsCallback, final LibraryAppCallback libraryAppCallback, final LibraryUnknownSourcesFetcher.LibraryUnknownSourcesCallback libraryUnknownSourcesCallback) {
        this.mContext = context;
        this.mSystemUXConfiguration = systemUXConfiguration;
        this.mLibraryCacheHelper = new LibraryCacheHelper(this.mContext);
        this.mLibraryCacheFetcher = new LibraryCacheFetcher(lifecycleOwner, this.mLibraryCacheHelper, new LibraryAppsCallback() { // from class: com.oculus.panelapp.library.fetchers.-$$Lambda$LibraryAppsOrchestrator$JQw_1nm2wES1aMsk3Og63H-fSwU
            @Override // com.oculus.panelapp.library.fetchers.LibraryAppsCallback
            public final void setApps(List list) {
                this.f$0.lambda$new$0$LibraryAppsOrchestrator(libraryAppsCallback, list);
            }
        });
        this.mLibraryFetcher = new LibraryFetcher(lifecycleOwner, this.mContext, libraryLogger, new LibraryAppsCallback() { // from class: com.oculus.panelapp.library.fetchers.-$$Lambda$LibraryAppsOrchestrator$rlDRFnZ_lPZgPo7Dtx5UK_Nd9kc
            @Override // com.oculus.panelapp.library.fetchers.LibraryAppsCallback
            public final void setApps(List list) {
                this.f$0.lambda$new$1$LibraryAppsOrchestrator(libraryAppsCallback, list);
            }
        }, new LibraryAppCallback() { // from class: com.oculus.panelapp.library.fetchers.-$$Lambda$LibraryAppsOrchestrator$r7jivsxsP_PzR0ICozShLjJO9M8
            @Override // com.oculus.panelapp.library.fetchers.LibraryAppCallback
            public final void setApp(App app) {
                this.f$0.lambda$new$2$LibraryAppsOrchestrator(libraryAppCallback, app);
            }
        });
        this.mUnknownSourcesFetcher = new LibraryUnknownSourcesFetcher(lifecycleOwner, this.mContext, libraryLogger, new LibraryUnknownSourcesFetcher.LibraryUnknownSourcesCallback() { // from class: com.oculus.panelapp.library.fetchers.-$$Lambda$LibraryAppsOrchestrator$a3n2e33TbzVs4xqMG14ucGe-E-8
            @Override // com.oculus.panelapp.library.fetchers.LibraryUnknownSourcesFetcher.LibraryUnknownSourcesCallback
            public final void setUnkownSources(List list) {
                this.f$0.lambda$new$3$LibraryAppsOrchestrator(libraryUnknownSourcesCallback, list);
            }
        });
        initOCMSListener();
        initializePackageChangeBroadcastReceiver();
    }

    public /* synthetic */ void lambda$new$0$LibraryAppsOrchestrator(LibraryAppsCallback libraryAppsCallback, List list) {
        if (this.mIsAppsInitialized) {
            Log.d(TAG, "Apps cache fetched but abandoned because the initial OCMS fetch is already finished.");
            return;
        }
        libraryAppsCallback.setApps(list);
        markAppsInitializedIfNotYet();
        Log.d(TAG, "Apps fetched from cache: ");
        logApps(list);
    }

    public /* synthetic */ void lambda$new$1$LibraryAppsOrchestrator(LibraryAppsCallback libraryAppsCallback, List list) {
        if (!list.isEmpty()) {
            libraryAppsCallback.setApps(list);
            markAppsInitializedIfNotYet();
            if (this.mSystemUXConfiguration.isCacheLibraryAppsEnabled) {
                this.mLibraryCacheHelper.save(list);
            }
            Log.d(TAG, "Apps fetched: ");
            logApps(list);
            return;
        }
        Log.d(TAG, "OCMS returned empty apps which means it is not initialized");
    }

    public /* synthetic */ void lambda$new$2$LibraryAppsOrchestrator(LibraryAppCallback libraryAppCallback, App app) {
        libraryAppCallback.setApp(app);
        Log.d(TAG, "App fetched: ");
        logApp(app);
    }

    public /* synthetic */ void lambda$new$3$LibraryAppsOrchestrator(LibraryUnknownSourcesFetcher.LibraryUnknownSourcesCallback libraryUnknownSourcesCallback, List list) {
        libraryUnknownSourcesCallback.setUnkownSources(list);
        markUnknownSourcesInitializedIfNotYet();
        Log.d(TAG, "Unknown Sources: ");
        logUnknownSources(list);
    }

    private void logUnknownSources(List<UnknownSource> list) {
        for (UnknownSource unknownSource : list) {
            Log.d(TAG, "UnknownSource: " + unknownSource.getComponentName());
        }
    }

    private void logApps(List<App> list) {
        Iterator<App> it = list.iterator();
        while (it.hasNext()) {
            logApp(it.next());
        }
    }

    private void logApp(App app) {
        Log.d(TAG, "App: " + app.packageName + " status: " + app.status + " downloadedSizeBytes: " + app.downloadedSizeBytes + " downloadSizeBytes: " + app.downloadSizeBytes);
    }

    public void fetch() {
        this.mUnknownSourcesFetcher.fetchUnknownSourcesAsync();
        if (this.mSystemUXConfiguration.isOCMSFetchAppsEnabled) {
            this.mLibraryFetcher.fetchHorizonAppsAsync();
        }
        if (this.mSystemUXConfiguration.isCacheLibraryAppsEnabled) {
            this.mLibraryCacheFetcher.loadInitialAppsFromCacheAsync();
        }
    }

    public void markUnknownSourcesInitializedIfNotYet() {
        if (this.mIsUnknownSourcesInitialized) {
            Log.d(TAG, "Unknown sources are already marked as initialized, omitting marking again.");
        } else {
            this.mIsUnknownSourcesInitialized = true;
        }
    }

    public void markAppsInitializedIfNotYet() {
        if (this.mIsAppsInitialized) {
            Log.d(TAG, "Apps are already marked as initialized, omitting marking again.");
        } else {
            this.mIsAppsInitialized = true;
        }
    }

    public boolean isUnknownSourcesInitialized() {
        return this.mIsUnknownSourcesInitialized;
    }

    private void initOCMSListener() {
        if (this.mSystemUXConfiguration.isOCMSFetchAppsEnabled) {
            LibraryApiUtil.registerAppsChangeListener(this.mContext, this.mAppsChangeListener);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onAppsChanged(String str) {
        if (TextUtils.isEmpty(str)) {
            Log.d(LibraryUtils.LIBRARY_SYNCING_TAG, "Received whole library update signal from OCMS");
            this.mLibraryFetcher.fetchHorizonAppsAsync();
        } else if (this.mIsAppsInitialized) {
            Log.d(LibraryUtils.LIBRARY_SYNCING_TAG, String.format("Received single app update signal from OCMS for: %s", str));
            this.mLibraryFetcher.fetchHorizonAppAsync(str);
        } else {
            Log.d(LibraryUtils.LIBRARY_SYNCING_TAG, "Received single app changed from OCMS but apps are not initialized");
        }
    }

    private void initializePackageChangeBroadcastReceiver() {
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("android.intent.action.PACKAGE_ADDED");
        intentFilter.addAction("android.intent.action.PACKAGE_REPLACED");
        intentFilter.addAction("android.intent.action.PACKAGE_REMOVED");
        intentFilter.addAction("android.intent.action.PACKAGE_FULLY_REMOVED");
        intentFilter.addDataScheme("package");
        this.mPackageChangeBroadcastReceiver = new BroadcastReceiver() { // from class: com.oculus.panelapp.library.fetchers.LibraryAppsOrchestrator.1
            @Override // android.content.BroadcastReceiver
            public void onReceive(Context context, Intent intent) {
                String action = intent.getAction();
                if ("android.intent.action.PACKAGE_ADDED".equals(action) || "android.intent.action.PACKAGE_REPLACED".equals(action) || "android.intent.action.PACKAGE_REMOVED".equals(action) || "android.intent.action.PACKAGE_FULLY_REMOVED".equals(action)) {
                    Log.d(LibraryUtils.LIBRARY_SYNCING_TAG, "Received Unknown Sources library update signal");
                    LibraryAppsOrchestrator.this.mUnknownSourcesFetcher.fetchUnknownSourcesAsync();
                }
            }
        };
        this.mContext.registerReceiver(this.mPackageChangeBroadcastReceiver, intentFilter);
    }

    public int getPendingTaskFetches() {
        return this.mLibraryFetcher.getPendingTaskFetches() + (this.mLibraryCacheFetcher.isFetching() ? 1 : 0) + (this.mUnknownSourcesFetcher.isFetchingUnknownSources() ? 1 : 0);
    }

    @Nullable
    public Exception getLastError() {
        Exception lastError = this.mLibraryFetcher.getLastError();
        return lastError != null ? lastError : this.mUnknownSourcesFetcher.getLastError();
    }

    public void saveApps(List<App> list) {
        this.mLibraryCacheHelper.save(list);
    }

    public void destroy() {
        LibraryFetcher libraryFetcher = this.mLibraryFetcher;
        if (libraryFetcher != null) {
            libraryFetcher.destroy();
        }
        this.mContext.unregisterReceiver(this.mPackageChangeBroadcastReceiver);
        LibraryApiUtil.unregisterAppsChangeListener(this.mContext, this.mAppsChangeListener);
    }
}
