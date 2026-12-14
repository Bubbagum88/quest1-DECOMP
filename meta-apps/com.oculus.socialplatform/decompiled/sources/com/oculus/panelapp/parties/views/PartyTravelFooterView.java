package com.oculus.panelapp.parties.views;

import android.content.Context;
import android.net.Uri;
import android.os.Handler;
import android.util.AttributeSet;
import android.util.Log;
import android.view.MotionEvent;
import android.view.View;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Initializer;
import com.google.common.collect.ImmutableMap;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.partylaunchhelper.PartyLaunchHelper;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.util.ImageHandler;
import com.oculus.graphql.oculus.parties.HandleGroupLaunchMutationImpl;
import com.oculus.graphql.oculus.parties.HandleGroupLaunchMutationResponse;
import com.oculus.horizoncontent.social.SocialGroupLaunchAppDestination;
import com.oculus.horizoncontent.social.SocialParty;
import com.oculus.launch.DeeplinkTargetLaunchUtils;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.parties.PartiesTabletPanelApp;
import com.oculus.panelapp.parties.databinding.PartyTravelFooterBinding;
import com.oculus.panelapp.parties.utils.PartyTravelNetworkHelper;
import com.oculus.panelapp.parties.utils.PartyTravelStateUtils;
import com.oculus.presence.travel.ITravelCallback;
import com.oculus.socialplatform.R;
import com.oculus.socialplatform.partyservice.PartyServiceManager;
import com.oculus.tablet.view.BaseView;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrnotifications.properties.NotificationsProperties;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.telemetry.SourceConstants;
import kotlin.C03K;
import kotlin.C05Q;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.C2Ii;
import kotlin.C2PO;
import kotlin.C3xa;
import kotlin.InterfaceC02550aw;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;
import org.json.JSONException;

@Metadata(d1 = {"\u0000\u0088\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u000b\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0012\u0018\u0000 I2\u00020\u00012\u00020\u0002:\u0001IB\u0017\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\b\u0010\u0005\u001a\u0004\u0018\u00010\u0006¢\u0006\u0002\u0010\u0007J\u0010\u0010\u001a\u001a\u00020\r2\u0006\u0010\u001b\u001a\u00020\rH\u0002J\b\u0010\u001c\u001a\u00020\u001dH\u0002J\u0006\u0010\u001e\u001a\u00020\rJ\b\u0010\u001f\u001a\u00020\u001dH\u0016J\u001c\u0010 \u001a\u000e\u0012\u0004\u0012\u00020\r\u0012\u0004\u0012\u00020\r0!2\u0006\u0010\"\u001a\u00020\rH\u0002J\u0012\u0010#\u001a\u00020\u001d2\b\u0010$\u001a\u0004\u0018\u00010%H\u0002J \u0010&\u001a\u00020\u001d2\u0006\u0010\u0010\u001a\u00020\u00112\u0006\u0010\b\u001a\u00020'2\u0006\u0010\u0012\u001a\u00020\u0013H\u0007J\u0012\u0010(\u001a\u00020\u001d2\b\u0010)\u001a\u0004\u0018\u00010*H\u0007J\u0012\u0010+\u001a\u00020\u001d2\b\u0010,\u001a\u0004\u0018\u00010*H\u0007J\u0018\u0010-\u001a\u00020\u001d2\u0006\u0010.\u001a\u00020\r2\u0006\u0010\"\u001a\u00020\rH\u0007J\u0006\u0010/\u001a\u00020\u000fJ\b\u00100\u001a\u00020\u001dH\u0002J\u0010\u00101\u001a\u00020\u001d2\u0006\u00102\u001a\u00020\rH\u0002J\b\u00103\u001a\u00020\u001dH\u0002J*\u00104\u001a\u00020\u001d2\b\u00105\u001a\u0004\u0018\u0001062\u0006\u00107\u001a\u0002082\u0006\u00109\u001a\u00020\r2\u0006\u0010\"\u001a\u00020\rH\u0002J\"\u0010:\u001a\u00020\u001d2\b\u00105\u001a\u0004\u0018\u0001062\u0006\u00107\u001a\u0002082\u0006\u0010\"\u001a\u00020\rH\u0002J\u001a\u0010;\u001a\u00020\u001d2\b\u00105\u001a\u0004\u0018\u0001062\u0006\u0010\"\u001a\u00020\rH\u0007J\b\u0010<\u001a\u00020\u001dH\u0002J\b\u0010=\u001a\u00020\u001dH\u0002J\b\u0010>\u001a\u00020\u001dH\u0002J\b\u0010?\u001a\u00020\u001dH\u0002J\b\u0010@\u001a\u00020\u001dH\u0007J\b\u0010A\u001a\u00020\u001dH\u0002J\b\u0010B\u001a\u00020\u001dH\u0002J\b\u0010C\u001a\u00020\u001dH\u0016J\u0012\u0010D\u001a\u00020\u001d2\b\u0010\u0014\u001a\u0004\u0018\u00010\u0015H\u0016J\u000e\u0010E\u001a\u00020\u001d2\u0006\u0010\u000e\u001a\u00020\u000fJ\u0012\u0010F\u001a\u00020\u001d2\b\u0010$\u001a\u0004\u0018\u00010%H\u0002J\u0018\u0010G\u001a\u00020\u001d2\u0006\u0010H\u001a\u00020\r2\u0006\u0010\"\u001a\u00020\rH\u0007R\u000e\u0010\b\u001a\u00020\tX\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\f\u001a\u0004\u0018\u00010\rX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\u000fX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0010\u001a\u00020\u0011X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u0012\u001a\u00020\u0013X\u0082.¢\u0006\u0002\n\u0000R\u0010\u0010\u0014\u001a\u0004\u0018\u00010\u0015X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0016\u001a\u00020\u0017X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u0018\u001a\u00020\u0019X\u0082.¢\u0006\u0002\n\u0000¨\u0006J"}, d2 = {"Lcom/oculus/panelapp/parties/views/PartyTravelFooterView;", "Lcom/oculus/tablet/view/BaseView;", "Lcom/oculus/panelapp/parties/views/PartyDataObserver;", "context", "Landroid/content/Context;", "attrs", "Landroid/util/AttributeSet;", "(Landroid/content/Context;Landroid/util/AttributeSet;)V", "binding", "Lcom/oculus/panelapp/parties/databinding/PartyTravelFooterBinding;", "groupLaunchHandler", "Landroid/os/Handler;", NotificationsProperties.IMAGE_URI_KEY, "", "isPartyLeaderHomeAvailable", "", "panelApp", "Lcom/oculus/panelapp/parties/PartiesTabletPanelApp;", "partiesViewListener", "Lcom/oculus/panelapp/parties/views/PartiesViewListener;", "party", "Lcom/oculus/horizoncontent/social/SocialParty;", "partyTravelFooterViewModel", "Lcom/oculus/panelapp/parties/views/PartyTravelFooterViewModel;", "partyTravelNetworkHelper", "Lcom/oculus/panelapp/parties/utils/PartyTravelNetworkHelper;", "buildSocialActivityDeeplink", "deeplink", "cancelGroupLaunch", "", "correlationIdCreator", "destroy", "getLogParams", "Lcom/google/common/collect/ImmutableMap;", "correlationId", "hideLoadingSpinner", "view", "Landroid/view/View;", "initialize", "Landroidx/databinding/ViewDataBinding;", "initializeChangeDestinationButton", "destinationButton", "Lcom/oculus/ocui/OCButton;", "initializePrimaryButton", "button", "initiateGroupLaunchSoloNotification", "groupLaunchId", "isTravelFeedbackEnabled", "launchAppSelector", "launchDestinationSelector", "partyID", "launchLibrary", "logActionFailure", "buttonId", "Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "actionId", "Lcom/oculus/common/messengervrlogger/ActionId;", "errorMessage", "logActionSuccess", "logButtonClick", "maybeReloadImage", "onClickAppUpdates", "onClickCreateGroupLaunch", "onClickLaunchSocialActivity", "onClickLaunchSolo", "onClickSelectNewApp", "onClickViewAppDetails", "onHide", "onUpdateParty", "setIsPartyLeaderHomeAvailable", "showLoadingSpinner", "travelUsingPresenceClient", "deeplinkTargetId", "Companion", "arvr.apps.SystemUX.PanelApps.Parties.parties_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PartyTravelFooterView extends BaseView implements PartyDataObserver {
    public static final String TAG = LoggingUtil.tag(PartyTravelFooterView.class);
    public PartyTravelFooterBinding binding;

    @NotNull
    public final Handler groupLaunchHandler;

    @Nullable
    public String imageUri;
    public boolean isPartyLeaderHomeAvailable;
    public PartiesTabletPanelApp panelApp;
    public PartiesViewListener partiesViewListener;

    @Nullable
    public SocialParty party;
    public PartyTravelFooterViewModel partyTravelFooterViewModel;
    public PartyTravelNetworkHelper partyTravelNetworkHelper;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public PartyTravelFooterView(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        C2PO.A0K(context, 1);
        this.groupLaunchHandler = C1Gd.A0I(context);
    }

    @Initializer
    public final void initialize(@NotNull PartiesTabletPanelApp partiesTabletPanelApp, @NotNull final C3xa c3xa, @NotNull PartiesViewListener partiesViewListener) {
        C2PO.A0K(partiesTabletPanelApp, 0);
        C2PO.A0O(c3xa, partiesViewListener);
        this.mPanelApp = partiesTabletPanelApp;
        markUsed();
        this.panelApp = partiesTabletPanelApp;
        PartyTravelFooterBinding partyTravelFooterBinding = (PartyTravelFooterBinding) c3xa;
        this.binding = partyTravelFooterBinding;
        this.partiesViewListener = partiesViewListener;
        partyTravelFooterBinding.partyFooter.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.parties.views.PartyTravelFooterView$initialize$1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(@Nullable View view, @NotNull MotionEvent motionEvent) {
                C2PO.A0K(motionEvent, 1);
                int actionMasked = motionEvent.getActionMasked();
                if (actionMasked == 9) {
                    ((PartyTravelFooterBinding) C3xa.this).statusText.setSelected(true);
                    return true;
                }
                if (actionMasked == 10) {
                    ((PartyTravelFooterBinding) C3xa.this).statusText.setSelected(false);
                }
                return true;
            }
        });
        Context context = getContext();
        C2PO.A0E(context);
        String A0q = C1Gd.A0q(partiesTabletPanelApp);
        C2PO.A0E(A0q);
        PartyTravelFooterViewModel partyTravelFooterViewModel = new PartyTravelFooterViewModel(context, A0q);
        this.partyTravelFooterViewModel = partyTravelFooterViewModel;
        partyTravelFooterBinding.setPartyTravelFooterViewModel(partyTravelFooterViewModel);
        PartiesViewModel partiesViewModel = partiesTabletPanelApp.mPartiesViewModel;
        if (partiesViewModel != null) {
            partiesViewModel.registerObserver(this);
        }
        initializePrimaryButton(partyTravelFooterBinding.primaryActionButton);
        initializeChangeDestinationButton(partyTravelFooterBinding.changeDestinationButton);
        this.partyTravelNetworkHelper = new PartyTravelNetworkHelper();
    }

    @VisibleForTesting
    public final void logButtonClick(@Nullable ClickEventButtonId buttonId, @NotNull String correlationId) {
        C2PO.A0K(correlationId, 1);
        PartiesTabletPanelApp partiesTabletPanelApp = this.panelApp;
        if (partiesTabletPanelApp == null) {
            C2PO.A09();
            throw null;
        }
        partiesTabletPanelApp.getLogger().logButtonClick(buttonId, SurfaceType.PARTIES_FOOTER, getLogParams(correlationId));
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
    }

    private final void cancelGroupLaunch() {
        this.groupLaunchHandler.removeCallbacksAndMessages(null);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void hideLoadingSpinner(View view) {
        if (view != null) {
            PartyTravelFooterViewModel partyTravelFooterViewModel = this.partyTravelFooterViewModel;
            if (partyTravelFooterViewModel == null) {
                C2PO.A0U("partyTravelFooterViewModel");
                throw null;
            }
            partyTravelFooterViewModel.setShowLoadingSpinner(false);
        }
    }

    private final void launchAppSelector() {
        String str;
        if (this.party != null) {
            PartiesTabletPanelApp partiesTabletPanelApp = this.panelApp;
            String str2 = "panelApp";
            if (partiesTabletPanelApp != null) {
                if (!partiesTabletPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.PARTY_SUGGESTED_DESTINATIONS)) {
                    if (!this.isPartyLeaderHomeAvailable) {
                        PartiesTabletPanelApp partiesTabletPanelApp2 = this.panelApp;
                        if (partiesTabletPanelApp2 != null) {
                            if (!partiesTabletPanelApp2.getDeviceConfig(DeviceConfigSocialPlatformMC.OCULUS_HOME_IN_PARTIES)) {
                                SocialParty socialParty = this.party;
                                if (socialParty == null || (str = socialParty.mID) == null) {
                                    return;
                                }
                                launchDestinationSelector(str);
                                return;
                            }
                        }
                    }
                    launchLibrary();
                    return;
                }
                PartiesViewListener partiesViewListener = this.partiesViewListener;
                if (partiesViewListener != null) {
                    partiesViewListener.onUpdatePartiesViewType(PartiesViewType.SUGGESTED_DESTINATIONS);
                    return;
                }
                str2 = "partiesViewListener";
            }
            C2PO.A0U(str2);
            throw null;
        }
    }

    private final void launchDestinationSelector(String partyID) {
        Uri.Builder appendQueryParameter = C1Gd.A0G("").appendPath(PartyLaunchHelper.PATH_CREATE_PARTY).appendQueryParameter("party_id", partyID);
        String A01 = C2Ii.A01();
        C2PO.A0E(A01);
        Uri A0H = C1Gc.A0H(appendQueryParameter.appendQueryParameter("correlation_id", A01), "source", SourceConstants.PARTY_TRAVEL_FOOTER_DESTINATION_SELECT);
        PartiesTabletPanelApp partiesTabletPanelApp = this.panelApp;
        if (partiesTabletPanelApp == null) {
            C2PO.A09();
            throw null;
        }
        C1Gf.A0T(A0H, partiesTabletPanelApp);
    }

    private final void launchLibrary() {
        PartiesTabletPanelApp partiesTabletPanelApp = this.panelApp;
        if (partiesTabletPanelApp == null) {
            C2PO.A09();
            throw null;
        }
        partiesTabletPanelApp.actionNavigate(SystemUXRoute.LIBRARY, "");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void logActionFailure(ClickEventButtonId buttonId, ActionId actionId, String errorMessage, String correlationId) {
        PartiesTabletPanelApp partiesTabletPanelApp = this.panelApp;
        if (partiesTabletPanelApp == null) {
            C2PO.A09();
            throw null;
        }
        partiesTabletPanelApp.getLogger().logActionFailure(actionId, buttonId, SurfaceType.PARTIES_FOOTER, errorMessage, getLogParams(correlationId));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void logActionSuccess(ClickEventButtonId buttonId, ActionId actionId, String correlationId) {
        PartiesTabletPanelApp partiesTabletPanelApp = this.panelApp;
        if (partiesTabletPanelApp == null) {
            C2PO.A09();
            throw null;
        }
        partiesTabletPanelApp.getLogger().logActionSuccess(actionId, buttonId, SurfaceType.PARTIES_FOOTER, getLogParams(correlationId));
    }

    private final void maybeReloadImage() {
        String str;
        SocialParty socialParty = this.party;
        if (socialParty != null) {
            SocialGroupLaunchAppDestination socialGroupLaunchAppDestination = socialParty.mSocialProposedGroupLaunchAppDestination;
            if (socialGroupLaunchAppDestination == null || (str = socialGroupLaunchAppDestination.mImageUrl) == null) {
                str = socialParty.mSocialActivityIconUrl;
            }
            String str2 = "binding";
            if (str == null || str.length() == 0) {
                if (this.imageUri != null) {
                    this.imageUri = null;
                }
                PartyTravelFooterBinding partyTravelFooterBinding = this.binding;
                if (partyTravelFooterBinding != null) {
                    partyTravelFooterBinding.travelFooterPreview.setImageDrawable(getContext().getDrawable(R.drawable.oc_icon_destination_filled_48_d2d2d2));
                    return;
                }
            } else {
                if (str.equals(this.imageUri)) {
                    return;
                }
                this.imageUri = str;
                PartiesTabletPanelApp partiesTabletPanelApp = this.panelApp;
                if (partiesTabletPanelApp == null) {
                    str2 = "panelApp";
                } else {
                    ImageHandler imageHandler = partiesTabletPanelApp.getImageHandler();
                    if (imageHandler == null) {
                        return;
                    }
                    PartyTravelFooterBinding partyTravelFooterBinding2 = this.binding;
                    if (partyTravelFooterBinding2 != null) {
                        imageHandler.loadToView(str, Integer.MIN_VALUE, Integer.MIN_VALUE, partyTravelFooterBinding2.travelFooterPreview);
                        return;
                    }
                }
            }
            C2PO.A0U(str2);
            throw null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void onClickAppUpdates() {
        SocialParty socialParty = this.party;
        if (socialParty != null) {
            SocialGroupLaunchAppDestination socialGroupLaunchAppDestination = socialParty.mSocialProposedGroupLaunchAppDestination;
            String str = socialGroupLaunchAppDestination != null ? socialGroupLaunchAppDestination.mAppID : null;
            ClickEventButtonId clickEventButtonId = ClickEventButtonId.PARTY_TRAVEL_FOOTER_VIEW_APP_UPDATE;
            String A01 = C2Ii.A01();
            C2PO.A0E(A01);
            logButtonClick(clickEventButtonId, A01);
            if (str == null || str.length() == 0) {
                return;
            }
            PartiesTabletPanelApp partiesTabletPanelApp = this.panelApp;
            if (partiesTabletPanelApp == null) {
                C2PO.A09();
                throw null;
            }
            partiesTabletPanelApp.actionNavigate(SystemUXRoute.STORE, C03K.A05(DeeplinkTargetLaunchUtils.HOME_LINK_PDP, str));
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void onClickCreateGroupLaunch() {
        if (this.party != null) {
            ClickEventButtonId clickEventButtonId = ClickEventButtonId.PARTY_TRAVEL_FOOTER_GROUP_LAUNCH_CREATE;
            String A01 = C2Ii.A01();
            C2PO.A0E(A01);
            logButtonClick(clickEventButtonId, A01);
            PartiesTabletPanelApp partiesTabletPanelApp = this.panelApp;
            if (partiesTabletPanelApp != null) {
                partiesTabletPanelApp.getQplClient().markerEndAndStartWithTimeout(911227169, PartyServiceManager.REMOUNT_GRACE_PERIOD_SECOND_MS);
                PartiesTabletPanelApp partiesTabletPanelApp2 = this.panelApp;
                if (partiesTabletPanelApp2 != null) {
                    partiesTabletPanelApp2.getQplClient().markerPoint(911227169, "party_tablet_create_group_launch_clicked");
                    launchAppSelector();
                    return;
                }
            }
            C2PO.A0U("panelApp");
            throw null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void onClickLaunchSocialActivity() {
        SocialParty socialParty = this.party;
        if (socialParty != null) {
            String A01 = C2Ii.A01();
            C2PO.A0E(A01);
            try {
                ClickEventButtonId clickEventButtonId = ClickEventButtonId.PARTY_TRAVEL_FOOTER_GROUP_LAUNCH_TRAVEL_TO_LAUNCH_APP;
                logButtonClick(clickEventButtonId, A01);
                String str = socialParty.mSocialActivityDeeplink;
                C2PO.A0E(str);
                String buildSocialActivityDeeplink = buildSocialActivityDeeplink(str);
                PartiesTabletPanelApp partiesTabletPanelApp = this.panelApp;
                if (partiesTabletPanelApp == null) {
                    C2PO.A09();
                    throw null;
                }
                partiesTabletPanelApp.launchApp(socialParty.mSocialActivityApplicationPackageName, buildSocialActivityDeeplink);
                logActionSuccess(clickEventButtonId, ActionId.PARTY_FOOTER_GO_TO_APP_LAUNCH, A01);
            } catch (JSONException e) {
                Log.e(TAG, "Error launching social activity", e);
                logActionFailure(ClickEventButtonId.PARTY_TRAVEL_FOOTER_GROUP_LAUNCH_TRAVEL_TO_LAUNCH_APP, ActionId.PARTY_FOOTER_GO_TO_APP_LAUNCH, C03K.A05("Error launching social activity: ", e.getMessage()), A01);
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void onClickSelectNewApp() {
        SocialParty socialParty = this.party;
        if (socialParty == null || socialParty.mID == null) {
            return;
        }
        ClickEventButtonId clickEventButtonId = ClickEventButtonId.PARTY_TRAVEL_FOOTER_GROUP_LAUNCH_SELECT_NEW_DESTINATION;
        String A01 = C2Ii.A01();
        C2PO.A0E(A01);
        logButtonClick(clickEventButtonId, A01);
        launchAppSelector();
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Code restructure failed: missing block: B:9:0x001e, code lost:
    
        if (r5.length() == 0) goto L11;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onClickViewAppDetails() {
        /*
            r7 = this;
            com.oculus.horizoncontent.social.SocialParty r4 = r7.party
            if (r4 == 0) goto L3c
            com.oculus.horizoncontent.social.SocialGroupLaunchAppDestination r0 = r4.mSocialProposedGroupLaunchAppDestination
            r6 = 0
            if (r0 == 0) goto L66
            java.lang.String r5 = r0.mAppID
        Lb:
            com.oculus.common.messengervrlogger.ClickEventButtonId r1 = com.oculus.common.messengervrlogger.ClickEventButtonId.PARTY_TRAVEL_FOOTER_VIEW_APP_DETAILS
            java.lang.String r0 = kotlin.C2Ii.A01()
            kotlin.C2PO.A0E(r0)
            r7.logButtonClick(r1, r0)
            if (r5 == 0) goto L20
            int r1 = r5.length()
            r0 = 0
            if (r1 != 0) goto L21
        L20:
            r0 = 1
        L21:
            java.lang.String r1 = "panelApp"
            java.lang.String r3 = "/item/"
            if (r0 != 0) goto L3d
            com.oculus.panelapp.parties.PartiesTabletPanelApp r2 = r7.panelApp
            if (r2 == 0) goto L68
            com.oculus.vrshell.SystemUXRoute r1 = com.oculus.vrshell.SystemUXRoute.STORE
            java.lang.StringBuilder r0 = kotlin.AnonymousClass001.A0i(r3)
        L32:
            r0.append(r5)
            java.lang.String r0 = r0.toString()
            r2.actionNavigate(r1, r0)
        L3c:
            return
        L3d:
            com.oculus.horizoncontent.social.SocialParty r0 = r7.party
            if (r0 == 0) goto L3c
            java.lang.String r0 = r0.mSocialActivityId
            if (r0 == 0) goto L3c
            int r0 = r0.length()
            if (r0 == 0) goto L3c
            com.oculus.horizoncontent.social.SocialParty r0 = r7.party
            if (r0 == 0) goto L3c
            java.lang.String r0 = r0.mSocialActivityApplicationId
            if (r0 == 0) goto L3c
            int r0 = r0.length()
            if (r0 == 0) goto L3c
            com.oculus.panelapp.parties.PartiesTabletPanelApp r2 = r7.panelApp
            if (r2 == 0) goto L68
            com.oculus.vrshell.SystemUXRoute r1 = com.oculus.vrshell.SystemUXRoute.STORE
            java.lang.StringBuilder r0 = kotlin.AnonymousClass001.A0i(r3)
            java.lang.String r5 = r4.mSocialActivityApplicationId
            goto L32
        L66:
            r5 = r6
            goto Lb
        L68:
            kotlin.C2PO.A0U(r1)
            throw r6
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.parties.views.PartyTravelFooterView.onClickViewAppDetails():void");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void showLoadingSpinner(View view) {
        if (view != null) {
            PartyTravelFooterViewModel partyTravelFooterViewModel = this.partyTravelFooterViewModel;
            if (partyTravelFooterViewModel == null) {
                C2PO.A0U("partyTravelFooterViewModel");
                throw null;
            }
            partyTravelFooterViewModel.setShowLoadingSpinner(true);
        }
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        String str;
        PartiesTabletPanelApp partiesTabletPanelApp = this.panelApp;
        if (partiesTabletPanelApp == null) {
            str = "panelApp";
        } else {
            PartiesViewModel partiesViewModel = partiesTabletPanelApp.mPartiesViewModel;
            if (partiesViewModel != null) {
                partiesViewModel.removeObserver(this);
            }
            if (this.partyTravelFooterViewModel == null) {
                str = "partyTravelFooterViewModel";
            } else {
                PartyTravelFooterBinding partyTravelFooterBinding = this.binding;
                str = "binding";
                if (partyTravelFooterBinding != null) {
                    OCButton oCButton = partyTravelFooterBinding.primaryActionButton;
                    oCButton.mEventHandler = null;
                    oCButton.mOnClickListener = null;
                    OCButton oCButton2 = partyTravelFooterBinding.changeDestinationButton;
                    oCButton2.mEventHandler = null;
                    oCButton2.mOnClickListener = null;
                    PartyTravelNetworkHelper partyTravelNetworkHelper = this.partyTravelNetworkHelper;
                    if (partyTravelNetworkHelper != null) {
                        partyTravelNetworkHelper.destroy();
                        cancelGroupLaunch();
                        return;
                    }
                    str = "partyTravelNetworkHelper";
                }
            }
        }
        C2PO.A0U(str);
        throw null;
    }

    @VisibleForTesting
    public final void initializeChangeDestinationButton(@Nullable OCButton destinationButton) {
        if (destinationButton != null) {
            PartiesTabletPanelApp partiesTabletPanelApp = this.panelApp;
            if (partiesTabletPanelApp == null) {
                C2PO.A09();
                throw null;
            }
            destinationButton.mEventHandler = partiesTabletPanelApp;
            destinationButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.parties.views.PartyTravelFooterView$initializeChangeDestinationButton$1
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    PartyTravelFooterView partyTravelFooterView = PartyTravelFooterView.this;
                    PartyTravelFooterViewModel partyTravelFooterViewModel = partyTravelFooterView.partyTravelFooterViewModel;
                    if (partyTravelFooterViewModel == null) {
                        C2PO.A0U("partyTravelFooterViewModel");
                        throw null;
                    }
                    if (partyTravelFooterViewModel.getFooterShouldShowChangeDestinationButton()) {
                        partyTravelFooterView.onClickSelectNewApp();
                    }
                }
            };
        }
    }

    @VisibleForTesting
    public final void initializePrimaryButton(@Nullable final OCButton button) {
        if (button != null) {
            PartiesTabletPanelApp partiesTabletPanelApp = this.panelApp;
            if (partiesTabletPanelApp == null) {
                C2PO.A09();
                throw null;
            }
            button.mEventHandler = partiesTabletPanelApp;
            button.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.parties.views.PartyTravelFooterView$initializePrimaryButton$1$1

                @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
                public /* synthetic */ class WhenMappings {
                    public static final /* synthetic */ int[] $EnumSwitchMapping$0;

                    static {
                        int[] iArr = new int[PartyTravelStateUtils.PartyTravelState.values().length];
                        try {
                            iArr[PartyTravelStateUtils.PartyTravelState.LEADER_NO_DESTINATION_OR_ACTIVITY_SELECTED.ordinal()] = 1;
                        } catch (NoSuchFieldError unused) {
                        }
                        try {
                            iArr[PartyTravelStateUtils.PartyTravelState.NON_LEADER_NO_DESTINATION_OR_ACTIVITY_SELECTED.ordinal()] = 2;
                        } catch (NoSuchFieldError unused2) {
                        }
                        try {
                            iArr[PartyTravelStateUtils.PartyTravelState.LEADER_ACTIVITY_SELECTED.ordinal()] = 3;
                        } catch (NoSuchFieldError unused3) {
                        }
                        try {
                            iArr[PartyTravelStateUtils.PartyTravelState.NON_LEADER_ACTIVITY_SELECTED.ordinal()] = 4;
                        } catch (NoSuchFieldError unused4) {
                        }
                        try {
                            iArr[PartyTravelStateUtils.PartyTravelState.LEADER_DESTINATION_SELECTED_ALONE_IN_PARTY.ordinal()] = 5;
                        } catch (NoSuchFieldError unused5) {
                        }
                        try {
                            iArr[PartyTravelStateUtils.PartyTravelState.ASYNC_LEADER_DESTINATION_SELECTED.ordinal()] = 6;
                        } catch (NoSuchFieldError unused6) {
                        }
                        try {
                            iArr[PartyTravelStateUtils.PartyTravelState.ASYNC_LEADER_DESTINATION_SELECTED_MORE_THAN_MAX_OTHERS_JOINED.ordinal()] = 7;
                        } catch (NoSuchFieldError unused7) {
                        }
                        try {
                            iArr[PartyTravelStateUtils.PartyTravelState.ASYNC_NON_LEADER_DESTINATION_SELECTED_CAPACITY_REACHED.ordinal()] = 8;
                        } catch (NoSuchFieldError unused8) {
                        }
                        try {
                            iArr[PartyTravelStateUtils.PartyTravelState.ASYNC_NON_LEADER_DESTINATION_SELECTED.ordinal()] = 9;
                        } catch (NoSuchFieldError unused9) {
                        }
                        $EnumSwitchMapping$0 = iArr;
                    }
                }

                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    PartyTravelFooterView partyTravelFooterView = PartyTravelFooterView.this;
                    PartyTravelFooterViewModel partyTravelFooterViewModel = partyTravelFooterView.partyTravelFooterViewModel;
                    if (partyTravelFooterViewModel == null) {
                        C2PO.A0U("partyTravelFooterViewModel");
                        throw null;
                    }
                    if (partyTravelFooterViewModel.partyHasUninstalledAppSelected) {
                        partyTravelFooterView.onClickViewAppDetails();
                        return;
                    }
                    if (partyTravelFooterViewModel.partySelectedAppHasUpdate) {
                        partyTravelFooterView.onClickAppUpdates();
                        return;
                    }
                    switch (partyTravelFooterViewModel.partyTravelState.ordinal()) {
                        case 2:
                        case 5:
                            partyTravelFooterView.onClickCreateGroupLaunch();
                            return;
                        case 3:
                        case 6:
                            partyTravelFooterView.onClickLaunchSocialActivity();
                            return;
                        case 4:
                        case 7:
                        case 8:
                        case 9:
                        case 10:
                            partyTravelFooterView.showLoadingSpinner(button);
                            PartyTravelFooterView.this.onClickLaunchSolo();
                            return;
                        default:
                            return;
                    }
                }
            };
        }
    }

    public final boolean isTravelFeedbackEnabled() {
        PartiesTabletPanelApp partiesTabletPanelApp = this.panelApp;
        if (partiesTabletPanelApp != null) {
            return partiesTabletPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.TRAVEL_API_CALLBACK_AVAILABLE);
        }
        C2PO.A09();
        throw null;
    }

    @VisibleForTesting
    public final void onClickLaunchSolo() {
        SocialGroupLaunchAppDestination socialGroupLaunchAppDestination;
        SocialParty socialParty = this.party;
        if (socialParty == null || (socialGroupLaunchAppDestination = socialParty.mSocialProposedGroupLaunchAppDestination) == null) {
            return;
        }
        String A01 = C2Ii.A01();
        C2PO.A0E(A01);
        logButtonClick(ClickEventButtonId.PARTY_TRAVEL_FOOTER_GROUP_LAUNCH_LAUNCH_SOLO, A01);
        PartiesTabletPanelApp partiesTabletPanelApp = this.panelApp;
        if (partiesTabletPanelApp != null) {
            partiesTabletPanelApp.getQplClient().markerEndAndStartWithTimeout(422451884, PartyServiceManager.REMOUNT_GRACE_PERIOD_SECOND_MS);
            PartiesTabletPanelApp partiesTabletPanelApp2 = this.panelApp;
            if (partiesTabletPanelApp2 != null) {
                partiesTabletPanelApp2.getQplClient().markerPoint(422451884, "party_group_launch_solo_clicked");
                String str = socialGroupLaunchAppDestination.mGroupLaunchID;
                C2PO.A0E(str);
                travelUsingPresenceClient(str, A01);
                return;
            }
        }
        C2PO.A0U("panelApp");
        throw null;
    }

    @Override // com.oculus.panelapp.parties.views.PartyDataObserver
    public void onUpdateParty(@Nullable SocialParty party) {
        this.party = party;
        PartyTravelFooterViewModel partyTravelFooterViewModel = this.partyTravelFooterViewModel;
        if (partyTravelFooterViewModel == null) {
            C2PO.A0U("partyTravelFooterViewModel");
            throw null;
        }
        partyTravelFooterViewModel.setParty(party);
        maybeReloadImage();
    }

    public final void setIsPartyLeaderHomeAvailable(boolean isPartyLeaderHomeAvailable) {
        this.isPartyLeaderHomeAvailable = isPartyLeaderHomeAvailable;
    }

    private final String buildSocialActivityDeeplink(String deeplink) throws JSONException {
        String A0l = C1Ge.A0l(deeplink, "ovr_social_launch", C1Gd.A11());
        C2PO.A0E(A0l);
        return A0l;
    }

    private final ImmutableMap<String, String> getLogParams(String correlationId) {
        String str;
        ImmutableMap.Builder A0O = C1Gd.A0O();
        A0O.put("correlation_id", correlationId);
        SocialParty socialParty = this.party;
        if (socialParty != null && (str = socialParty.mID) != null) {
            A0O.put("party_id", str);
        }
        ImmutableMap<String, String> build = A0O.build();
        C2PO.A0E(build);
        return build;
    }

    @NotNull
    public final String correlationIdCreator() {
        String A01 = C2Ii.A01();
        C2PO.A0E(A01);
        return A01;
    }

    @VisibleForTesting
    public final void initiateGroupLaunchSoloNotification(@NotNull final String groupLaunchId, @NotNull final String correlationId) {
        InterfaceC02550aw A03 = C2PO.A03(new HandleGroupLaunchMutationImpl.Builder().setGroupLaunchId(groupLaunchId).setLaunchWithPresenceApi(Boolean.valueOf(C2PO.A0X(groupLaunchId, correlationId))));
        PartiesTabletPanelApp partiesTabletPanelApp = this.panelApp;
        if (partiesTabletPanelApp != null) {
            partiesTabletPanelApp.getQplClient().markerPoint(422451884, "party_group_launch_solo_start");
            PartiesTabletPanelApp partiesTabletPanelApp2 = this.panelApp;
            if (partiesTabletPanelApp2 != null) {
                partiesTabletPanelApp2.getGraphQLExecutor().fetchOculusResponse("handleGroupLaunchMutation", A03, new C05Q<C28d<HandleGroupLaunchMutationResponse>>() { // from class: com.oculus.panelapp.parties.views.PartyTravelFooterView$initiateGroupLaunchSoloNotification$1
                    @Override // kotlin.C05Q
                    public void onFailure(@NotNull Throwable t) {
                        C2PO.A0K(t, 0);
                        Log.e(PartyTravelFooterView.TAG, "Error launching solo group launch", t);
                        PartiesTabletPanelApp partiesTabletPanelApp3 = PartyTravelFooterView.this.panelApp;
                        if (partiesTabletPanelApp3 != null) {
                            partiesTabletPanelApp3.getQplClient().markerPoint(422451884, "party_group_launch_solo_fail");
                            PartiesTabletPanelApp partiesTabletPanelApp4 = PartyTravelFooterView.this.panelApp;
                            if (partiesTabletPanelApp4 != null) {
                                partiesTabletPanelApp4.getQplClient().markerEndFail(422451884, t.getMessage());
                                PartyTravelFooterView.this.logActionFailure(ClickEventButtonId.PARTY_TRAVEL_FOOTER_GROUP_LAUNCH_LAUNCH_SOLO, ActionId.SEND_LAUNCH_SOLO_NOTIF, C03K.A0E("Failed to launch solo for group launch: ", groupLaunchId, " with error: ", t.getMessage()), correlationId);
                                return;
                            }
                        }
                        C2PO.A0U("panelApp");
                        throw null;
                    }

                    @Override // kotlin.C05Q
                    public void onSuccess(@Nullable C28d<HandleGroupLaunchMutationResponse> c28d) {
                        HandleGroupLaunchMutationResponse handleGroupLaunchMutationResponse;
                        if (c28d == null || (handleGroupLaunchMutationResponse = (HandleGroupLaunchMutationResponse) ((C28t) c28d).A00) == null || handleGroupLaunchMutationResponse.getGroupLaunchSoloLaunchHandle() == null) {
                            return;
                        }
                        final PartyTravelFooterView partyTravelFooterView = PartyTravelFooterView.this;
                        PartiesTabletPanelApp partiesTabletPanelApp3 = partyTravelFooterView.panelApp;
                        if (partiesTabletPanelApp3 != null) {
                            UiThreadExecutor uiThreadExecutor = partiesTabletPanelApp3.getUiThreadExecutor();
                            if (uiThreadExecutor != null) {
                                uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.parties.views.PartyTravelFooterView$initiateGroupLaunchSoloNotification$1$onSuccess$1
                                    @Override // java.lang.Runnable
                                    public final void run() {
                                        PartiesTabletPanelApp partiesTabletPanelApp4 = PartyTravelFooterView.this.panelApp;
                                        if (partiesTabletPanelApp4 == null) {
                                            C2PO.A09();
                                            throw null;
                                        }
                                        PartiesViewModel partiesViewModel = partiesTabletPanelApp4.mPartiesViewModel;
                                        if (partiesViewModel != null) {
                                            partiesViewModel.loadPartyData();
                                        }
                                    }
                                });
                            }
                            PartiesTabletPanelApp partiesTabletPanelApp4 = PartyTravelFooterView.this.panelApp;
                            if (partiesTabletPanelApp4 != null) {
                                partiesTabletPanelApp4.getQplClient().markerPoint(422451884, "party_group_launch_solo_success");
                                PartyTravelFooterView.this.logActionSuccess(ClickEventButtonId.PARTY_TRAVEL_FOOTER_GROUP_LAUNCH_LAUNCH_SOLO, ActionId.SEND_LAUNCH_SOLO_NOTIF, correlationId);
                                return;
                            }
                        }
                        C2PO.A0U("panelApp");
                        throw null;
                    }
                });
                return;
            }
        }
        C2PO.A0U("panelApp");
        throw null;
    }

    @VisibleForTesting
    public final void travelUsingPresenceClient(@NotNull final String deeplinkTargetId, @NotNull final String correlationId) {
        C2PO.A0N(deeplinkTargetId, correlationId);
        PartiesTabletPanelApp partiesTabletPanelApp = this.panelApp;
        if (partiesTabletPanelApp != null) {
            if (partiesTabletPanelApp.getPresenceClient() == null) {
                return;
            }
            partiesTabletPanelApp.getQplClient().markerPoint(422451884, "presence_travel_called");
            ITravelCallback.Stub stub = isTravelFeedbackEnabled() ? new ITravelCallback.Stub() { // from class: com.oculus.panelapp.parties.views.PartyTravelFooterView$travelUsingPresenceClient$travelCallback$1
                @Override // com.oculus.presence.travel.ITravelCallback
                public void onFailure(@NotNull String errorMessage) {
                    C2PO.A0K(errorMessage, 0);
                    PartyTravelFooterView partyTravelFooterView = PartyTravelFooterView.this;
                    PartyTravelFooterBinding partyTravelFooterBinding = partyTravelFooterView.binding;
                    if (partyTravelFooterBinding == null) {
                        C2PO.A0U("binding");
                        throw null;
                    }
                    partyTravelFooterView.hideLoadingSpinner(partyTravelFooterBinding.primaryActionButton);
                    PartyTravelFooterView.this.logActionFailure(ClickEventButtonId.PARTY_TRAVEL_FOOTER_GROUP_LAUNCH_LAUNCH_SOLO, ActionId.PARTY_FOOTER_LAUNCH_SOLO, C03K.A0E("Failed to launch solo for group launch: ", deeplinkTargetId, " with error: ", errorMessage), correlationId);
                }

                @Override // com.oculus.presence.travel.ITravelCallback
                public void onSuccess() {
                    PartyTravelFooterView partyTravelFooterView = PartyTravelFooterView.this;
                    PartyTravelFooterBinding partyTravelFooterBinding = partyTravelFooterView.binding;
                    if (partyTravelFooterBinding == null) {
                        C2PO.A0U("binding");
                        throw null;
                    }
                    partyTravelFooterView.hideLoadingSpinner(partyTravelFooterBinding.primaryActionButton);
                    PartyTravelFooterView.this.logActionSuccess(ClickEventButtonId.PARTY_TRAVEL_FOOTER_GROUP_LAUNCH_LAUNCH_SOLO, ActionId.PARTY_FOOTER_LAUNCH_SOLO, correlationId);
                    PartyTravelFooterView.this.initiateGroupLaunchSoloNotification(deeplinkTargetId, correlationId);
                }
            } : null;
            PartiesTabletPanelApp partiesTabletPanelApp2 = this.panelApp;
            if (partiesTabletPanelApp2 != null) {
                partiesTabletPanelApp2.getPresenceClient().travel(deeplinkTargetId, SourceConstants.PARTY_TRAVEL_FOOTER_TRAVEL_BUTTON, correlationId, stub);
                if (isTravelFeedbackEnabled()) {
                    return;
                }
                initiateGroupLaunchSoloNotification(deeplinkTargetId, correlationId);
                return;
            }
        }
        C2PO.A0U("panelApp");
        throw null;
    }
}
