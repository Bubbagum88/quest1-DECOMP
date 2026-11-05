package com.oculus.panelapp.library.fetchers;

import android.util.Log;
import androidx.lifecycle.LifecycleOwner;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.library.model.App;
import com.oculus.panelapp.library.utils.LibraryBackgroundExecutor;
import com.oculus.panelapp.library.utils.LibraryCacheHelper;
import com.oculus.panelapp.library.utils.LibraryUtils;
import java.util.List;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LibraryCacheFetcher {
    private static final String TAG = LoggingUtil.tag(LibraryFetcher.class);
    private final LibraryAppsCallback mLibraryAppCallback;
    private final LibraryCacheHelper mLibraryCacheHelper;
    private final LifecycleOwner mOwner;
    private final long mInitTime = System.currentTimeMillis();
    private boolean mIsFetching = false;
    private final LibraryBackgroundTaskDeduper mLibraryBackgroundTaskDeduper = new LibraryBackgroundTaskDeduper();

    public LibraryCacheFetcher(LifecycleOwner lifecycleOwner, LibraryCacheHelper libraryCacheHelper, LibraryAppsCallback libraryAppsCallback) {
        this.mOwner = lifecycleOwner;
        this.mLibraryCacheHelper = libraryCacheHelper;
        this.mLibraryAppCallback = libraryAppsCallback;
    }

    public void loadInitialAppsFromCacheAsync() {
        if (this.mIsFetching) {
            return;
        }
        this.mIsFetching = true;
        this.mLibraryBackgroundTaskDeduper.execute("CacheAppsFetch", new LibraryBackgroundExecutor<>(this.mOwner, new LibraryBackgroundExecutor.BackgroundRunnable() { // from class: com.oculus.panelapp.library.fetchers.-$$Lambda$LibraryCacheFetcher$tmpB2Z2_pznCLi2bqGh3SWTSeJQ
            @Override // com.oculus.panelapp.library.utils.LibraryBackgroundExecutor.BackgroundRunnable
            public final Object execute() {
                return this.f$0.onBgThread();
            }
        }, new LibraryBackgroundExecutor.ForegroundRunnable() { // from class: com.oculus.panelapp.library.fetchers.-$$Lambda$LibraryCacheFetcher$GrRpCmJHQJ_7WqwLZsn8Yl5WQVk
            @Override // com.oculus.panelapp.library.utils.LibraryBackgroundExecutor.ForegroundRunnable
            public final void execute(Object obj) {
                this.f$0.onUIThread((List) obj);
            }
        }, "Cache Apps Fetch"));
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public List<App> onBgThread() {
        Log.d(TAG, "Loading all apps from cache");
        return this.mLibraryCacheHelper.load();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onUIThread(@Nullable List<App> list) {
        long jCurrentTimeMillis = System.currentTimeMillis() - this.mInitTime;
        if (list == null || list.size() == 0) {
            Log.d(LibraryUtils.LIBRARY_TTI_TAG, String.format("Apps cache is invalid or empty, %dms after initialization started.", Long.valueOf(jCurrentTimeMillis)));
        } else {
            Log.d(LibraryUtils.LIBRARY_TTI_TAG, String.format("Apps cache fetched, %dms after initialization started.", Long.valueOf(jCurrentTimeMillis)));
            this.mLibraryAppCallback.setApps(list);
        }
        this.mIsFetching = false;
    }

    public boolean isFetching() {
        return this.mIsFetching;
    }
}
