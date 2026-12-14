package com.oculus.panelapp.socialandroidbackpanel.views.join_party;

import android.content.Context;
import android.net.Uri;
import android.text.TextUtils;
import android.util.AttributeSet;
import android.util.Log;
import android.util.Pair;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Stopwatch;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCToggle;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.databinding.JoinPartyViewBinding;
import com.oculus.panelapp.socialandroidbackpanel.views.SocialAndroidBackPanelView;
import com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorCallback;
import com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorType;
import com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorView;
import com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorViewAction;
import com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel;
import com.oculus.socialplatform.R;
import com.oculus.tablet.utils.PartiesBroadcastActions;
import com.oculus.tablet.view.BaseView;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.telemetry.SourceConstants;
import java.lang.ref.WeakReference;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3xa;
import kotlin.InterfaceC164744j;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class JoinPartyView extends BaseView implements SocialAndroidBackPanelView {
    public static final String CORRELATION_ID_PARAM = "correlation_id";
    public static final String DEEPLINK_TARGET_ID_PARAM = "deeplink_target_id";
    public static final String LINK_NONCE_PARAM = "nonce";
    public static final String PARTY_ID_PARAM = "party_id";
    public static final String SOURCE_PARAM = "source";
    public static final String TAG = LoggingUtil.tag(JoinPartyView.class);
    public JoinPartyViewBinding mBinding;
    public final Context mContext;
    public ErrorCallback mErrorCallback;
    public MessengerVrLogger mMessengerVrLogger;
    public SocialAndroidBackPanelApp mPanelApp;
    public boolean mShouldDisplayOculusToMetaRebranding;
    public final JoinPartyViewModel mViewModel;

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
    }

    private ErrorType getGeneralErrorType() {
        return this.mShouldDisplayOculusToMetaRebranding ? ErrorType.META_HORIZON_PARTY_GENERAL : ErrorType.PARTY_GENERAL;
    }

    private void initializePrimaryButton(OCButton oCButton) {
        if (oCButton != null) {
            final WeakReference weakReference = new WeakReference(this.mPanelApp);
            oCButton.mEventHandler = this.mPanelApp;
            oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyView$$ExternalSyntheticLambda1
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    JoinPartyView.this.m872xec7a726e(weakReference, view);
                }
            };
        }
    }

    private void initializeSecondaryButton(OCButton oCButton) {
        if (oCButton != null) {
            final WeakReference weakReference = new WeakReference(this.mPanelApp);
            oCButton.mEventHandler = this.mPanelApp;
            oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyView$$ExternalSyntheticLambda2
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    JoinPartyView.this.m873x98fa0761(weakReference, view);
                }
            };
        }
    }

    private void initializeTertiaryButton(OCButton oCButton) {
        if (oCButton != null) {
            final WeakReference weakReference = new WeakReference(this.mPanelApp);
            oCButton.mEventHandler = this.mPanelApp;
            oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyView$$ExternalSyntheticLambda3
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    JoinPartyView.this.m874xa02ebcba(weakReference, view);
                }
            };
        }
    }

    private ErrorViewAction joinErrorAction() {
        return new ErrorViewAction(null, null, R.string.party_error_dialog_dismiss_text, new ErrorView.ErrorViewCallback.Dismiss() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyView$$ExternalSyntheticLambda4
            @Override // com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorView.ErrorViewCallback.Dismiss
            public final void onDismiss() {
                JoinPartyView.this.m875x4ca12fe3();
            }
        });
    }

    private void navigateToPartiesPanel(boolean z) {
        this.mPanelApp.actionNavigate(SystemUXRoute.AUI_PARTIES, C1Gc.A0H(C1Ge.A0C().appendQueryParameter("correlation_id", this.mViewModel.mCorrelationId), "source", z ? SourceConstants.JOIN_PARTY_DIALOG_REDIRECT : SourceConstants.JOIN_PARTY_DIALOG).toString());
        this.mPanelApp.quitApp();
    }

    private void setFutureSkipJoinDialogStatus() {
        if (this.mBinding.socialJoinPartyReminderToggle.isSelected()) {
            this.mViewModel.setSkipJoinDialogNux(this.mPanelApp.mGraphQLExecutor);
        }
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        JoinPartyViewBinding joinPartyViewBinding = this.mBinding;
        if (joinPartyViewBinding != null) {
            OCButton oCButton = joinPartyViewBinding.joinPartyPrimaryButton;
            oCButton.mEventHandler = null;
            oCButton.mOnClickListener = null;
            OCButton oCButton2 = joinPartyViewBinding.joinPartySecondaryButton;
            oCButton2.mEventHandler = null;
            oCButton2.mOnClickListener = null;
        }
    }

    public Pair<InterfaceC164744j, Integer>[] getObservablesForLoading() {
        return new Pair[]{Pair.create(this.mViewModel, Integer.valueOf(BR.hasSkipJoinDialogEnabled)), Pair.create(this.mViewModel, Integer.valueOf(BR.shouldSkipShowingDialog))};
    }

    @VisibleForTesting
    public JoinPartyViewModel getViewModel() {
        return this.mViewModel;
    }

    @Initializer
    public void initialize(SocialAndroidBackPanelApp socialAndroidBackPanelApp, C3xa c3xa, JoinPartyRequestFactory joinPartyRequestFactory, ErrorCallback errorCallback) {
        super.mPanelApp = socialAndroidBackPanelApp;
        markUsed();
        this.mPanelApp = socialAndroidBackPanelApp;
        this.mErrorCallback = errorCallback;
        this.mBinding = (JoinPartyViewBinding) c3xa;
        this.mMessengerVrLogger = socialAndroidBackPanelApp.getLogger();
        this.mViewModel.setHasSkipJoinDialogEnabled(socialAndroidBackPanelApp.isDeviceConfigEnabled(DeviceConfigSocialPlatformMC.OCULUS_PARTIES_ENABLE_SKIP_JOIN_DIALOG));
        boolean isDeviceConfigEnabled = this.mPanelApp.isDeviceConfigEnabled(DeviceConfigSocialPlatformMC.OCULUS_REBRANDING_TO_META);
        this.mShouldDisplayOculusToMetaRebranding = isDeviceConfigEnabled;
        JoinPartyViewModel joinPartyViewModel = this.mViewModel;
        joinPartyViewModel.mShouldDisplayOculusToMetaRebranding = isDeviceConfigEnabled;
        JoinPartyViewBinding joinPartyViewBinding = this.mBinding;
        OCToggle oCToggle = joinPartyViewBinding.socialJoinPartyReminderToggle;
        oCToggle.mEventHandler = this.mPanelApp;
        oCToggle.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyView$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                JoinPartyView.this.m871x1f291af3(view);
            }
        };
        joinPartyViewModel.mJoinPartyRequestFactory = joinPartyRequestFactory;
        joinPartyViewBinding.setViewModel(joinPartyViewModel);
        initializePrimaryButton(this.mBinding.joinPartyPrimaryButton);
        initializeSecondaryButton(this.mBinding.joinPartySecondaryButton);
        initializeTertiaryButton(this.mBinding.joinPartyTertiaryButton);
    }

    /* renamed from: lambda$initialize$0$com-oculus-panelapp-socialandroidbackpanel-views-join_party-JoinPartyView, reason: not valid java name */
    public /* synthetic */ void m871x1f291af3(View view) {
        this.mMessengerVrLogger.logButtonClick(ClickEventButtonId.JOIN_PARTY_SKIP_TOGGLE, SurfaceType.JOIN_PARTY, buildLogParams(null));
        this.mBinding.socialJoinPartyReminderToggle.setSelected(!r1.isSelected());
    }

    /* renamed from: lambda$joinErrorAction$6$com-oculus-panelapp-socialandroidbackpanel-views-join_party-JoinPartyView, reason: not valid java name */
    public /* synthetic */ void m875x4ca12fe3() {
        this.mPanelApp.actionNavigate(SystemUXRoute.AUI_PEOPLE_BLENDED, null);
    }

    /* renamed from: lambda$onShow$5$com-oculus-panelapp-socialandroidbackpanel-views-join_party-JoinPartyView, reason: not valid java name */
    public /* synthetic */ void m879xaaa0df24(Stopwatch stopwatch, Uri uri, WeakReference weakReference, ErrorType errorType) {
        Log.e(TAG, "getGraphQLExecutor: Error retrieving party info");
        long A09 = C1Gd.A09(stopwatch);
        this.mErrorCallback.onError(errorType, joinErrorAction());
        String queryParameter = uri.getQueryParameter(TextUtils.isEmpty(uri.getQueryParameter("party_id")) ? "deeplink_target_id" : "party_id");
        if (weakReference.get() != null) {
            this.mMessengerVrLogger.logImpressionFailure(SurfaceType.JOIN_PARTY, StringFormatUtil.formatStrLocaleSafe("Party join fetch failed for id %s", queryParameter), buildLogParams(Long.valueOf(A09)));
        }
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.SocialAndroidBackPanelView
    public boolean onControllerBackButton() {
        this.mMessengerVrLogger.logButtonClick(ClickEventButtonId.JOIN_PARTY_CANCEL, SurfaceType.JOIN_PARTY, buildLogParams(null));
        this.mPanelApp.quitApp();
        return true;
    }

    public JoinPartyView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mContext = context;
        this.mViewModel = new JoinPartyViewModel(context);
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x003a  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x001a  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x002e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private java.util.Map<java.lang.String, java.lang.String> buildLogParams(@androidx.annotation.Nullable java.lang.Long r5) {
        /*
            r4 = this;
            com.google.common.collect.ImmutableMap$Builder r2 = kotlin.C1Gd.A0O()
            com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel r0 = r4.mViewModel
            java.lang.String r0 = r0.mPartyId
            boolean r3 = android.text.TextUtils.isEmpty(r0)
            java.lang.String r1 = "party_id"
            com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel r0 = r4.mViewModel
            if (r3 != 0) goto L49
            java.lang.String r0 = r0.mPartyId
        L15:
            r2.put(r1, r0)
        L18:
            if (r5 == 0) goto L28
            long r0 = r5.longValue()
            java.lang.String r1 = java.lang.Long.toString(r0)
            java.lang.String r0 = "time_to_complete_ms"
            r2.put(r0, r1)
        L28:
            com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel r0 = r4.mViewModel
            java.lang.String r1 = r0.mSource
            if (r1 == 0) goto L34
            java.lang.String r0 = "source"
            r2.put(r0, r1)
        L34:
            com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel r0 = r4.mViewModel
            java.lang.String r1 = r0.mCorrelationId
            if (r1 != 0) goto L42
            java.lang.String r1 = kotlin.C2Ii.A01()
            com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel r0 = r4.mViewModel
            r0.mCorrelationId = r1
        L42:
            java.lang.String r0 = "correlation_id"
            com.google.common.collect.ImmutableMap r0 = kotlin.C1Gd.A0P(r2, r0, r1)
            return r0
        L49:
            java.lang.String r0 = r0.mDeeplinkTargetId
            boolean r0 = android.text.TextUtils.isEmpty(r0)
            if (r0 != 0) goto L18
            com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel r0 = r4.mViewModel
            java.lang.String r0 = r0.mDeeplinkTargetId
            goto L15
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyView.buildLogParams(java.lang.Long):java.util.Map");
    }

    private void joinPartyAndStartVoip(final boolean z, final ClickEventButtonId clickEventButtonId) {
        final Stopwatch createStarted = Stopwatch.createStarted();
        this.mViewModel.joinPartyAndStartVoip(this.mContext, z, new JoinPartyViewModel.Callback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyView$$ExternalSyntheticLambda6
            @Override // com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel.Callback
            public final void execute() {
                JoinPartyView.this.m876xb3999817(createStarted, clickEventButtonId, z);
            }
        }, new JoinPartyViewModel.Error() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyView$$ExternalSyntheticLambda8
            @Override // com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel.Error
            public final void onError(ErrorType errorType) {
                JoinPartyView.this.m877xe747c2d8(createStarted, clickEventButtonId, errorType);
            }
        });
    }

    /* renamed from: lambda$initializePrimaryButton$1$com-oculus-panelapp-socialandroidbackpanel-views-join_party-JoinPartyView, reason: not valid java name */
    public /* synthetic */ void m872xec7a726e(WeakReference weakReference, View view) {
        if (weakReference.get() != null) {
            boolean hasTravelAction = this.mViewModel.getHasTravelAction();
            MessengerVrLogger messengerVrLogger = this.mMessengerVrLogger;
            ClickEventButtonId clickEventButtonId = hasTravelAction ? ClickEventButtonId.JOIN_PARTY_AND_TRAVEL_CONFIRM : ClickEventButtonId.JOIN_PARTY_CONFIRM;
            messengerVrLogger.logButtonClick(clickEventButtonId, SurfaceType.JOIN_PARTY, buildLogParams(null));
            joinPartyAndStartVoip(true, clickEventButtonId);
            this.mBinding.joinPartyPrimaryButton.setLoading(true);
            this.mBinding.joinPartySecondaryButton.setEnabled(false);
            setFutureSkipJoinDialogStatus();
        }
    }

    /* renamed from: lambda$initializeSecondaryButton$2$com-oculus-panelapp-socialandroidbackpanel-views-join_party-JoinPartyView, reason: not valid java name */
    public /* synthetic */ void m873x98fa0761(WeakReference weakReference, View view) {
        SocialAndroidBackPanelApp socialAndroidBackPanelApp = (SocialAndroidBackPanelApp) weakReference.get();
        if (socialAndroidBackPanelApp != null) {
            boolean hasTravelAction = this.mViewModel.getHasTravelAction();
            MessengerVrLogger messengerVrLogger = this.mMessengerVrLogger;
            if (!hasTravelAction) {
                messengerVrLogger.logButtonClick(ClickEventButtonId.JOIN_PARTY_CANCEL, SurfaceType.JOIN_PARTY, buildLogParams(null));
                socialAndroidBackPanelApp.quitApp();
            } else {
                ClickEventButtonId clickEventButtonId = ClickEventButtonId.JOIN_PARTY_AUDIO_ONLY;
                messengerVrLogger.logButtonClick(clickEventButtonId, SurfaceType.JOIN_PARTY, buildLogParams(null));
                joinPartyAndStartVoip(false, clickEventButtonId);
            }
        }
    }

    /* renamed from: lambda$initializeTertiaryButton$3$com-oculus-panelapp-socialandroidbackpanel-views-join_party-JoinPartyView, reason: not valid java name */
    public /* synthetic */ void m874xa02ebcba(WeakReference weakReference, View view) {
        SocialAndroidBackPanelApp socialAndroidBackPanelApp = (SocialAndroidBackPanelApp) weakReference.get();
        if (socialAndroidBackPanelApp != null) {
            this.mMessengerVrLogger.logButtonClick(ClickEventButtonId.JOIN_PARTY_CANCEL, SurfaceType.JOIN_PARTY, buildLogParams(null));
            socialAndroidBackPanelApp.quitApp();
        }
    }

    /* renamed from: lambda$joinPartyAndStartVoip$7$com-oculus-panelapp-socialandroidbackpanel-views-join_party-JoinPartyView, reason: not valid java name */
    public /* synthetic */ void m876xb3999817(Stopwatch stopwatch, ClickEventButtonId clickEventButtonId, boolean z) {
        long A09 = C1Gd.A09(stopwatch);
        this.mBinding.joinPartyPrimaryButton.setLoading(false);
        this.mContext.sendBroadcast(C1Ge.A09(PartiesBroadcastActions.ACTION_PARTY_JOINED));
        this.mMessengerVrLogger.logActionSuccess(ActionId.PARTY_JOIN, clickEventButtonId, SurfaceType.JOIN_PARTY, buildLogParams(Long.valueOf(A09)));
        if (this.mViewModel.getHasTravelAction() && z) {
            this.mViewModel.travel(this.mPanelApp);
        } else {
            navigateToPartiesPanel(false);
        }
    }

    /* renamed from: lambda$joinPartyAndStartVoip$8$com-oculus-panelapp-socialandroidbackpanel-views-join_party-JoinPartyView, reason: not valid java name */
    public /* synthetic */ void m877xe747c2d8(Stopwatch stopwatch, ClickEventButtonId clickEventButtonId, ErrorType errorType) {
        long A09 = C1Gd.A09(stopwatch);
        this.mBinding.joinPartyPrimaryButton.setLoading(false);
        this.mErrorCallback.onError(errorType, joinErrorAction());
        this.mMessengerVrLogger.logActionFailure(ActionId.PARTY_JOIN, clickEventButtonId, SurfaceType.JOIN_PARTY, errorType.getMessage(this.mContext), buildLogParams(Long.valueOf(A09)));
    }

    /* renamed from: lambda$onShow$4$com-oculus-panelapp-socialandroidbackpanel-views-join_party-JoinPartyView, reason: not valid java name */
    public /* synthetic */ void m878x76f2b463(Stopwatch stopwatch) {
        long A09 = C1Gd.A09(stopwatch);
        JoinPartyViewModel joinPartyViewModel = this.mViewModel;
        String str = joinPartyViewModel.mCurrentPartyId;
        if (str != null && (str.equals(joinPartyViewModel.mPartyId) || str.equals(joinPartyViewModel.mDeeplinkTargetId))) {
            navigateToPartiesPanel(true);
        } else if (!joinPartyViewModel.isPartyEmpty()) {
            this.mMessengerVrLogger.logImpression(SurfaceType.JOIN_PARTY, buildLogParams(Long.valueOf(A09)));
        } else {
            this.mErrorCallback.onError(ErrorType.PARTY_NO_LONGER_AVAILABLE, joinErrorAction());
            this.mMessengerVrLogger.logImpressionFailure(SurfaceType.JOIN_PARTY, "Party is empty", buildLogParams(Long.valueOf(A09)));
        }
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onShow(@Nullable String str) {
        try {
            final Uri parse = Uri.parse(str);
            this.mViewModel.mPartyId = parse.getQueryParameter("party_id");
            this.mViewModel.mLinkNonce = parse.getQueryParameter("nonce");
            this.mViewModel.mDeeplinkTargetId = parse.getQueryParameter("deeplink_target_id");
            this.mViewModel.mCorrelationId = parse.getQueryParameter("correlation_id");
            this.mViewModel.mSource = parse.getQueryParameter("source");
            final Stopwatch createStarted = Stopwatch.createStarted();
            final WeakReference weakReference = new WeakReference(this.mPanelApp);
            this.mViewModel.fetch(this.mPanelApp.mGraphQLExecutor, new JoinPartyViewModel.Callback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyView$$ExternalSyntheticLambda5
                @Override // com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel.Callback
                public final void execute() {
                    JoinPartyView.this.m878x76f2b463(createStarted);
                }
            }, new JoinPartyViewModel.Error() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyView$$ExternalSyntheticLambda7
                @Override // com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel.Error
                public final void onError(ErrorType errorType) {
                    JoinPartyView.this.m879xaaa0df24(createStarted, parse, weakReference, errorType);
                }
            });
        } catch (NullPointerException e) {
            Log.e(TAG, e.toString());
            this.mMessengerVrLogger.logImpressionFailure(SurfaceType.JOIN_PARTY, StringFormatUtil.formatStrLocaleSafe("onShow failed for %s", str));
            this.mErrorCallback.onError(getGeneralErrorType(), joinErrorAction());
        }
    }
}
