package com.oculus.panelapp.anytimeui.bar.social;

import android.content.Context;
import android.net.ConnectivityManager;
import android.os.SystemClock;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.databinding.BaseObservable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.horizoncontent.social.SocialParty;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.horizoncontent.social.SocialViewerInfo;
import com.oculus.horizoncontent.utils.AsyncQueryHandle;
import com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp;
import com.oculus.tablet.view.ViewModelLifecycle;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.InputFrame;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Objects;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SocialViewModel extends BaseObservable implements PartyBroadcastHandler, ViewModelLifecycle, AndroidPanelApp.PanelFrameCallback {
    public static final long SOCIAL_ACTIVE_PARTY_DATA_UPDATE_RATE_MILLIS = 4900;
    public static final long SOCIAL_LOW_PRI_DATA_UPDATE_RATE_MILLIS = 6000;
    public static final long SOCIAL_SYSTEM_DATA_UPDATE_RATE_MILLIS = 5000;
    private static final String TAG = LoggingUtil.tag(SocialViewModel.class);

    @Nullable
    private ConnectivityManager mConnection;
    private final Context mContext;

    @Nullable
    @VisibleForTesting
    AsyncQueryHandle mFetchCurrentPartyAsyncQueryHandle;

    @Nullable
    private AsyncQueryHandle mFetchSocialViewerAsyncQueryHandle;

    @VisibleForTesting
    boolean mHasInternetConnection;

    @VisibleForTesting
    boolean mIgnoreNextPartyUpdate;
    private long mLastSystemUpdateTimeMillis;
    private long mLowPriLastServerUpdateTimeMillis;

    @VisibleForTesting
    ArrayList<SocialDataObserver> mObservers;
    protected final AnytimeUIAndroidPanelApp mPanelApp;

    @Nullable
    @VisibleForTesting
    SocialParty mParty;
    private long mPartyLastServerUpdateTimeMillis;

    @VisibleForTesting
    ArrayList<SocialPartyObserver> mPartyObservers;
    private SocialLogger mSocialLogger;

    @Nullable
    private SocialPlatformBroadcastReceiver mSocialPlatformBroadcastReceiver;

    @VisibleForTesting
    boolean mIsPartyInfoReady = false;

    @VisibleForTesting
    String mProfilePhotoUrl = "";

    @Override // com.oculus.panelapp.anytimeui.bar.social.PartyBroadcastHandler
    public void removeOldPartyData() {
        if (this.mParty != null) {
            this.mIgnoreNextPartyUpdate = true;
            setParty(null);
        }
    }

    @Override // com.oculus.panelapp.anytimeui.bar.social.PartyBroadcastHandler
    public void loadNewPartyData() {
        loadPartyData();
    }

    public SocialViewModel(Context context, AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp, SocialPlatformBroadcastReceiver socialPlatformBroadcastReceiver, SocialLogger socialLogger) {
        Log.d(TAG, "Constructing ViewModel");
        this.mContext = context;
        this.mPanelApp = anytimeUIAndroidPanelApp;
        this.mObservers = new ArrayList<>();
        this.mPartyObservers = new ArrayList<>();
        setConnectivityManager((ConnectivityManager) this.mContext.getSystemService("connectivity"));
        this.mIgnoreNextPartyUpdate = false;
        this.mSocialLogger = socialLogger;
        this.mHasInternetConnection = true;
        this.mSocialPlatformBroadcastReceiver = socialPlatformBroadcastReceiver;
        socialPlatformBroadcastReceiver.registerObserver(this);
    }

    protected void setConnectivityManager(@Nullable ConnectivityManager connectivityManager) {
        this.mConnection = connectivityManager;
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        Log.d(TAG, "Destroying ViewModel");
        this.mObservers.clear();
        this.mPartyObservers.clear();
        clearFetchSocialViewerAsyncQueryHandle();
        clearFetchCurrentPartyAsyncQueryHandle();
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp.PanelFrameCallback
    public void onBeginFrame(InputFrame inputFrame) {
        long jUptimeMillis = SystemClock.uptimeMillis();
        if (jUptimeMillis - this.mLastSystemUpdateTimeMillis > 5000) {
            this.mLastSystemUpdateTimeMillis = jUptimeMillis;
            updateInternetConnection();
        }
        if (jUptimeMillis - this.mLowPriLastServerUpdateTimeMillis > SOCIAL_LOW_PRI_DATA_UPDATE_RATE_MILLIS) {
            this.mLowPriLastServerUpdateTimeMillis = jUptimeMillis;
            refreshLowPriData();
        }
        if (jUptimeMillis - this.mPartyLastServerUpdateTimeMillis > SOCIAL_ACTIVE_PARTY_DATA_UPDATE_RATE_MILLIS) {
            this.mPartyLastServerUpdateTimeMillis = (jUptimeMillis / SOCIAL_ACTIVE_PARTY_DATA_UPDATE_RATE_MILLIS) * SOCIAL_ACTIVE_PARTY_DATA_UPDATE_RATE_MILLIS;
            refreshPartyData();
        }
    }

    public void refreshPartyData() {
        if (this.mHasInternetConnection) {
            loadPartyData();
        }
    }

    public void refreshLowPriData() {
        if (this.mHasInternetConnection && !this.mObservers.isEmpty()) {
            loadProfilePhotoUrl();
        }
    }

    @Nullable
    public SocialParty getPartyData() {
        return this.mParty;
    }

    public void loadPartyData() {
        clearFetchCurrentPartyAsyncQueryHandle();
        this.mFetchCurrentPartyAsyncQueryHandle = HorizonContentProviderHelper.fetchCurrentPartyV2(this.mContext, new HorizonContentProviderHelper.FetchCurrentPartyCallBack() { // from class: com.oculus.panelapp.anytimeui.bar.social.SocialViewModel.1
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.FetchCurrentPartyCallBack
            public void onSuccess(SocialParty socialParty) {
                SocialViewModel.this.onLoadPartyDataSuccess(socialParty);
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                SocialViewModel.this.onLoadPartyDataError();
            }
        });
    }

    protected void onLoadPartyDataSuccess(SocialParty socialParty) {
        if (this.mIgnoreNextPartyUpdate) {
            this.mIgnoreNextPartyUpdate = false;
            return;
        }
        this.mIgnoreNextPartyUpdate = false;
        setParty(socialParty);
        clearFetchCurrentPartyAsyncQueryHandle();
    }

    protected void onLoadPartyDataError() {
        this.mSocialLogger.logError(this.mContext, "load_party_data", TAG, "Failed to fetch current party data");
        clearFetchCurrentPartyAsyncQueryHandle();
    }

    protected void clearFetchCurrentPartyAsyncQueryHandle() {
        AsyncQueryHandle asyncQueryHandle = this.mFetchCurrentPartyAsyncQueryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mFetchCurrentPartyAsyncQueryHandle = null;
        }
    }

    private void loadProfilePhotoUrl() {
        final long jCurrentTimeMillis = System.currentTimeMillis();
        clearFetchSocialViewerAsyncQueryHandle();
        this.mFetchSocialViewerAsyncQueryHandle = HorizonContentProviderHelper.fetchSocialViewer(this.mContext, new HorizonContentProviderHelper.FetchSocialViewerInfoCallback() { // from class: com.oculus.panelapp.anytimeui.bar.social.SocialViewModel.2
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.FetchSocialViewerInfoCallback
            public void onSuccess(SocialViewerInfo socialViewerInfo) {
                SocialViewModel.this.loadProfilePhotoUrlOnSuccess(socialViewerInfo);
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                SocialViewModel.this.loadProfilePhotoUrlOnError((System.currentTimeMillis() - jCurrentTimeMillis) + "ms");
            }
        });
    }

    protected void loadProfilePhotoUrlOnError(String str) {
        this.mSocialLogger.logError(this.mContext, "load_social_viewer_info", TAG, "Failed to fetch social viewer info, latency: " + str);
        clearFetchSocialViewerAsyncQueryHandle();
    }

    protected void loadProfilePhotoUrlOnSuccess(@Nullable SocialViewerInfo socialViewerInfo) {
        this.mProfilePhotoUrl = socialViewerInfo == null ? "" : socialViewerInfo.getProfilePhotoUrl();
        clearFetchSocialViewerAsyncQueryHandle();
        updateSocialViewerForObservers();
    }

    protected void clearFetchSocialViewerAsyncQueryHandle() {
        AsyncQueryHandle asyncQueryHandle = this.mFetchSocialViewerAsyncQueryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mFetchSocialViewerAsyncQueryHandle = null;
        }
    }

    protected void updateInternetConnection() {
        ConnectivityManager connectivityManager = this.mConnection;
        if (connectivityManager == null) {
            return;
        }
        boolean z = connectivityManager.getActiveNetwork() != null;
        if (z == this.mHasInternetConnection) {
            return;
        }
        this.mHasInternetConnection = z;
        if (this.mHasInternetConnection) {
            Log.d(TAG, "updateInternetConnection() - internet connected");
            refreshPartyData();
            refreshLowPriData();
        }
        if (this.mHasInternetConnection || this.mParty == null) {
            return;
        }
        Log.d(TAG, "updateInternetConnection() - internet disconnected");
        setParty(null);
    }

    public void ignoreNextPartyUpdate() {
        this.mIgnoreNextPartyUpdate = true;
    }

    public boolean isPartyInfoReady() {
        return this.mIsPartyInfoReady;
    }

    protected void setParty(@Nullable SocialParty socialParty) {
        if (socialParty == null || socialParty.getID() == null || socialParty.getID().isEmpty()) {
            socialParty = null;
        }
        if (Objects.equals(this.mParty, socialParty)) {
            if (this.mIsPartyInfoReady) {
                return;
            } else {
                this.mIsPartyInfoReady = true;
            }
        }
        this.mParty = socialParty;
        SocialParty socialParty2 = this.mParty;
        if (socialParty2 == null || socialParty2.getPartyLeader() != null) {
            this.mIsPartyInfoReady = true;
        }
        Iterator<SocialPartyObserver> it = this.mPartyObservers.iterator();
        while (it.hasNext()) {
            it.next().onUpdateParty(this.mParty);
        }
    }

    public boolean getHasParty() {
        return this.mParty != null;
    }

    public List<SocialUser> getOtherPartyUsers() {
        SocialParty socialParty = this.mParty;
        if (socialParty == null) {
            return new ArrayList();
        }
        return getOtherPartyUsers(socialParty.getPartyMembers(), this.mPanelApp.getOCViewerID());
    }

    @VisibleForTesting
    public List<SocialUser> getOtherPartyUsers(List<SocialUser> list, String str) {
        ArrayList arrayList = new ArrayList();
        for (SocialUser socialUser : list) {
            if (!socialUser.getDisplayProfileID().equals(str)) {
                arrayList.add(socialUser);
            }
        }
        return arrayList;
    }

    protected void updateSocialViewerForObservers() {
        Iterator<SocialDataObserver> it = this.mObservers.iterator();
        while (it.hasNext()) {
            it.next().updateSocialViewer();
        }
    }

    public void registerPartyObserver(SocialPartyObserver socialPartyObserver) {
        Log.d(TAG, "registerPartyObserver(): " + socialPartyObserver.getClass().getSimpleName());
        if (this.mPartyObservers.contains(socialPartyObserver)) {
            return;
        }
        this.mPartyObservers.add(socialPartyObserver);
    }

    public void removePartyObserver(SocialPartyObserver socialPartyObserver) {
        Log.d(TAG, "removePartyObserver(): " + socialPartyObserver.getClass().getSimpleName());
        if (this.mPartyObservers.contains(socialPartyObserver)) {
            this.mPartyObservers.remove(socialPartyObserver);
        }
    }

    public void registerObserver(SocialDataObserver socialDataObserver) {
        Log.d(TAG, "registerObserver(): " + socialDataObserver.getClass().getSimpleName());
        if (this.mObservers.contains(socialDataObserver)) {
            return;
        }
        this.mObservers.add(socialDataObserver);
    }

    public void removeObserver(SocialDataObserver socialDataObserver) {
        Log.d(TAG, "removeObserver(): " + socialDataObserver.getClass().getSimpleName());
        if (this.mObservers.contains(socialDataObserver)) {
            this.mObservers.remove(socialDataObserver);
        }
    }

    public String getProfilePhotoUrl() {
        return this.mProfilePhotoUrl;
    }
}
