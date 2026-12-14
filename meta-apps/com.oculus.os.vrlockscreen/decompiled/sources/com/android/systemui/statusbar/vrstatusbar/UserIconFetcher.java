package com.android.systemui.statusbar.vrstatusbar;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.graphics.Bitmap;
import android.os.AsyncTask;
import android.os.Looper;
import android.os.UserHandle;
import android.os.UserManager;
import android.util.LruCache;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public final class UserIconFetcher {
    private final LruCache<Integer, CacheItem> mCache = new LruCache<>(UserManager.getMaxSupportedUsers());
    private final Context mContext;

    public interface FetchCallback {
        void onFetchComplete(Bitmap bitmap);
    }

    UserIconFetcher(Context context) {
        assertIsMainThread();
        this.mContext = context;
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("android.intent.action.USER_REMOVED");
        intentFilter.addAction("android.intent.action.USER_INFO_CHANGED");
        this.mContext.registerReceiverAsUser(new UserChangesReceiver(), UserHandle.SYSTEM, intentFilter, null, null);
    }

    public Fetch fetch(int i, FetchCallback fetchCallback) {
        boolean z;
        assertIsMainThread();
        CacheItem cacheItem = this.mCache.get(Integer.valueOf(i));
        if (cacheItem != null && cacheItem.mIsFetched) {
            if (fetchCallback != null) {
                fetchCallback.onFetchComplete(cacheItem.mIcon);
            }
            return null;
        }
        if (cacheItem == null) {
            cacheItem = new CacheItem();
            this.mCache.put(Integer.valueOf(i), cacheItem);
            z = true;
        } else {
            z = false;
        }
        Fetch fetch = new Fetch(fetchCallback);
        if (fetchCallback != null) {
            cacheItem.ensureOngoingFetches().add(fetch);
        }
        if (z) {
            new FetchTask(i, cacheItem).execute(new Void[0]);
        }
        return fetch;
    }

    private final class FetchTask extends AsyncTask<Void, Void, Bitmap> {
        private final CacheItem mCacheItem;
        private final int mUserId;

        FetchTask(int i, CacheItem cacheItem) {
            this.mUserId = i;
            this.mCacheItem = cacheItem;
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // android.os.AsyncTask
        public Bitmap doInBackground(Void... voidArr) {
            return ((UserManager) UserIconFetcher.this.mContext.getSystemService(UserManager.class)).getUserIcon(this.mUserId);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // android.os.AsyncTask
        public void onPostExecute(Bitmap bitmap) {
            CacheItem cacheItem = this.mCacheItem;
            cacheItem.mIcon = bitmap;
            cacheItem.mIsFetched = true;
            List<Fetch> list = cacheItem.mOngoingFetches;
            if (list != null) {
                Iterator<Fetch> it = list.iterator();
                while (it.hasNext()) {
                    it.next().notifyCompleted(bitmap);
                }
                this.mCacheItem.mOngoingFetches = null;
            }
        }
    }

    private static final class CacheItem {
        Bitmap mIcon;
        boolean mIsFetched;
        List<Fetch> mOngoingFetches;

        private CacheItem() {
        }

        List<Fetch> ensureOngoingFetches() {
            if (this.mOngoingFetches == null) {
                this.mOngoingFetches = new ArrayList();
            }
            return this.mOngoingFetches;
        }
    }

    public static final class Fetch {
        private final FetchCallback mCallback;
        private boolean mIsCancelled;

        private Fetch(FetchCallback fetchCallback) {
            this.mCallback = fetchCallback;
        }

        /* JADX INFO: Access modifiers changed from: private */
        public void notifyCompleted(Bitmap bitmap) {
            FetchCallback fetchCallback;
            if (this.mIsCancelled || (fetchCallback = this.mCallback) == null) {
                return;
            }
            fetchCallback.onFetchComplete(bitmap);
        }

        public void cancel() {
            UserIconFetcher.assertIsMainThread();
            this.mIsCancelled = true;
        }
    }

    private final class UserChangesReceiver extends BroadcastReceiver {
        private UserChangesReceiver() {
        }

        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            int intExtra = intent.getIntExtra("android.intent.extra.user_handle", -10000);
            if (intExtra != -10000) {
                UserIconFetcher.this.mCache.remove(Integer.valueOf(intExtra));
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void assertIsMainThread() {
        if (!Looper.getMainLooper().isCurrentThread()) {
            throw new IllegalStateException("Called on non-main thread");
        }
    }
}
