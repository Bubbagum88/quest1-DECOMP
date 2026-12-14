package com.oculus.panelapp.socialandroidbackpanel.views.destination_selector;

import android.content.Context;
import android.content.res.Resources;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.horizoncontent.social.SocialGroupLaunchApp;
import com.oculus.horizoncontent.social.SocialGroupLaunchAppDestination;
import com.oculus.horizoncontent.utils.AsyncQueryHandle;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.views.SocialViewModel;
import com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorType;
import com.oculus.socialplatform.R;
import com.oculus.tablet.view.ViewModelLifecycle;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
public class DestinationSelectorViewModel extends SocialViewModel implements ViewModelLifecycle {
    public static final String FETCH_APPS_KEY = "fetchApps";
    public static final String FETCH_DESTINATIONS_KEY = "fetchDestinations";
    public static final String TAG = LoggingUtil.tag(DestinationSelectorViewModel.class);
    public static List<DataObserver> mObservers;
    public Context mContext;
    public final SocialAndroidBackPanelApp mPanelApp;
    public DestinationSelectorRequestFactory mRequestFactory;
    public SelectionFlow mSelectionFlow;

    @Nullable
    public SocialGroupLaunchApp mSelectedApp = null;

    @Nullable
    public String mSelectedDestination = null;
    public List<SocialGroupLaunchApp> mApps = AnonymousClass001.A0m();
    public List<SocialGroupLaunchAppDestination> mDestinations = AnonymousClass001.A0m();

    public static class Callback {

        @FunctionalInterface
        public interface Error {
            void onError(ErrorType errorType);
        }
    }

    public static abstract class DataObserver {
        public void updateApplicationList(@Nullable List<SocialGroupLaunchApp> list) {
        }

        public void updateDestinationList(@Nullable List<SocialGroupLaunchAppDestination> list) {
        }
    }

    public static class SelectionFlow {
        public SelectionStep mStep;

        @Nullable
        public Map<StepName, SelectionStep> mStepMapping;

        public static class SelectionStep {
            public final boolean mIsPrimaryActionButtonEnabled;
            public final StepName mStepName;
            public final String mTitleText;

            public boolean getIsPrimaryButtonEnabled() {
                return this.mIsPrimaryActionButtonEnabled;
            }

            public StepName getStepName() {
                return this.mStepName;
            }

            public String getTitleText() {
                return this.mTitleText;
            }

            public SelectionStep(StepName stepName, String str, boolean z) {
                this.mStepName = stepName;
                this.mTitleText = str;
                this.mIsPrimaryActionButtonEnabled = z;
            }
        }

        public enum StepName {
            APP_SELECTION,
            APP_SELECTED_IS_CHOOSE_LATER,
            DESTINATION_SELECTION
        }

        public SelectionStep getCurrentStep() {
            return this.mStep;
        }

        public void setCurrentStep(StepName stepName) {
            this.mStep = this.mStepMapping.get(stepName);
        }

        public SelectionFlow(DestinationSelectorConfig destinationSelectorConfig) {
            this.mStepMapping = createStepMapping(destinationSelectorConfig);
        }

        public Map<StepName, SelectionStep> createStepMapping(DestinationSelectorConfig destinationSelectorConfig) {
            HashMap A0p = AnonymousClass001.A0p();
            this.mStepMapping = A0p;
            StepName stepName = StepName.APP_SELECTION;
            A0p.put(stepName, new SelectionStep(stepName, destinationSelectorConfig.mAppSelectionHeader, false));
            Map<StepName, SelectionStep> map = this.mStepMapping;
            StepName stepName2 = StepName.APP_SELECTED_IS_CHOOSE_LATER;
            map.put(stepName2, new SelectionStep(stepName2, destinationSelectorConfig.mAppSelectionHeader, true));
            Map<StepName, SelectionStep> map2 = this.mStepMapping;
            StepName stepName3 = StepName.DESTINATION_SELECTION;
            map2.put(stepName3, new SelectionStep(stepName3, destinationSelectorConfig.mDestinationSelectionHeader, true));
            return this.mStepMapping;
        }
    }

    @FunctionalInterface
    public interface SuccessCallback {
        void execute();
    }

    public void clearSelections() {
        this.mSelectedApp = null;
        this.mSelectedDestination = null;
        updateApplicationsForObservers();
        notifyPropertyChanged(BR.selectedApp);
        setSelectionStep(SelectionFlow.StepName.APP_SELECTION);
    }

    private void updateApplicationsForObservers() {
        for (DataObserver dataObserver : mObservers) {
            if (dataObserver != null) {
                dataObserver.updateApplicationList(this.mApps);
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateDestinationsForObservers() {
        for (DataObserver dataObserver : mObservers) {
            if (dataObserver != null) {
                dataObserver.updateDestinationList(this.mDestinations);
            }
        }
    }

    public void clearGroupLaunchDestinations() {
        this.mDestinations.clear();
        updateDestinationsForObservers();
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.SocialViewModel, com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        mObservers.clear();
    }

    public void fetchGroupLaunchApps(final Callback.Error error) {
        this.mApps.clear();
        updateApplicationsForObservers();
        registerQueryHandle("fetchApps", new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorViewModel$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return DestinationSelectorViewModel.this.m851xd5b83d6c(error, (String) obj);
            }
        });
    }

    public void fetchGroupLaunchDestinationForSelectedApp(@Nullable final String str, @Nullable final Integer num, final Callback.Error error) {
        if (this.mSelectedApp == null) {
            throw AnonymousClass001.A0M("App has not been selected yet");
        }
        registerQueryHandle("fetchDestinations", new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorViewModel$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return DestinationSelectorViewModel.this.m852xbb737c(str, num, error, (String) obj);
            }
        });
    }

    @Bindable({"selectionStep"})
    public boolean getChooseLaterVisible() {
        SelectionFlow.StepName stepName = this.mSelectionFlow.mStep.mStepName;
        return stepName == SelectionFlow.StepName.APP_SELECTION || stepName == SelectionFlow.StepName.APP_SELECTED_IS_CHOOSE_LATER;
    }

    @Bindable({"selectedApp"})
    public String getDestinationsHeaderText() {
        SocialGroupLaunchApp socialGroupLaunchApp = this.mSelectedApp;
        Resources resources = this.mContext.getResources();
        int i = R.string.social_create_vr_invite_destination_list_header;
        if (socialGroupLaunchApp == null) {
            i = R.string.social_create_vr_invite_app_list_header;
        }
        return resources.getString(i);
    }

    @Bindable
    public List<SocialGroupLaunchApp> getGroupLaunchApps() {
        return this.mApps;
    }

    public List<SocialGroupLaunchAppDestination> getGroupLaunchDestinations() {
        return this.mDestinations;
    }

    @Bindable({"selectedApp"})
    public boolean getHasSelectedApp() {
        return AnonymousClass001.A1W(this.mSelectedApp);
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x000e, code lost:
    
        if (r4.mSelectedDestination != null) goto L6;
     */
    @androidx.databinding.Bindable({"selectionStep"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean getPrimaryActionButtonEnabled() {
        /*
            r4 = this;
            com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorViewModel$SelectionFlow r0 = r4.mSelectionFlow
            com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorViewModel$SelectionFlow$SelectionStep r3 = r0.mStep
            com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorViewModel$SelectionFlow$StepName r1 = r3.mStepName
            com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorViewModel$SelectionFlow$StepName r0 = com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorViewModel.SelectionFlow.StepName.DESTINATION_SELECTION
            r2 = 1
            if (r1 != r0) goto L10
            java.lang.String r0 = r4.mSelectedDestination
            r1 = 1
            if (r0 == 0) goto L11
        L10:
            r1 = 0
        L11:
            boolean r0 = r3.mIsPrimaryActionButtonEnabled
            if (r0 == 0) goto L18
            if (r1 != 0) goto L18
            return r2
        L18:
            r2 = 0
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorViewModel.getPrimaryActionButtonEnabled():boolean");
    }

    @Nullable
    @Bindable
    public SocialGroupLaunchApp getSelectedApp() {
        return this.mSelectedApp;
    }

    @Bindable({"selectedApp"})
    public String getSelectedAppDisplayName() {
        SocialGroupLaunchApp socialGroupLaunchApp = this.mSelectedApp;
        return socialGroupLaunchApp == null ? "" : socialGroupLaunchApp.mDisplayName;
    }

    @Bindable({"selectedApp"})
    public String getSelectedAppDisplayShortDescription() {
        SocialGroupLaunchApp socialGroupLaunchApp = this.mSelectedApp;
        return socialGroupLaunchApp == null ? "" : socialGroupLaunchApp.mDisplayShortDescription;
    }

    @Bindable({"selectedApp"})
    public String getSelectedAppGroupJoinDetails() {
        if (this.mSelectedApp == null) {
            return "";
        }
        Resources resources = this.mContext.getResources();
        SocialGroupLaunchApp socialGroupLaunchApp = this.mSelectedApp;
        return ApplicationStringsUtil.getApplicationSubtitle(resources, socialGroupLaunchApp.mMaxGroupLaunchCapacity, socialGroupLaunchApp.mCurrentPartyEntitlementsCount, socialGroupLaunchApp.mCurrentPartyUsersCount);
    }

    public String getSelectedDestination() {
        return this.mSelectedDestination;
    }

    @Bindable
    public SelectionFlow.SelectionStep getSelectionStep() {
        return this.mSelectionFlow.mStep;
    }

    @Bindable
    public String getTitleText() {
        return this.mSelectionFlow.mStep.mTitleText;
    }

    public boolean hasNextPageGroupLaunchDestinations() {
        List<SocialGroupLaunchAppDestination> list = this.mDestinations;
        if (list == null || list.size() == 0) {
            return false;
        }
        List<SocialGroupLaunchAppDestination> list2 = this.mDestinations;
        return list2.get(C1Gd.A08(list2)).mHasNext;
    }

    public void initializeSelectionFlow(DestinationSelectorConfig destinationSelectorConfig) {
        this.mSelectionFlow = new SelectionFlow(destinationSelectorConfig);
        setSelectionStep(SelectionFlow.StepName.APP_SELECTED_IS_CHOOSE_LATER);
    }

    public boolean isLoadingGroupLaunchApplications() {
        return this.mQueryHandleMap.containsKey("fetchApps");
    }

    public boolean isLoadingGroupLaunchDestinations() {
        return this.mQueryHandleMap.containsKey("fetchDestinations");
    }

    /* renamed from: lambda$fetchGroupLaunchApps$0$com-oculus-panelapp-socialandroidbackpanel-views-destination_selector-DestinationSelectorViewModel, reason: not valid java name */
    public /* synthetic */ AsyncQueryHandle m851xd5b83d6c(final Callback.Error error, final String str) {
        DestinationSelectorRequestFactory destinationSelectorRequestFactory = this.mRequestFactory;
        return HorizonContentProviderHelper.fetchGroupLaunchSupportedApps(destinationSelectorRequestFactory.mContext, new HorizonContentProviderHelper.FetchGroupLaunchSupportedApplicationsCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorViewModel.1
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                Log.e(DestinationSelectorViewModel.TAG, "Error fetching apps");
                DestinationSelectorViewModel.this.clearHandle(str);
                DestinationSelectorViewModel.this.notifyPropertyChanged(BR.isDestinationsSpinnerVisible);
                error.onError(ErrorType.GENERAL);
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.FetchGroupLaunchSupportedApplicationsCallback
            public void onSuccess(List<SocialGroupLaunchApp> list) {
                DestinationSelectorViewModel.this.clearHandle(str);
                DestinationSelectorViewModel.this.notifyPropertyChanged(BR.isDestinationsSpinnerVisible);
                DestinationSelectorViewModel.this.setGroupLaunchApps(list);
            }
        });
    }

    /* renamed from: lambda$fetchGroupLaunchDestinationForSelectedApp$1$com-oculus-panelapp-socialandroidbackpanel-views-destination_selector-DestinationSelectorViewModel, reason: not valid java name */
    public /* synthetic */ AsyncQueryHandle m852xbb737c(String str, Integer num, final Callback.Error error, final String str2) {
        DestinationSelectorRequestFactory destinationSelectorRequestFactory = this.mRequestFactory;
        return HorizonContentProviderHelper.fetchGroupLaunchAppDestinations(destinationSelectorRequestFactory.mContext, this.mSelectedApp.mId, str, num, new HorizonContentProviderHelper.FetchGroupLaunchAppDestinationsCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorViewModel.2
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                C1Gc.A1T("Error fetching destinations for ID: ", DestinationSelectorViewModel.this.mSelectedApp.mId, DestinationSelectorViewModel.TAG);
                DestinationSelectorViewModel.this.clearHandle(str2);
                DestinationSelectorViewModel.this.notifyPropertyChanged(BR.isDestinationsSpinnerVisible);
                error.onError(ErrorType.GENERAL);
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.FetchGroupLaunchAppDestinationsCallback
            public void onSuccess(List<SocialGroupLaunchAppDestination> list) {
                list.toString();
                DestinationSelectorViewModel.this.clearHandle(str2);
                DestinationSelectorViewModel.this.notifyPropertyChanged(BR.isDestinationsSpinnerVisible);
                DestinationSelectorViewModel.this.mDestinations.addAll(list);
                DestinationSelectorViewModel.this.updateDestinationsForObservers();
            }
        });
    }

    public void registerObserver(DataObserver dataObserver) {
        if (mObservers.contains(dataObserver)) {
            return;
        }
        mObservers.add(dataObserver);
    }

    public void setGroupLaunchApps(List<SocialGroupLaunchApp> list) {
        this.mApps = list;
        updateApplicationsForObservers();
        notifyPropertyChanged(BR.groupLaunchApps);
    }

    public void setSelectedApp(@Nullable String str) {
        Iterator<SocialGroupLaunchApp> it = this.mApps.iterator();
        while (true) {
            if (!it.hasNext()) {
                break;
            }
            SocialGroupLaunchApp next = it.next();
            if (next.mId.equals(str)) {
                this.mSelectedApp = next;
                break;
            }
        }
        notifyPropertyChanged(BR.selectedApp);
    }

    public void setSelectedDestination(@Nullable String str) {
        this.mSelectedDestination = str;
        notifyPropertyChanged(BR.primaryActionButtonEnabled);
    }

    public void setSelectionStep(SelectionFlow.StepName stepName) {
        this.mSelectionFlow.setCurrentStep(stepName);
        notifyPropertyChanged(BR.selectionStep);
    }

    public void unregisterObserver(DataObserver dataObserver) {
        if (mObservers.contains(dataObserver)) {
            mObservers.remove(dataObserver);
        }
    }

    public DestinationSelectorViewModel(Context context, SocialAndroidBackPanelApp socialAndroidBackPanelApp, DestinationSelectorRequestFactory destinationSelectorRequestFactory) {
        this.mContext = context;
        this.mPanelApp = socialAndroidBackPanelApp;
        this.mRequestFactory = destinationSelectorRequestFactory;
        mObservers = AnonymousClass001.A0m();
    }

    @Bindable({"selectionStep"})
    public boolean getIsDestinationsSpinnerVisible() {
        return isLoadingGroupLaunchApplications() || isLoadingGroupLaunchDestinations();
    }
}
