package com.oculus.panelapp.socialandroidbackpanel.views.party_privacy;

import android.content.Context;
import android.net.Uri;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import androidx.annotation.Nullable;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Platform;
import com.google.common.collect.ImmutableMap;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCToggle;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.databinding.PartyPrivacyViewBinding;
import com.oculus.panelapp.socialandroidbackpanel.graphql.PartyPrivacyType;
import com.oculus.panelapp.socialandroidbackpanel.views.SocialAndroidBackPanelView;
import com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorCallback;
import com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorType;
import com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorView;
import com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorViewAction;
import com.oculus.panelapp.socialandroidbackpanel.views.party_privacy.PartyPrivacyViewModel;
import com.oculus.tablet.view.BaseView;
import com.oculus.vrshell.SystemUXRoute;
import java.util.Map;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3xa;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PartyPrivacyView extends BaseView implements SocialAndroidBackPanelView {
    public static final String CORRELATION_ID_PARAM = "correlation_id";
    public static final String SOURCE_PARAM = "source";
    public static final String TAG = LoggingUtil.tag(PartyPrivacyView.class);
    public PartyPrivacyViewBinding mBinding;
    public ErrorCallback mErrorCallback;
    public MessengerVrLogger mMessengerVrLogger;
    public SocialAndroidBackPanelApp mPanelApp;
    public final PartyPrivacyViewModel mViewModel;

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
    }

    /* renamed from: com.oculus.panelapp.socialandroidbackpanel.views.party_privacy.PartyPrivacyView$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$socialandroidbackpanel$graphql$PartyPrivacyType;

        static {
            int[] iArr = new int[PartyPrivacyType.values().length];
            $SwitchMap$com$oculus$panelapp$socialandroidbackpanel$graphql$PartyPrivacyType = iArr;
            try {
                iArr[PartyPrivacyType.CLOSED.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[PartyPrivacyType.JOINABLE_BY_FRIENDS.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    private ErrorViewAction partyErrorAction() {
        return new ErrorViewAction.ErrorActionBuilder(new ErrorView.ErrorViewCallback.Dismiss() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_privacy.PartyPrivacyView$$ExternalSyntheticLambda2
            @Override // com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorView.ErrorViewCallback.Dismiss
            public final void onDismiss() {
                PartyPrivacyView.this.m912x21aca001();
            }
        }).build();
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        PartyPrivacyViewBinding partyPrivacyViewBinding = this.mBinding;
        if (partyPrivacyViewBinding != null) {
            OCToggle oCToggle = partyPrivacyViewBinding.joinPolicyToggleMenuItem.toggle;
            oCToggle.mEventHandler = null;
            oCToggle.mOnClickListener = null;
            OCButton oCButton = partyPrivacyViewBinding.partyPrivacyCloseButton;
            oCButton.mEventHandler = null;
            oCButton.mOnClickListener = null;
        }
    }

    @Initializer
    public void initialize(SocialAndroidBackPanelApp socialAndroidBackPanelApp, C3xa c3xa, ErrorCallback errorCallback) {
        super.mPanelApp = socialAndroidBackPanelApp;
        markUsed();
        this.mPanelApp = socialAndroidBackPanelApp;
        this.mErrorCallback = errorCallback;
        this.mMessengerVrLogger = socialAndroidBackPanelApp.getLogger();
        PartyPrivacyViewBinding partyPrivacyViewBinding = (PartyPrivacyViewBinding) c3xa;
        this.mBinding = partyPrivacyViewBinding;
        partyPrivacyViewBinding.setPartyPrivacyViewModel(this.mViewModel);
        PartyPrivacyViewBinding partyPrivacyViewBinding2 = this.mBinding;
        OCButton oCButton = partyPrivacyViewBinding2.partyPrivacyCloseButton;
        SocialAndroidBackPanelApp socialAndroidBackPanelApp2 = this.mPanelApp;
        oCButton.mEventHandler = socialAndroidBackPanelApp2;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_privacy.PartyPrivacyView$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                PartyPrivacyView.this.m906x22bca3b3(view);
            }
        };
        OCToggle oCToggle = partyPrivacyViewBinding2.joinPolicyToggleMenuItem.toggle;
        oCToggle.mEventHandler = socialAndroidBackPanelApp2;
        oCToggle.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_privacy.PartyPrivacyView$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                PartyPrivacyView.this.m909xc428a5b6(view);
            }
        };
    }

    /* renamed from: lambda$initialize$0$com-oculus-panelapp-socialandroidbackpanel-views-party_privacy-PartyPrivacyView, reason: not valid java name */
    public /* synthetic */ void m906x22bca3b3(View view) {
        if (this.mPanelApp != null) {
            this.mMessengerVrLogger.logButtonClick(ClickEventButtonId.PARTY_PRIVACY_CLOSE, SurfaceType.PARTY_PRIVACY, buildLogParams());
            if (this.mViewModel.mPartyId != null) {
                this.mPanelApp.actionNavigate(SystemUXRoute.AUI_PARTIES, "");
            }
            this.mPanelApp.quitApp();
        }
    }

    /* renamed from: lambda$initialize$1$com-oculus-panelapp-socialandroidbackpanel-views-party_privacy-PartyPrivacyView, reason: not valid java name */
    public /* synthetic */ void m907x335f9b4() {
        this.mMessengerVrLogger.logActionSuccess(partyTypeToLoggingAction(this.mViewModel.mPartyType), ClickEventButtonId.PARTY_PRIVACY_LINK_INVITE, SurfaceType.PARTY_PRIVACY, buildLogParams());
    }

    /* renamed from: lambda$initialize$2$com-oculus-panelapp-socialandroidbackpanel-views-party_privacy-PartyPrivacyView, reason: not valid java name */
    public /* synthetic */ void m908xe3af4fb5(PartyPrivacyType partyPrivacyType) {
        PartyPrivacyType partyPrivacyType2 = PartyPrivacyType.CLOSED;
        if (partyPrivacyType == partyPrivacyType2) {
            partyPrivacyType2 = PartyPrivacyType.JOINABLE_BY_FRIENDS;
        }
        this.mMessengerVrLogger.logActionFailure(partyTypeToLoggingAction(partyPrivacyType2), ClickEventButtonId.PARTY_PRIVACY_PARTY_TYPE, SurfaceType.PARTY_PRIVACY, StringFormatUtil.formatStrLocaleSafe("Error setting party join type to %s", partyPrivacyType2.toString()), buildLogParams());
        this.mErrorCallback.onError(ErrorType.PARTY_PRIVACY, partyErrorAction());
    }

    /* renamed from: lambda$initialize$3$com-oculus-panelapp-socialandroidbackpanel-views-party_privacy-PartyPrivacyView, reason: not valid java name */
    public /* synthetic */ void m909xc428a5b6(View view) {
        this.mMessengerVrLogger.logButtonClick(ClickEventButtonId.PARTY_PRIVACY_PARTY_TYPE, SurfaceType.PARTY_PRIVACY, buildLogParams());
        PartyPrivacyViewModel partyPrivacyViewModel = this.mViewModel;
        final PartyPrivacyType partyPrivacyType = partyPrivacyViewModel.mPartyType;
        partyPrivacyViewModel.togglePartyType(this.mPanelApp.getGraphQLService(), new PartyPrivacyViewModel.Callback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_privacy.PartyPrivacyView$$ExternalSyntheticLambda3
            @Override // com.oculus.panelapp.socialandroidbackpanel.views.party_privacy.PartyPrivacyViewModel.Callback
            public final void execute() {
                PartyPrivacyView.this.m907x335f9b4();
            }
        }, new PartyPrivacyViewModel.Callback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_privacy.PartyPrivacyView$$ExternalSyntheticLambda6
            @Override // com.oculus.panelapp.socialandroidbackpanel.views.party_privacy.PartyPrivacyViewModel.Callback
            public final void execute() {
                PartyPrivacyView.this.m908xe3af4fb5(partyPrivacyType);
            }
        });
    }

    /* renamed from: lambda$onShow$4$com-oculus-panelapp-socialandroidbackpanel-views-party_privacy-PartyPrivacyView, reason: not valid java name */
    public /* synthetic */ void m910x7de96923() {
        this.mMessengerVrLogger.logImpression(SurfaceType.PARTY_PRIVACY, buildLogParams());
    }

    /* renamed from: lambda$onShow$5$com-oculus-panelapp-socialandroidbackpanel-views-party_privacy-PartyPrivacyView, reason: not valid java name */
    public /* synthetic */ void m911x5e62bf24() {
        this.mMessengerVrLogger.logImpressionFailure(SurfaceType.PARTY_PRIVACY, StringFormatUtil.formatStrLocaleSafe("Party privacy fetch failed for id %s", this.mViewModel.mPartyId));
        this.mErrorCallback.onError(ErrorType.PARTY_PRIVACY, partyErrorAction());
    }

    /* renamed from: lambda$partyErrorAction$6$com-oculus-panelapp-socialandroidbackpanel-views-party_privacy-PartyPrivacyView, reason: not valid java name */
    public /* synthetic */ void m912x21aca001() {
        this.mPanelApp.quitApp();
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.SocialAndroidBackPanelView
    public boolean onControllerBackButton() {
        this.mPanelApp.quitApp();
        return true;
    }

    public PartyPrivacyView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mViewModel = new PartyPrivacyViewModel(context);
    }

    private Map<String, String> buildLogParams() {
        ImmutableMap.Builder A0O = C1Gd.A0O();
        String str = this.mViewModel.mPartyId;
        if (!Platform.stringIsNullOrEmpty(str)) {
            A0O.put("party_id", str);
        }
        String str2 = this.mViewModel.mCorrelationId;
        if (str2 != null) {
            A0O.put("correlation_id", str2);
        }
        String str3 = this.mViewModel.mSource;
        if (str3 != null) {
            A0O.put("source", str3);
        }
        return A0O.build();
    }

    private ActionId partyTypeToLoggingAction(PartyPrivacyType partyPrivacyType) {
        switch (partyPrivacyType) {
            case CLOSED:
                return ActionId.PARTY_SET_JOIN_TYPE_INVITE_ONLY;
            case JOINABLE_BY_FRIENDS:
                return ActionId.PARTY_SET_JOIN_TYPE_FRIENDS_OF_PARTICIPANTS;
            default:
                return ActionId.PARTY_SET_JOIN_TYPE_UNKNOWN;
        }
    }

    public void navigateToSocialPartyShareSheet() {
        try {
            JSONObject A11 = C1Gd.A11();
            A11.put("deeplinkTargetId", this.mViewModel.mPartyId);
            this.mPanelApp.actionNavigate(SystemUXRoute.SHARE_SHEET_V2, C1Gc.A0H(C1Ge.A0C().encodedPath("").appendQueryParameter("type", "deeplink_target").appendQueryParameter("source", PartyPrivacyView.class.toString()), "payload", A11.toString()).toString());
        } catch (JSONException e) {
            this.mMessengerVrLogger.logActionFailure(ActionId.NAVIGATE_TO_SHARE_SHEET, ClickEventButtonId.PARTY_PRIVACY_SHARE, SurfaceType.PARTY_PRIVACY, "Error constructing share sheet route", "party_id", this.mViewModel.mPartyId);
            Log.e(TAG, "Error constructing share sheet route", e);
        }
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onShow(@Nullable String str) {
        try {
            Uri parse = Uri.parse(str);
            this.mViewModel.mPartyId = parse.getQueryParameter("party_id");
            this.mViewModel.mCorrelationId = parse.getQueryParameter("correlation_id");
            this.mViewModel.mSource = parse.getQueryParameter("source");
            this.mViewModel.fetch(this.mPanelApp.getGraphQLService(), new PartyPrivacyViewModel.Callback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_privacy.PartyPrivacyView$$ExternalSyntheticLambda4
                @Override // com.oculus.panelapp.socialandroidbackpanel.views.party_privacy.PartyPrivacyViewModel.Callback
                public final void execute() {
                    PartyPrivacyView.this.m910x7de96923();
                }
            }, new PartyPrivacyViewModel.Callback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_privacy.PartyPrivacyView$$ExternalSyntheticLambda5
                @Override // com.oculus.panelapp.socialandroidbackpanel.views.party_privacy.PartyPrivacyViewModel.Callback
                public final void execute() {
                    PartyPrivacyView.this.m911x5e62bf24();
                }
            });
        } catch (NullPointerException e) {
            Log.e(TAG, e.toString());
            this.mMessengerVrLogger.logImpressionFailure(SurfaceType.PARTY_PRIVACY, StringFormatUtil.formatStrLocaleSafe("onShow failed for %s", str));
            this.mErrorCallback.onError(ErrorType.PARTY_PRIVACY, partyErrorAction());
        }
    }
}
