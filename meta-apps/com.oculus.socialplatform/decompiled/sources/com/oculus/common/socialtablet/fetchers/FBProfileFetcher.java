package com.oculus.common.socialtablet.fetchers;

import android.content.Context;
import android.os.SystemClock;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.fbaccountsmanager.MessengerVrAccountResult;
import com.oculus.common.fbaccountsmanager.RxMessengerVrAccountsContentProviderClient;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.fetchers.ProfileFetcher;
import com.oculus.common.socialtablet.util.ExecutorUtil;
import com.oculus.vrshell.sharedprefs.PrefKey;
import com.oculus.vrshell.sharedprefs.SharedKeys;
import com.oculus.vrshell.sharedprefs.SharedPreferencesHelper;
import java.util.Optional;
import java.util.concurrent.TimeUnit;
import java.util.function.Function;
import kotlin.C13Q;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.InterfaceC067413f;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FBProfileFetcher implements ProfileFetcher {
    public static final PrefKey FB_PROFILE_DATA_LAST_FETCHED_TIME_MS;
    public static final PrefKey FB_PROFILE_PROFILE_PHOTO;
    public static final PrefKey FB_PROFILE_USERNAME;
    public Context mContext;

    @Nullable
    public InterfaceC067413f mFetchFBUserQueryDisposable;
    public long mLastFetchedTimeMs;
    public String mProfilePicUrl;
    public String mProfileUsername;
    public static final String TAG = LoggingUtil.tag(FBProfileFetcher.class);
    public static final long FB_PROFILE_DATA_EXPIRATION_TIME_MS = TimeUnit.MINUTES.toMillis(1);

    static {
        PrefKey prefKey = SharedKeys.FLAGS;
        FB_PROFILE_DATA_LAST_FETCHED_TIME_MS = new PrefKey(prefKey, "FB_PROFILE_DATA_LAST_FETCHED_TIME_MS");
        FB_PROFILE_USERNAME = new PrefKey(prefKey, "FB_PROFILE_USERNAME");
        FB_PROFILE_PROFILE_PHOTO = new PrefKey(prefKey, "FB_PROFILE_PROFILE_PHOTO");
    }

    private boolean isCacheExpired() {
        long j = this.mLastFetchedTimeMs;
        return j < SystemClock.elapsedRealtime() - FB_PROFILE_DATA_EXPIRATION_TIME_MS || j > SystemClock.elapsedRealtime();
    }

    @Override // com.oculus.common.socialtablet.fetchers.ProfileFetcher
    public void destroy() {
        this.mLastFetchedTimeMs = 0L;
        InterfaceC067413f interfaceC067413f = this.mFetchFBUserQueryDisposable;
        if (interfaceC067413f != null) {
            interfaceC067413f.dispose();
        }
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
            this.mFetchFBUserQueryDisposable = C1Gc.A0g(RxMessengerVrAccountsContentProviderClient.getAccountData(this.mContext).A0A(ExecutorUtil.SCHEDULER)).A0G(new C13Q() { // from class: com.oculus.common.socialtablet.fetchers.FBProfileFetcher$$ExternalSyntheticLambda0
                @Override // kotlin.C13Q
                public final void accept(Object obj) {
                    FBProfileFetcher.this.m100x67c50a97(fetchCallback, (Optional) obj);
                }
            }, new C13Q() { // from class: com.oculus.common.socialtablet.fetchers.FBProfileFetcher$$ExternalSyntheticLambda1
                @Override // kotlin.C13Q
                public final void accept(Object obj) {
                    Log.e(FBProfileFetcher.TAG, "fetchFBProfile: error fetching FB profile");
                }
            });
        }
    }

    /* renamed from: lambda$fetchProfile$0$com-oculus-common-socialtablet-fetchers-FBProfileFetcher, reason: not valid java name */
    public /* synthetic */ void m100x67c50a97(ProfileFetcher.FetchCallback fetchCallback, Optional optional) throws Exception {
        String A0s = C1Gd.A0s("", optional.flatMap(new Function() { // from class: com.oculus.common.socialtablet.fetchers.FBProfileFetcher$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return Optional.ofNullable(((MessengerVrAccountResult) obj).mUserName);
            }
        }));
        String A0s2 = C1Gd.A0s("", optional.flatMap(new Function() { // from class: com.oculus.common.socialtablet.fetchers.FBProfileFetcher$$ExternalSyntheticLambda3
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return Optional.ofNullable(((MessengerVrAccountResult) obj).mUserProfilePictureUrl);
            }
        }));
        long elapsedRealtime = SystemClock.elapsedRealtime();
        this.mLastFetchedTimeMs = elapsedRealtime;
        SharedPreferencesHelper.putLong(this.mContext, FB_PROFILE_DATA_LAST_FETCHED_TIME_MS, elapsedRealtime);
        if (A0s.equals(this.mProfileUsername) && A0s2.equals(this.mProfilePicUrl)) {
            return;
        }
        this.mProfileUsername = A0s;
        this.mProfilePicUrl = A0s2;
        SharedPreferencesHelper.putString(this.mContext, FB_PROFILE_USERNAME, A0s);
        SharedPreferencesHelper.putString(this.mContext, FB_PROFILE_PROFILE_PHOTO, this.mProfilePicUrl);
        fetchCallback.result(this.mProfileUsername, this.mProfilePicUrl);
    }

    public FBProfileFetcher(Context context) {
        this.mContext = context;
        this.mProfileUsername = SharedPreferencesHelper.getString(context, FB_PROFILE_USERNAME, "");
        this.mProfilePicUrl = SharedPreferencesHelper.getString(this.mContext, FB_PROFILE_PROFILE_PHOTO, "");
        this.mLastFetchedTimeMs = SharedPreferencesHelper.getLong(this.mContext, FB_PROFILE_DATA_LAST_FETCHED_TIME_MS, RecyclerView.FOREVER_NS);
    }
}
