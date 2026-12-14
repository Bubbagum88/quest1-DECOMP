package com.oculus.common.socialtablet.fetchers;

import android.content.Context;
import android.os.SystemClock;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.fetchers.ProfileFetcher;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.horizoncontent.social.SocialViewerInfo;
import com.oculus.horizoncontent.utils.AsyncQueryHandle;
import com.oculus.vrshell.sharedprefs.PrefKey;
import com.oculus.vrshell.sharedprefs.SharedKeys;
import com.oculus.vrshell.sharedprefs.SharedPreferencesHelper;
import java.util.concurrent.TimeUnit;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCProfileFetcher implements ProfileFetcher {
    public static final PrefKey OC_PROFILE_DATA_LAST_FETCHED_TIME_MS;
    public static final PrefKey OC_PROFILE_PROFILE_PHOTO;
    public static final PrefKey OC_PROFILE_USERNAME;
    public Context mContext;

    @Nullable
    public AsyncQueryHandle mFetchOCProfileAsyncQueryHandle;
    public long mLastFetchedTimeMs;
    public String mProfilePicUrl;
    public String mProfileUsername;
    public static final String TAG = LoggingUtil.tag(OCProfileFetcher.class);
    public static final long OC_PROFILE_DATA_EXPIRATION_TIME_MS = TimeUnit.MINUTES.toMillis(1);

    static {
        PrefKey prefKey = SharedKeys.FLAGS;
        OC_PROFILE_DATA_LAST_FETCHED_TIME_MS = new PrefKey(prefKey, "OC_PROFILE_DATA_LAST_FETCHED_TIME_MS");
        OC_PROFILE_USERNAME = new PrefKey(prefKey, "OC_PROFILE_USERNAME");
        OC_PROFILE_PROFILE_PHOTO = new PrefKey(prefKey, "OC_PROFILE_PROFILE_PHOTO");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void clearFetchSocialViewerAsyncQueryHandle() {
        AsyncQueryHandle asyncQueryHandle = this.mFetchOCProfileAsyncQueryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mFetchOCProfileAsyncQueryHandle = null;
        }
    }

    private boolean isCacheExpired() {
        long j = this.mLastFetchedTimeMs;
        return j < SystemClock.elapsedRealtime() - OC_PROFILE_DATA_EXPIRATION_TIME_MS || j > SystemClock.elapsedRealtime();
    }

    @Override // com.oculus.common.socialtablet.fetchers.ProfileFetcher
    public void destroy() {
        this.mLastFetchedTimeMs = 0L;
        clearFetchSocialViewerAsyncQueryHandle();
    }

    @Override // com.oculus.common.socialtablet.fetchers.ProfileFetcher
    public void fetchProfile(final ProfileFetcher.FetchCallback fetchCallback) {
        String str = this.mProfileUsername;
        if (!str.isEmpty()) {
            String str2 = this.mProfilePicUrl;
            if (!str2.isEmpty()) {
                fetchCallback.result(str, str2);
            }
        }
        if (isCacheExpired()) {
            clearFetchSocialViewerAsyncQueryHandle();
            this.mFetchOCProfileAsyncQueryHandle = HorizonContentProviderHelper.fetchSocialViewer(this.mContext, new HorizonContentProviderHelper.FetchSocialViewerInfoCallback() { // from class: com.oculus.common.socialtablet.fetchers.OCProfileFetcher.1
                @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
                public void onError() {
                    Log.e(OCProfileFetcher.TAG, "fetchOCProfile: Failed to fetch social viewer info");
                    OCProfileFetcher.this.clearFetchSocialViewerAsyncQueryHandle();
                }

                @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.FetchSocialViewerInfoCallback
                public void onSuccess(SocialViewerInfo socialViewerInfo) {
                    OCProfileFetcher oCProfileFetcher = OCProfileFetcher.this;
                    long elapsedRealtime = SystemClock.elapsedRealtime();
                    oCProfileFetcher.mLastFetchedTimeMs = elapsedRealtime;
                    SharedPreferencesHelper.putLong(oCProfileFetcher.mContext, OCProfileFetcher.OC_PROFILE_DATA_LAST_FETCHED_TIME_MS, elapsedRealtime);
                    OCProfileFetcher oCProfileFetcher2 = OCProfileFetcher.this;
                    String str3 = oCProfileFetcher2.mProfileUsername;
                    String str4 = socialViewerInfo.mAlias;
                    if (str3 == str4 && oCProfileFetcher2.mProfilePicUrl == socialViewerInfo.mProfilePhotoUrl) {
                        return;
                    }
                    oCProfileFetcher2.mProfileUsername = str4;
                    oCProfileFetcher2.mProfilePicUrl = socialViewerInfo.mProfilePhotoUrl;
                    SharedPreferencesHelper.putString(oCProfileFetcher2.mContext, OCProfileFetcher.OC_PROFILE_USERNAME, str4);
                    OCProfileFetcher oCProfileFetcher3 = OCProfileFetcher.this;
                    SharedPreferencesHelper.putString(oCProfileFetcher3.mContext, OCProfileFetcher.OC_PROFILE_PROFILE_PHOTO, oCProfileFetcher3.mProfilePicUrl);
                    ProfileFetcher.FetchCallback fetchCallback2 = fetchCallback;
                    OCProfileFetcher oCProfileFetcher4 = OCProfileFetcher.this;
                    fetchCallback2.result(oCProfileFetcher4.mProfileUsername, oCProfileFetcher4.mProfilePicUrl);
                    OCProfileFetcher.this.clearFetchSocialViewerAsyncQueryHandle();
                }
            });
        }
    }

    public OCProfileFetcher(Context context) {
        this.mContext = context;
        this.mProfileUsername = SharedPreferencesHelper.getString(context, OC_PROFILE_USERNAME, "");
        this.mProfilePicUrl = SharedPreferencesHelper.getString(this.mContext, OC_PROFILE_PROFILE_PHOTO, "");
        this.mLastFetchedTimeMs = SharedPreferencesHelper.getLong(this.mContext, OC_PROFILE_DATA_LAST_FETCHED_TIME_MS, RecyclerView.FOREVER_NS);
    }
}
