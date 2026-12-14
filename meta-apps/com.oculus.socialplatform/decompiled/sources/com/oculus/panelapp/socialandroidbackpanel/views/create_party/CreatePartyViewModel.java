package com.oculus.panelapp.socialandroidbackpanel.views.create_party;

import android.content.Context;
import android.content.res.Resources;
import android.os.Handler;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.databinding.Bindable;
import com.google.common.base.Stopwatch;
import com.google.common.collect.ImmutableMap;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.messengervrlogger.TabletType;
import com.oculus.common.messengervrlogger.UnifiedMessengerVrLogger;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.horizoncontent.social.SocialGroupLaunchApp;
import com.oculus.horizoncontent.social.SocialGroupLaunchAppDestination;
import com.oculus.horizoncontent.social.SocialPartyType;
import com.oculus.horizoncontent.utils.AsyncQueryHandle;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.ApplicationStringsUtil;
import com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorType;
import com.oculus.panelapp.socialandroidbackpanel.views.social.SocialViewModel;
import com.oculus.socialplatform.R;
import com.oculus.tablet.utils.PartiesBroadcastActions;
import com.oculus.tablet.view.ViewModelLifecycle;
import java.lang.ref.WeakReference;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.TimeUnit;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3xn;

/* loaded from: classes2.dex */
public class CreatePartyViewModel extends SocialViewModel implements ViewModelLifecycle {
    public static final String CREATE_PARTY_KEY = "createParty";
    public static final String FETCH_APPS_KEY = "fetchApps";
    public static final String FETCH_DESTINATIONS_KEY = "fetchDestinations";
    public static final String SET_NUX_KEY = "setNux";
    public static final String TAG = LoggingUtil.tag(CreatePartyViewModel.class);
    public static final String UPDATE_PARTY_KEY = "updateParty";
    public static List<WeakReference<DataObserver>> mObservers;
    public Context mContext;
    public final CreatePartyRequestFactory mCreateVrInviteRequestFactory;
    public boolean mHasMicSwitcherEnabled;
    public InviteFlow mInviteFlow;

    @Nullable
    public MessengerVrLogger mMessengerVrLogger;
    public final SocialAndroidBackPanelApp mPanelApp;
    public boolean mShouldDisplayOculusToMetaRebranding;
    public final Handler mainHandler = C1Gc.A0K();

    @Nullable
    public SocialGroupLaunchApp mSelectedApp = null;

    @Nullable
    public String mCurrentPartyID = null;

    @Nullable
    public String mSelectedDestinationID = null;

    @Nullable
    public String mThreadKey = null;

    @Nullable
    public String mCorrelationId = null;

    @Nullable
    public String mSource = null;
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

        public void updateParty(String str) {
        }

        public void updateSocialViewer() {
        }
    }

    public static class InviteFlow {
        public InviteStep mStep;

        @Nullable
        public Map<StepNames, InviteStep> mStepMapping;

        public static class InviteStep {
            public SurfaceType mLoggingSurface;
            public Boolean mPrimaryActionButtonEnabled;
            public int mPrimaryActionButtonText;

            @Nullable
            public ClickEventButtonId mPrimaryActionClickEventButtonId;
            public StepNames mStepName;
            public int mTitleText;

            public SurfaceType getLoggingSurface() {
                return this.mLoggingSurface;
            }

            public Boolean getPrimaryActionButtonEnabled() {
                return this.mPrimaryActionButtonEnabled;
            }

            public int getPrimaryActionButtonText() {
                return this.mPrimaryActionButtonText;
            }

            public ClickEventButtonId getPrimaryActionClickEventButtonId() {
                return this.mPrimaryActionClickEventButtonId;
            }

            public StepNames getStepName() {
                return this.mStepName;
            }

            public int getTitleText() {
                return this.mTitleText;
            }

            public InviteStep(StepNames stepNames, int i, int i2, @Nullable ClickEventButtonId clickEventButtonId, Boolean bool, SurfaceType surfaceType) {
                this.mStepName = stepNames;
                this.mTitleText = i;
                this.mPrimaryActionButtonText = i2;
                this.mPrimaryActionClickEventButtonId = clickEventButtonId;
                this.mPrimaryActionButtonEnabled = bool;
                this.mLoggingSurface = surfaceType;
            }
        }

        public enum StepNames {
            PROFILE_CONFIRMATION_STEP,
            APP_SELECTION,
            APP_SELECTED_IS_CHOOSE_LATER,
            DESTINATION_SELECTION
        }

        public InviteStep getCurrentStep() {
            return this.mStep;
        }

        public void setCurrentStep(StepNames stepNames) {
            this.mStep = this.mStepMapping.get(stepNames);
        }

        public InviteFlow(Context context, boolean z) {
            this.mStepMapping = createStepMapping(z);
        }

        public Map<StepNames, InviteStep> createStepMapping(boolean z) {
            ClickEventButtonId clickEventButtonId;
            ClickEventButtonId clickEventButtonId2;
            ClickEventButtonId clickEventButtonId3;
            HashMap A0p = AnonymousClass001.A0p();
            this.mStepMapping = A0p;
            StepNames stepNames = StepNames.PROFILE_CONFIRMATION_STEP;
            ClickEventButtonId clickEventButtonId4 = ClickEventButtonId.CREATE_VR_INVITE_PROFILE_CONFIRM;
            Boolean A0i = C1Gc.A0i();
            A0p.put(stepNames, new InviteStep(stepNames, R.string.social_create_vr_invite_header_confirm_profile, R.string.social_create_vr_invite_button_confirm_profile, clickEventButtonId4, A0i, SurfaceType.PROFILE_CONFIRM));
            Map<StepNames, InviteStep> map = this.mStepMapping;
            StepNames stepNames2 = StepNames.APP_SELECTION;
            int i = R.string.social_create_vr_invite_send_invites;
            if (z) {
                i = R.string.social_create_vr_invite_select;
                clickEventButtonId = ClickEventButtonId.CREATE_VR_INVITE_DESTINATION_UPDATE;
            } else {
                clickEventButtonId = ClickEventButtonId.CREATE_VR_INVITE_SEND_INVITES;
            }
            Boolean A0h = C1Gc.A0h();
            SurfaceType surfaceType = SurfaceType.APP_SELECT;
            map.put(stepNames2, new InviteStep(stepNames2, R.string.social_create_vr_invite_header_app_selection, i, clickEventButtonId, A0h, surfaceType));
            Map<StepNames, InviteStep> map2 = this.mStepMapping;
            StepNames stepNames3 = StepNames.APP_SELECTED_IS_CHOOSE_LATER;
            int i2 = R.string.social_create_vr_invite_send_invites;
            if (z) {
                i2 = R.string.social_create_vr_invite_select;
                clickEventButtonId2 = ClickEventButtonId.CREATE_VR_INVITE_DESTINATION_UPDATE;
            } else {
                clickEventButtonId2 = ClickEventButtonId.CREATE_VR_INVITE_SEND_INVITES;
            }
            map2.put(stepNames3, new InviteStep(stepNames3, R.string.social_create_vr_invite_header_app_selection, i2, clickEventButtonId2, A0i, surfaceType));
            Map<StepNames, InviteStep> map3 = this.mStepMapping;
            StepNames stepNames4 = StepNames.DESTINATION_SELECTION;
            int i3 = R.string.social_create_vr_invite_send_invites;
            if (z) {
                i3 = R.string.social_create_vr_invite_select;
                clickEventButtonId3 = ClickEventButtonId.CREATE_VR_INVITE_DESTINATION_UPDATE;
            } else {
                clickEventButtonId3 = ClickEventButtonId.CREATE_VR_INVITE_SEND_INVITES;
            }
            map3.put(stepNames4, new InviteStep(stepNames4, R.string.social_create_vr_invite_header_destination_selection, i3, clickEventButtonId3, A0i, SurfaceType.DESTINATION_SELECT));
            return this.mStepMapping;
        }
    }

    public enum NuxFlags {
        HAS_SEEN_VR_INVITE_PROFILE_NUX
    }

    @FunctionalInterface
    public interface SuccessCallback {
        void execute();
    }

    public void clearSelections() {
        this.mSelectedApp = null;
        this.mSelectedDestinationID = null;
        updateApplicationsForObservers();
        notifyPropertyChanged(BR.selectedApp);
        setInviteStep(InviteFlow.StepNames.APP_SELECTION);
    }

    @VisibleForTesting
    public void createPartyAndSendInvites(final boolean z, final Callback.Error error) {
        final InviteFlow.InviteStep inviteStep = this.mInviteFlow.mStep;
        final HashMap A0p = AnonymousClass001.A0p();
        SocialPartyType socialPartyType = SocialPartyType.JOINABLE_BY_FRIENDS;
        if (this.mPanelApp.isDeviceConfigEnabled(DeviceConfigSocialPlatformMC.PARTY_DEFAULT_PRIVACY_TO_CLOSED)) {
            socialPartyType = SocialPartyType.CLOSED;
        }
        String str = this.mSelectedDestinationID;
        if (str != null) {
            A0p.put("destination_id", str);
        }
        A0p.put("party_type", socialPartyType.toString());
        String str2 = this.mThreadKey;
        if (str2 != null) {
            A0p.put("message_thread_key", str2);
        }
        A0p.toString();
        final Stopwatch createStarted = Stopwatch.createStarted();
        registerQueryHandle(CREATE_PARTY_KEY, new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyViewModel$$ExternalSyntheticLambda4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return CreatePartyViewModel.this.m837xb594f6e8(A0p, createStarted, z, inviteStep, error, (String) obj);
            }
        });
        notifyPropertyChanged(BR.isCreatingOrUpdating);
    }

    public void createPartyNoButtonClickLogging(Callback.Error error) {
        createPartyAndSendInvites(true, error);
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.social.SocialViewModel, com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        this.mMessengerVrLogger = null;
        mObservers.clear();
        super.destroy();
    }

    public void fetchGroupLaunchDestinationForSelectedApp(@Nullable final String str, @Nullable final Integer num, final Callback.Error error) {
        if (this.mSelectedApp == null) {
            throw AnonymousClass001.A0M("App has not been selected yet");
        }
        final InviteFlow.InviteStep inviteStep = this.mInviteFlow.mStep;
        final Stopwatch createStarted = Stopwatch.createStarted();
        registerQueryHandle("fetchDestinations", new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyViewModel$$ExternalSyntheticLambda3
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return CreatePartyViewModel.this.m839xee4c8f2b(str, num, createStarted, inviteStep, error, (String) obj);
            }
        });
        notifyPropertyChanged(BR.isDestinationsSpinnerVisible);
    }

    /* renamed from: lambda$createPartyAndSendInvites$3$com-oculus-panelapp-socialandroidbackpanel-views-create_party-CreatePartyViewModel, reason: not valid java name */
    public /* synthetic */ AsyncQueryHandle m837xb594f6e8(final Map map, final Stopwatch stopwatch, final boolean z, final InviteFlow.InviteStep inviteStep, final Callback.Error error, final String str) {
        CreatePartyRequestFactory createPartyRequestFactory = this.mCreateVrInviteRequestFactory;
        return HorizonContentProviderHelper.createOrUpdateCustomParty(createPartyRequestFactory.mContext, map, new HorizonContentProviderHelper.SingleIDCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyViewModel.4
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                Log.e(CreatePartyViewModel.TAG, "An error occured when attempting to create a party.");
                long A09 = C1Gd.A09(stopwatch);
                CreatePartyViewModel.this.clearPartyMutationHandle(str);
                MessengerVrLogger messengerVrLogger = CreatePartyViewModel.this.mMessengerVrLogger;
                if (messengerVrLogger != null) {
                    ActionId actionId = ActionId.PARTY_CREATE;
                    InviteFlow.InviteStep inviteStep2 = inviteStep;
                    messengerVrLogger.logActionFailure(actionId, inviteStep2.mPrimaryActionClickEventButtonId, inviteStep2.mLoggingSurface, String.format("Error creating party with params: %s", map.toString()), CreatePartyViewModel.this.buildExtraLogParams(null, Long.valueOf(A09)));
                }
                error.onError(ErrorType.GENERAL);
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.SingleIDCallback
            public void onSuccess(String str2) {
                long A09 = C1Gd.A09(stopwatch);
                CreatePartyViewModel.this.clearPartyMutationHandle(str);
                CreatePartyViewModel.this.updatePartyObservers(str2);
                CreatePartyViewModel createPartyViewModel = CreatePartyViewModel.this;
                MessengerVrLogger messengerVrLogger = createPartyViewModel.mMessengerVrLogger;
                if (messengerVrLogger != null) {
                    messengerVrLogger.logActionSuccess(ActionId.PARTY_CREATE, z ? ClickEventButtonId.NO_BUTTON : inviteStep.mPrimaryActionClickEventButtonId, inviteStep.mLoggingSurface, createPartyViewModel.buildExtraLogParams(str2, Long.valueOf(A09)));
                }
                CreatePartyViewModel.this.mContext.sendBroadcast(C1Ge.A09(PartiesBroadcastActions.ACTION_PARTY_CREATED));
                CreatePartyViewModel.this.mPanelApp.quitApp();
            }
        });
    }

    /* renamed from: lambda$fetchGroupLaunchApps$0$com-oculus-panelapp-socialandroidbackpanel-views-create_party-CreatePartyViewModel, reason: not valid java name */
    public /* synthetic */ AsyncQueryHandle m838xd47bdabc(final Stopwatch stopwatch, final InviteFlow.InviteStep inviteStep, final Callback.Error error, final String str) {
        CreatePartyRequestFactory createPartyRequestFactory = this.mCreateVrInviteRequestFactory;
        return HorizonContentProviderHelper.fetchGroupLaunchSupportedApps(createPartyRequestFactory.mContext, new HorizonContentProviderHelper.FetchGroupLaunchSupportedApplicationsCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyViewModel.1
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                Log.e(CreatePartyViewModel.TAG, "Error fetching apps");
                long A09 = C1Gd.A09(stopwatch);
                CreatePartyViewModel.this.clearFetchAppOrDestinationsHandle(str);
                CreatePartyViewModel createPartyViewModel = CreatePartyViewModel.this;
                MessengerVrLogger messengerVrLogger = createPartyViewModel.mMessengerVrLogger;
                if (messengerVrLogger != null) {
                    messengerVrLogger.logActionFailure(ActionId.PARTY_FETCH_GROUP_LAUNCH_APPS, ClickEventButtonId.NO_BUTTON, inviteStep.mLoggingSurface, "Error fetching group launch apps", C3xn.A0c(createPartyViewModel, A09));
                }
                error.onError(ErrorType.GENERAL);
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.FetchGroupLaunchSupportedApplicationsCallback
            public void onSuccess(List<SocialGroupLaunchApp> list) {
                Stopwatch stopwatch2 = stopwatch;
                if (stopwatch2.isRunning) {
                    stopwatch2.stop();
                }
                long elapsed = stopwatch.elapsed(TimeUnit.MILLISECONDS);
                CreatePartyViewModel.this.clearFetchAppOrDestinationsHandle(str);
                CreatePartyViewModel.this.setGroupLaunchApps(list);
                CreatePartyViewModel createPartyViewModel = CreatePartyViewModel.this;
                MessengerVrLogger messengerVrLogger = createPartyViewModel.mMessengerVrLogger;
                if (messengerVrLogger != null) {
                    messengerVrLogger.logActionSuccess(ActionId.PARTY_FETCH_GROUP_LAUNCH_APPS, ClickEventButtonId.NO_BUTTON, inviteStep.mLoggingSurface, C3xn.A0c(createPartyViewModel, elapsed));
                }
            }
        });
    }

    /* renamed from: lambda$fetchGroupLaunchDestinationForSelectedApp$2$com-oculus-panelapp-socialandroidbackpanel-views-create_party-CreatePartyViewModel, reason: not valid java name */
    public /* synthetic */ AsyncQueryHandle m839xee4c8f2b(String str, Integer num, final Stopwatch stopwatch, final InviteFlow.InviteStep inviteStep, final Callback.Error error, final String str2) {
        CreatePartyRequestFactory createPartyRequestFactory = this.mCreateVrInviteRequestFactory;
        return HorizonContentProviderHelper.fetchGroupLaunchAppDestinations(createPartyRequestFactory.mContext, this.mSelectedApp.mId, str, num, new HorizonContentProviderHelper.FetchGroupLaunchAppDestinationsCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyViewModel.3
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                SocialGroupLaunchApp socialGroupLaunchApp = CreatePartyViewModel.this.mSelectedApp;
                C1Gc.A1T("Error fetching destinations for ID: ", socialGroupLaunchApp != null ? socialGroupLaunchApp.mId : "", CreatePartyViewModel.TAG);
                long A09 = C1Gd.A09(stopwatch);
                CreatePartyViewModel.this.clearFetchAppOrDestinationsHandle(str2);
                CreatePartyViewModel createPartyViewModel = CreatePartyViewModel.this;
                MessengerVrLogger messengerVrLogger = createPartyViewModel.mMessengerVrLogger;
                if (messengerVrLogger != null) {
                    messengerVrLogger.logActionFailure(ActionId.PARTY_FETCH_GROUP_LAUNCH_DESTINATIONS, ClickEventButtonId.CREATE_VR_INVITE_DESTINATION_SELECT, inviteStep.mLoggingSurface, "Error fetching group launch apps", C3xn.A0c(createPartyViewModel, A09));
                }
                error.onError(ErrorType.GENERAL);
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.FetchGroupLaunchAppDestinationsCallback
            public void onSuccess(List<SocialGroupLaunchAppDestination> list) {
                list.toString();
                long A09 = C1Gd.A09(stopwatch);
                CreatePartyViewModel.this.clearFetchAppOrDestinationsHandle(str2);
                CreatePartyViewModel.this.mDestinations.addAll(list);
                CreatePartyViewModel createPartyViewModel = CreatePartyViewModel.this;
                MessengerVrLogger messengerVrLogger = createPartyViewModel.mMessengerVrLogger;
                if (messengerVrLogger != null) {
                    messengerVrLogger.logActionSuccess(ActionId.PARTY_FETCH_GROUP_LAUNCH_DESTINATIONS, ClickEventButtonId.CREATE_VR_INVITE_DESTINATION_SELECT, inviteStep.mLoggingSurface, C3xn.A0c(createPartyViewModel, A09));
                }
                CreatePartyViewModel.this.updateDestinationsForObservers();
            }
        });
    }

    /* renamed from: lambda$setProfileNux$1$com-oculus-panelapp-socialandroidbackpanel-views-create_party-CreatePartyViewModel, reason: not valid java name */
    public /* synthetic */ AsyncQueryHandle m840xb3b79315(final Stopwatch stopwatch, final InviteFlow.InviteStep inviteStep, final Callback.Error error, final String str) {
        return this.mCreateVrInviteRequestFactory.setNuxFlagForUser(NuxFlags.HAS_SEEN_VR_INVITE_PROFILE_NUX.toString(), true, new HorizonContentProviderHelper.SetNuxFlagForUserCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyViewModel.2
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                Log.e(CreatePartyViewModel.TAG, "Error setting profile nux");
                long A09 = C1Gd.A09(stopwatch);
                CreatePartyViewModel.this.clearHandle(str);
                CreatePartyViewModel createPartyViewModel = CreatePartyViewModel.this;
                MessengerVrLogger messengerVrLogger = createPartyViewModel.mMessengerVrLogger;
                if (messengerVrLogger != null) {
                    messengerVrLogger.logActionFailure(ActionId.PARTY_CREATE_TOGGLE_DISMISS_REMINDER, ClickEventButtonId.CREATE_VR_INVITE_PROFILE_REMINDER_TOGGLE, inviteStep.mLoggingSurface, "Error setting profile nux for user", C3xn.A0c(createPartyViewModel, A09));
                }
                error.onError(ErrorType.GENERAL);
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.SetNuxFlagForUserCallback
            public void onSuccess() {
                long A09 = C1Gd.A09(stopwatch);
                CreatePartyViewModel.this.clearHandle(str);
                CreatePartyViewModel createPartyViewModel = CreatePartyViewModel.this;
                MessengerVrLogger messengerVrLogger = createPartyViewModel.mMessengerVrLogger;
                if (messengerVrLogger != null) {
                    messengerVrLogger.logActionSuccess(ActionId.PARTY_CREATE_TOGGLE_DISMISS_REMINDER, ClickEventButtonId.CREATE_VR_INVITE_PROFILE_REMINDER_TOGGLE, inviteStep.mLoggingSurface, C3xn.A0c(createPartyViewModel, A09));
                }
            }
        });
    }

    /* renamed from: lambda$updatePartyGroupLaunchDestination$4$com-oculus-panelapp-socialandroidbackpanel-views-create_party-CreatePartyViewModel, reason: not valid java name */
    public /* synthetic */ AsyncQueryHandle m841xac1b22a3(final Stopwatch stopwatch, final InviteFlow.InviteStep inviteStep, final Callback.Error error, final String str) {
        return this.mCreateVrInviteRequestFactory.setPartyGroupLaunchDestination(this.mCurrentPartyID, this.mSelectedDestinationID, new HorizonContentProviderHelper.SingleIDCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyViewModel.5
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                long A09 = C1Gd.A09(stopwatch);
                CreatePartyViewModel createPartyViewModel = CreatePartyViewModel.this;
                String format = String.format("Error setting destination to %s for party: %s", createPartyViewModel.mSelectedDestinationID, createPartyViewModel.mCurrentPartyID);
                Log.e(CreatePartyViewModel.TAG, format);
                CreatePartyViewModel.this.clearPartyMutationHandle(str);
                CreatePartyViewModel createPartyViewModel2 = CreatePartyViewModel.this;
                MessengerVrLogger messengerVrLogger = createPartyViewModel2.mMessengerVrLogger;
                if (messengerVrLogger != null) {
                    ActionId actionId = ActionId.PARTY_UPDATE_DESTINATION;
                    InviteFlow.InviteStep inviteStep2 = inviteStep;
                    messengerVrLogger.logActionFailure(actionId, inviteStep2.mPrimaryActionClickEventButtonId, inviteStep2.mLoggingSurface, format, C3xn.A0c(createPartyViewModel2, A09));
                }
                error.onError(ErrorType.GENERAL);
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.SingleIDCallback
            public void onSuccess(String str2) {
                long A09 = C1Gd.A09(stopwatch);
                CreatePartyViewModel.this.clearPartyMutationHandle(str);
                CreatePartyViewModel createPartyViewModel = CreatePartyViewModel.this;
                MessengerVrLogger messengerVrLogger = createPartyViewModel.mMessengerVrLogger;
                if (messengerVrLogger != null) {
                    ActionId actionId = ActionId.PARTY_UPDATE_DESTINATION;
                    InviteFlow.InviteStep inviteStep2 = inviteStep;
                    messengerVrLogger.logActionSuccess(actionId, inviteStep2.mPrimaryActionClickEventButtonId, inviteStep2.mLoggingSurface, createPartyViewModel.buildExtraLogParams(str2, Long.valueOf(A09)));
                }
                CreatePartyViewModel.this.updatePartyObservers(str2);
                CreatePartyViewModel.this.mPanelApp.quitApp();
            }
        });
    }

    public void setSelectedAppID(@Nullable String str) {
        this.mSelectedApp = null;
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

    /* renamed from: com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyViewModel$6, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass6 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$socialandroidbackpanel$views$create_party$CreatePartyViewModel$InviteFlow$StepNames;

        static {
            int[] iArr = new int[InviteFlow.StepNames.values().length];
            $SwitchMap$com$oculus$panelapp$socialandroidbackpanel$views$create_party$CreatePartyViewModel$InviteFlow$StepNames = iArr;
            try {
                iArr[InviteFlow.StepNames.PROFILE_CONFIRMATION_STEP.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
        }
    }

    private void updateApplicationsForObservers() {
        Iterator<WeakReference<DataObserver>> it = mObservers.iterator();
        while (it.hasNext()) {
            DataObserver dataObserver = it.next().get();
            if (dataObserver != null) {
                dataObserver.updateApplicationList(this.mApps);
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateDestinationsForObservers() {
        Iterator<WeakReference<DataObserver>> it = mObservers.iterator();
        while (it.hasNext()) {
            DataObserver dataObserver = it.next().get();
            if (dataObserver != null) {
                dataObserver.updateDestinationList(this.mDestinations);
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updatePartyObservers(String str) {
        Iterator<WeakReference<DataObserver>> it = mObservers.iterator();
        while (it.hasNext()) {
            DataObserver dataObserver = it.next().get();
            if (dataObserver != null) {
                dataObserver.updateParty(str);
            }
        }
    }

    private void updateSocialViewerForObservers() {
        Iterator<WeakReference<DataObserver>> it = mObservers.iterator();
        while (it.hasNext()) {
            it.next().get();
        }
    }

    public void clearGroupLaunchDestinations() {
        this.mDestinations.clear();
        updateDestinationsForObservers();
    }

    public void createOrUpdateParty(Callback.Error error) {
        if (this.mCurrentPartyID == null) {
            createPartyAndSendInvites(false, error);
        } else {
            updatePartyGroupLaunchDestination(error);
        }
    }

    public void fetchGroupLaunchApps(final Callback.Error error) {
        this.mApps.clear();
        updateApplicationsForObservers();
        final InviteFlow.InviteStep inviteStep = this.mInviteFlow.mStep;
        final Stopwatch createStarted = Stopwatch.createStarted();
        registerQueryHandle("fetchApps", new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyViewModel$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return CreatePartyViewModel.this.m838xd47bdabc(createStarted, inviteStep, error, (String) obj);
            }
        });
        notifyPropertyChanged(BR.isDestinationsSpinnerVisible);
    }

    @Bindable({"inviteStep"})
    public boolean getChooseLaterVisible() {
        if (this.mCurrentPartyID != null) {
            return false;
        }
        InviteFlow.StepNames stepNames = this.mInviteFlow.mStep.mStepName;
        return stepNames == InviteFlow.StepNames.APP_SELECTION || stepNames == InviteFlow.StepNames.APP_SELECTED_IS_CHOOSE_LATER;
    }

    @Nullable
    public String getCorrelationId() {
        return this.mCorrelationId;
    }

    @Nullable
    public String getCurrentPartyID() {
        return this.mCurrentPartyID;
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

    @Bindable
    public boolean getHasMicSwitcherEnabledAndProfileVisible() {
        return this.mHasMicSwitcherEnabled && getProfileVisible();
    }

    @Bindable({"selectedApp"})
    public boolean getHasSelectedApp() {
        return AnonymousClass001.A1W(this.mSelectedApp);
    }

    @Bindable
    public InviteFlow.InviteStep getInviteStep() {
        return this.mInviteFlow.mStep;
    }

    @Bindable
    public boolean getIsCreatingOrUpdating() {
        return this.mQueryHandleMap.containsKey(CREATE_PARTY_KEY) || this.mQueryHandleMap.containsKey(UPDATE_PARTY_KEY);
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x000e, code lost:
    
        if (r4.mSelectedDestinationID != null) goto L6;
     */
    @androidx.databinding.Bindable({"inviteStep", "isCreatingOrUpdating"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean getPrimaryActionButtonEnabled() {
        /*
            r4 = this;
            com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyViewModel$InviteFlow r0 = r4.mInviteFlow
            com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyViewModel$InviteFlow$InviteStep r3 = r0.mStep
            com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyViewModel$InviteFlow$StepNames r1 = r3.mStepName
            com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyViewModel$InviteFlow$StepNames r0 = com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyViewModel.InviteFlow.StepNames.DESTINATION_SELECTION
            r2 = 1
            if (r1 != r0) goto L10
            java.lang.String r0 = r4.mSelectedDestinationID
            r1 = 1
            if (r0 == 0) goto L11
        L10:
            r1 = 0
        L11:
            java.lang.Boolean r0 = r3.mPrimaryActionButtonEnabled
            boolean r0 = r0.booleanValue()
            if (r0 == 0) goto L22
            boolean r0 = r4.getIsCreatingOrUpdating()
            if (r0 != 0) goto L22
            if (r1 != 0) goto L22
            return r2
        L22:
            r2 = 0
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyViewModel.getPrimaryActionButtonEnabled():boolean");
    }

    @Bindable({"inviteStep"})
    public boolean getProfileVisible() {
        return this.mInviteFlow.mStep.mStepName.ordinal() == 0;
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

    public String getSelectedDestinationID() {
        return this.mSelectedDestinationID;
    }

    @Bindable
    public boolean getShouldDisplayOculusToMetaRebranding() {
        return this.mShouldDisplayOculusToMetaRebranding;
    }

    @Nullable
    public String getSource() {
        return this.mSource;
    }

    @Nullable
    public String getThreadKey() {
        return this.mThreadKey;
    }

    @Bindable({"inviteStep"})
    public String getTitleText() {
        return C1Gd.A0m(this.mContext, this.mInviteFlow.mStep.mTitleText);
    }

    public boolean hasNextPageGroupLaunchDestinations() {
        if (this.mDestinations.size() == 0) {
            return false;
        }
        List<SocialGroupLaunchAppDestination> list = this.mDestinations;
        return list.get(C1Gd.A08(list)).mHasNext;
    }

    public void initializeInviteFlow() {
        InviteFlow.StepNames stepNames;
        String str = this.mCurrentPartyID;
        Context context = this.mContext;
        if (str == null) {
            this.mInviteFlow = new InviteFlow(context, false);
            stepNames = InviteFlow.StepNames.PROFILE_CONFIRMATION_STEP;
        } else {
            this.mInviteFlow = new InviteFlow(context, true);
            stepNames = InviteFlow.StepNames.APP_SELECTION;
        }
        setInviteStep(stepNames);
    }

    public boolean isLoadingGroupLaunchApplications() {
        return this.mQueryHandleMap.containsKey("fetchApps");
    }

    public boolean isLoadingGroupLaunchDestinations() {
        return this.mQueryHandleMap.containsKey("fetchDestinations");
    }

    public void registerObserver(DataObserver dataObserver) {
        if (mObservers.contains(dataObserver)) {
            return;
        }
        mObservers.add(new WeakReference<>(dataObserver));
    }

    public void setCorrelationId(@Nullable String str) {
        this.mCorrelationId = str;
    }

    public void setCurrentPartyID(@Nullable String str) {
        this.mCurrentPartyID = str;
    }

    public void setGroupLaunchApps(List<SocialGroupLaunchApp> list) {
        this.mApps = list;
        updateApplicationsForObservers();
        notifyPropertyChanged(BR.groupLaunchApps);
    }

    public void setInviteStep(InviteFlow.StepNames stepNames) {
        this.mInviteFlow.setCurrentStep(stepNames);
        notifyPropertyChanged(BR.inviteStep);
    }

    @VisibleForTesting
    public void setMessengerVrLogger(MessengerVrLogger messengerVrLogger) {
        this.mMessengerVrLogger = messengerVrLogger;
    }

    public void setProfileNux(final Callback.Error error) {
        final InviteFlow.InviteStep inviteStep = this.mInviteFlow.mStep;
        final Stopwatch createStarted = Stopwatch.createStarted();
        registerQueryHandle(SET_NUX_KEY, new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyViewModel$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return CreatePartyViewModel.this.m840xb3b79315(createStarted, inviteStep, error, (String) obj);
            }
        });
    }

    public void setSelectedDestinationID(@Nullable String str) {
        this.mSelectedDestinationID = str;
        notifyPropertyChanged(BR.primaryActionButtonEnabled);
    }

    public void setSource(@Nullable String str) {
        this.mSource = str;
    }

    public void setThreadKey(@Nullable String str) {
        this.mThreadKey = str;
    }

    public void unregisterObserver(DataObserver dataObserver) {
        Iterator<WeakReference<DataObserver>> it = mObservers.iterator();
        int i = 0;
        while (it.hasNext()) {
            if (it.next().get() == dataObserver) {
                mObservers.remove(i);
                return;
            }
            i++;
        }
    }

    @VisibleForTesting
    public void updatePartyGroupLaunchDestination(final Callback.Error error) {
        String str;
        if (this.mCurrentPartyID == null) {
            str = "Party ID has not been set yet";
        } else {
            if (this.mSelectedDestinationID != null) {
                final InviteFlow.InviteStep inviteStep = this.mInviteFlow.mStep;
                final Stopwatch createStarted = Stopwatch.createStarted();
                registerQueryHandle(UPDATE_PARTY_KEY, new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyViewModel$$ExternalSyntheticLambda2
                    @Override // java.util.function.Function
                    public final Object apply(Object obj) {
                        return CreatePartyViewModel.this.m841xac1b22a3(createStarted, inviteStep, error, (String) obj);
                    }
                });
                notifyPropertyChanged(BR.isCreatingOrUpdating);
                return;
            }
            str = "Destination ID has not been set yet";
        }
        throw AnonymousClass001.A0N(str);
    }

    public CreatePartyViewModel(Context context, SocialAndroidBackPanelApp socialAndroidBackPanelApp, CreatePartyRequestFactory createPartyRequestFactory, boolean z) {
        this.mPanelApp = socialAndroidBackPanelApp;
        this.mCreateVrInviteRequestFactory = createPartyRequestFactory;
        mObservers = AnonymousClass001.A0m();
        this.mContext = context;
        this.mHasMicSwitcherEnabled = z;
        this.mMessengerVrLogger = new UnifiedMessengerVrLogger(context, TabletType.OVERLAY_PANEL);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public Map<String, String> buildExtraLogParams(String str, Long l) {
        ImmutableMap.Builder A0O = C1Gd.A0O();
        if (str != null) {
            A0O.put("party_id", str);
        }
        String str2 = this.mCorrelationId;
        if (str2 != null) {
            A0O.put("correlation_id", str2);
        }
        String str3 = this.mSource;
        if (str3 != null) {
            A0O.put("source", str3);
        }
        if (l != null) {
            A0O.put(LoggingConstants.TIME_TO_COMPLETE_MS, l.toString());
        }
        return A0O.build();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void clearFetchAppOrDestinationsHandle(String str) {
        clearHandle(str);
        notifyPropertyChanged(BR.isDestinationsSpinnerVisible);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void clearPartyMutationHandle(String str) {
        clearHandle(str);
        notifyPropertyChanged(BR.isCreatingOrUpdating);
    }

    @Bindable({"inviteStep"})
    public boolean getIsDestinationsSpinnerVisible() {
        if (getProfileVisible()) {
            return false;
        }
        return isLoadingGroupLaunchApplications() || isLoadingGroupLaunchDestinations();
    }

    @Bindable({"inviteStep", "isCreatingOrUpdating"})
    public String getPrimaryActionButtonText() {
        if (getIsCreatingOrUpdating()) {
            return null;
        }
        return C1Gd.A0m(this.mContext, this.mInviteFlow.mStep.mPrimaryActionButtonText);
    }

    public CreatePartyViewModel(Context context, SocialAndroidBackPanelApp socialAndroidBackPanelApp, CreatePartyRequestFactory createPartyRequestFactory) {
        this.mPanelApp = socialAndroidBackPanelApp;
        this.mCreateVrInviteRequestFactory = createPartyRequestFactory;
        mObservers = AnonymousClass001.A0m();
        this.mContext = context;
        this.mMessengerVrLogger = new UnifiedMessengerVrLogger(context, TabletType.OVERLAY_PANEL);
        this.mShouldDisplayOculusToMetaRebranding = socialAndroidBackPanelApp.isDeviceConfigEnabled(DeviceConfigSocialPlatformMC.OCULUS_REBRANDING_TO_META);
    }
}
