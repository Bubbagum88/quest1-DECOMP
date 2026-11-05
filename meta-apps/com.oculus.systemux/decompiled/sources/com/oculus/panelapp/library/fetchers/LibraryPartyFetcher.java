package com.oculus.panelapp.library.fetchers;

import android.content.Context;
import android.os.Handler;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.horizoncontent.social.SocialParty;
import com.oculus.horizoncontent.utils.AsyncQueryHandle;
import com.oculus.partiescontent.PartiesCallbackHelper;
import com.oculus.partiescontent.PartiesCallbackObserver;
import com.oculus.partiescontent.PartiesContentProviderHelper;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LibraryPartyFetcher {
    private static final String TAG = LoggingUtil.tag(LibraryPartyFetcher.class);
    private final Context mContext;

    @Nullable
    private AsyncQueryHandle mFetchCurrentPartyAsyncQueryHandle;
    private boolean mIsExecuting = false;
    private final LibraryPartyFetchCallback mLibraryPartyFetchCallback;

    @Nullable
    private SocialParty mParty;
    private final PartiesCallbackObserver mPartyStateObserver;

    public interface LibraryPartyFetchCallback {
        void onSuccess(@Nullable SocialParty socialParty);
    }

    public LibraryPartyFetcher(Context context, LibraryPartyFetchCallback libraryPartyFetchCallback) {
        this.mContext = context;
        this.mLibraryPartyFetchCallback = libraryPartyFetchCallback;
        this.mPartyStateObserver = new PartiesCallbackObserver(new Handler(this.mContext.getMainLooper()), this.mContext) { // from class: com.oculus.panelapp.library.fetchers.LibraryPartyFetcher.1
            @Override // com.oculus.partiescontent.PartiesCallbackObserver
            public void onPartyGraphQlDataChanged() {
                Log.i(LibraryPartyFetcher.TAG, "GraphQL Data Changed, fetching update");
                LibraryPartyFetcher.this.loadPartyDataViaPushAPI();
            }

            @Override // com.oculus.partiescontent.PartiesCallbackObserver
            public void onPartyGraphQlDataChanged(@Nullable SocialParty socialParty) {
                boolean z = (LibraryPartyFetcher.this.mParty == null || LibraryPartyFetcher.this.mParty.getCallDoorId() == null) ? false : true;
                boolean z2 = (socialParty == null || socialParty.getCallDoorId() == null) ? false : true;
                if (DeviceConfigHelper.getBoolean(LibraryPartyFetcher.this.mContext, SystemUXDeviceConfig.PARTY_SERVICE_IN_PRESENCE_SERVICE)) {
                    if (z || z2) {
                        Log.i(LibraryPartyFetcher.TAG, "GraphQL Data Changed from Presence Service");
                        LibraryPartyFetcher.this.onPartyData(socialParty);
                    }
                }
            }
        };
        loadPartyDataViaPushAPI();
        PartiesCallbackHelper.registerObserver(this.mContext, this.mPartyStateObserver);
    }

    private void clearFetchCurrentPartyAsyncQueryHandle() {
        AsyncQueryHandle asyncQueryHandle = this.mFetchCurrentPartyAsyncQueryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mFetchCurrentPartyAsyncQueryHandle = null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void loadPartyDataViaPushAPI() {
        Log.d(TAG, "loading party data from party service");
        clearFetchCurrentPartyAsyncQueryHandle();
        this.mIsExecuting = true;
        this.mFetchCurrentPartyAsyncQueryHandle = PartiesContentProviderHelper.getPartyGraphQlData(this.mContext, new PartiesContentProviderHelper.GetPartyGraphQlDataCallback() { // from class: com.oculus.panelapp.library.fetchers.LibraryPartyFetcher.2
            @Override // com.oculus.partiescontent.PartiesContentProviderHelper.GetPartyGraphQlDataCallback
            public void onSuccess(@Nullable SocialParty socialParty) {
                boolean z = (LibraryPartyFetcher.this.mParty == null || LibraryPartyFetcher.this.mParty.getCallDoorId() == null) ? false : true;
                boolean z2 = (socialParty == null || socialParty.getCallDoorId() == null) ? false : true;
                if (!DeviceConfigHelper.getBoolean(LibraryPartyFetcher.this.mContext, SystemUXDeviceConfig.PARTY_SERVICE_IN_PRESENCE_SERVICE) || (!z && !z2)) {
                    LibraryPartyFetcher.this.onPartyData(socialParty);
                }
                LibraryPartyFetcher.this.mIsExecuting = false;
            }

            @Override // com.oculus.partiescontent.PartiesContentProviderHelper.BaseCallback
            public void onError() {
                LibraryPartyFetcher.this.mIsExecuting = false;
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onPartyData(@Nullable SocialParty socialParty) {
        this.mParty = socialParty;
        this.mLibraryPartyFetchCallback.onSuccess(socialParty);
    }

    public boolean isExecuting() {
        return this.mIsExecuting;
    }

    public void destroy() {
        clearFetchCurrentPartyAsyncQueryHandle();
        PartiesCallbackHelper.unregisterObserver(this.mContext, this.mPartyStateObserver);
    }
}
