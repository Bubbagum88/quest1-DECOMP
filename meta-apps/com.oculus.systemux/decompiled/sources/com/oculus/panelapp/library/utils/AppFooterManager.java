package com.oculus.panelapp.library.utils;

import android.content.Context;
import android.content.SharedPreferences;
import android.content.pm.PackageManager;
import android.util.Log;
import android.util.Pair;
import androidx.annotation.Nullable;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.calls.XOCOCJourneyEducationTipFilter;
import com.oculus.graphql.oculus.library.EducationTipQuery;
import com.oculus.graphql.oculus.library.EducationTipQueryImpl;
import com.oculus.graphql.oculus.library.EducationTipQueryResponse;
import com.oculus.nuxpreferencesapi.OVRNuxPreferences;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.library.LibraryItemList;
import com.oculus.panelapp.library.LibraryPanelApp;
import com.oculus.panelapp.library.models.LibraryAppFooter;
import com.oculus.panelapp.library.models.LibraryItem;
import java.util.Iterator;
import java.util.Optional;
import java.util.function.Function;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AppFooterManager {
    private static final String FITNESS_TRACKING_ENABLED_PREFERENCE_KEY = "fitness_tracking_enabled";
    private static final String TAG = LoggingUtil.tag(AppFooterManager.class);
    private static final String VOICE_TRANSCRIPT_PREFERENCE_KEY = "store_voice_transcripts";
    private final Context mContext;

    @Nullable
    private LibraryAppFooter mFooter;
    private GraphQLExecutor mGraphQLExecutor;
    private final OnFooterUpdate mOnFooterUpdate;
    private final LibraryPanelApp mPanelApp;
    private final SharedPreferences mSharedPreferences;

    public interface FooterTipCallback {
        void onError();

        void onSuccess(EducationTipQueryResponse.Viewer.EducationTip educationTip);
    }

    public interface OnFooterUpdate {
        void refresh();
    }

    public AppFooterManager(Context context, LibraryPanelApp libraryPanelApp, OnFooterUpdate onFooterUpdate) {
        this.mPanelApp = libraryPanelApp;
        this.mContext = context;
        this.mSharedPreferences = LibraryUtils.loadSharedPreferences(this.mContext);
        this.mOnFooterUpdate = onFooterUpdate;
        this.mGraphQLExecutor = this.mPanelApp.createGraphQLExecutor("1953748974690454");
    }

    public void setGraphQLExecutor() {
        this.mGraphQLExecutor = this.mPanelApp.createGraphQLExecutor("1953748974690454");
    }

    public void addFooter(LibraryItemList libraryItemList) {
        if (shouldShowFooter(libraryItemList, SystemUXDeviceConfig.LIBRARY_SHOULD_SHOW_FOOTER_TIP)) {
            if (this.mFooter == null) {
                fetchEducationTip(getFooterTipCallback());
            }
            LibraryAppFooter libraryAppFooter = this.mFooter;
            if (libraryAppFooter == null || getFooterHidden(libraryAppFooter.getTipId())) {
                return;
            }
            libraryItemList.add(new LibraryItem(this.mFooter));
        }
    }

    private boolean getFooterHidden(String str) {
        return this.mSharedPreferences.getBoolean(str, false);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setFooterHidden(String str, boolean z) {
        this.mSharedPreferences.edit().putBoolean(str, z).apply();
    }

    public void updateEducationTip() {
        fetchEducationTip(getFooterTipCallback());
    }

    public FooterTipCallback getFooterTipCallback() {
        return new FooterTipCallback() { // from class: com.oculus.panelapp.library.utils.AppFooterManager.1
            @Override // com.oculus.panelapp.library.utils.AppFooterManager.FooterTipCallback
            public void onSuccess(EducationTipQueryResponse.Viewer.EducationTip educationTip) {
                if (educationTip != null) {
                    if (AppFooterManager.this.mFooter != null) {
                        AppFooterManager.this.mFooter.setTipId(String.valueOf(educationTip.getTipId()));
                        AppFooterManager.this.mFooter.setTitle(educationTip.getTitle());
                        AppFooterManager.this.mFooter.setBody(educationTip.getBody());
                        AppFooterManager.this.mFooter.setActionButtonText(educationTip.getActionButtonText());
                        AppFooterManager.this.mFooter.setDeepLink(educationTip.getDeeplink());
                        AppFooterManager.this.mOnFooterUpdate.refresh();
                    } else {
                        AppFooterManager.this.mFooter = new LibraryAppFooter(String.valueOf(educationTip.getTipId()), educationTip.getTitle(), educationTip.getBody(), educationTip.getActionButtonText(), educationTip.getDeeplink());
                    }
                    AppFooterManager appFooterManager = AppFooterManager.this;
                    appFooterManager.setFooterHidden(appFooterManager.mFooter.getTipId(), false);
                }
            }

            @Override // com.oculus.panelapp.library.utils.AppFooterManager.FooterTipCallback
            public void onError() {
                Log.e(AppFooterManager.TAG, "fetchEducationTip onError");
                if (AppFooterManager.this.mFooter != null) {
                    AppFooterManager appFooterManager = AppFooterManager.this;
                    appFooterManager.setFooterHidden(appFooterManager.mFooter.getTipId(), true);
                }
                AppFooterManager.this.mOnFooterUpdate.refresh();
            }
        };
    }

    private void setIsGuideInstalled(XOCOCJourneyEducationTipFilter xOCOCJourneyEducationTipFilter) {
        PackageManager packageManager = this.mContext.getPackageManager();
        boolean z = false;
        if (packageManager != null) {
            try {
                if (packageManager.getPackageInfo("com.oculus.helpcenter", 0) != null) {
                    z = true;
                }
            } catch (PackageManager.NameNotFoundException e) {
                Log.d(TAG, "Help Center not installed", e);
            }
        }
        xOCOCJourneyEducationTipFilter.setIsGuideInstalled(Boolean.valueOf(z));
    }

    private void setIsMoveOn(XOCOCJourneyEducationTipFilter xOCOCJourneyEducationTipFilter) {
        Pair pair = new PreferencesManager().getBoolean(FITNESS_TRACKING_ENABLED_PREFERENCE_KEY);
        xOCOCJourneyEducationTipFilter.setIsMoveOn(Boolean.valueOf(((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue()));
    }

    private void setIsHandsSeen(XOCOCJourneyEducationTipFilter xOCOCJourneyEducationTipFilter) {
        boolean z;
        OVRNuxPreferences.ClientPreferenceData clientPreferenceData = OVRNuxPreferences.getClientPreferenceData(this.mContext.getApplicationContext());
        if (clientPreferenceData == null || clientPreferenceData.userID == null) {
            Log.e(TAG, "Exception while getting preferences");
            z = false;
        } else {
            z = clientPreferenceData.hasSeenHandTrackingNux;
        }
        xOCOCJourneyEducationTipFilter.setIsHandsSeen(Boolean.valueOf(z));
    }

    private void setIsAssistantCompleted(XOCOCJourneyEducationTipFilter xOCOCJourneyEducationTipFilter) {
        Pair pair = new PreferencesManager().getBoolean("store_voice_transcripts");
        xOCOCJourneyEducationTipFilter.setIsAssitantCompleted(Boolean.valueOf(((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue()));
    }

    private void setUserFlags(XOCOCJourneyEducationTipFilter xOCOCJourneyEducationTipFilter) {
        setIsGuideInstalled(xOCOCJourneyEducationTipFilter);
        setIsMoveOn(xOCOCJourneyEducationTipFilter);
        setIsHandsSeen(xOCOCJourneyEducationTipFilter);
        setIsAssistantCompleted(xOCOCJourneyEducationTipFilter);
    }

    public void fetchEducationTip(final FooterTipCallback footerTipCallback) {
        XOCOCJourneyEducationTipFilter xOCOCJourneyEducationTipFilter = new XOCOCJourneyEducationTipFilter();
        setUserFlags(xOCOCJourneyEducationTipFilter);
        this.mGraphQLExecutor.fetchOculusResponse(EducationTipQueryImpl.QUERY_NAME, EducationTipQuery.create().setFilter(xOCOCJourneyEducationTipFilter).build(), new FutureCallback<IGraphQLResult<EducationTipQueryResponse>>() { // from class: com.oculus.panelapp.library.utils.AppFooterManager.2
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(IGraphQLResult<EducationTipQueryResponse> iGraphQLResult) {
                Log.d(AppFooterManager.TAG, "fetchEducationTip onSuccess: " + iGraphQLResult);
                footerTipCallback.onSuccess((EducationTipQueryResponse.Viewer.EducationTip) Optional.ofNullable(iGraphQLResult).map(new Function() { // from class: com.oculus.panelapp.library.utils.-$$Lambda$J4vn8pFtNPIAXNWcXeYcx6zMmVs
                    @Override // java.util.function.Function
                    public final Object apply(Object obj) {
                        return (EducationTipQueryResponse) ((IGraphQLResult) obj).getResult();
                    }
                }).map(new Function() { // from class: com.oculus.panelapp.library.utils.-$$Lambda$4WXzsQXU7MBtCWQagtwmm1kt97U
                    @Override // java.util.function.Function
                    public final Object apply(Object obj) {
                        return ((EducationTipQueryResponse) obj).getViewer();
                    }
                }).map(new Function() { // from class: com.oculus.panelapp.library.utils.-$$Lambda$llWcyBK6A7UgOG5UbgyvcpqyrQs
                    @Override // java.util.function.Function
                    public final Object apply(Object obj) {
                        return ((EducationTipQueryResponse.Viewer) obj).getEducationTip();
                    }
                }).orElse(null));
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) {
                Log.e(AppFooterManager.TAG, "fetchEducationTip onFailure", th);
                footerTipCallback.onError();
            }
        });
    }

    public boolean shouldShowFooter(LibraryItemList libraryItemList, SystemUXDeviceConfig systemUXDeviceConfig) {
        Iterator<LibraryItem> it = libraryItemList.iterator();
        int i = 0;
        while (it.hasNext()) {
            LibraryItem next = it.next();
            if (LibraryItem.ItemType.TILE_APP.equals(next.getItemType()) || LibraryItem.ItemType.GET_MORE_APPS.equals(next.getItemType())) {
                i++;
            }
        }
        return ((i - 1) % 4 != 0) && DeviceConfigHelper.getBoolean(this.mContext, systemUXDeviceConfig);
    }

    public void onLearnMoreButtonClicked(LibraryAppFooter libraryAppFooter) {
        EducationTipQueryResponse.Viewer.EducationTip.Deeplink deepLink = libraryAppFooter.getDeepLink();
        if (deepLink != null) {
            String commandStr = deepLink.getCommandStr();
            String packageName = deepLink.getPackageName();
            if (commandStr == null || packageName == null) {
                return;
            }
            this.mPanelApp.actionNavigate(packageName, commandStr);
        }
    }
}
