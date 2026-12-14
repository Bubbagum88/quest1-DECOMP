package com.oculus.common.socialtablet.suggesteddestinations;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.os.Handler;
import androidx.annotation.VisibleForTesting;
import androidx.databinding.Bindable;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.groups.OCGroupAddDestinationMutationImpl;
import com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse;
import com.oculus.graphql.oculus.parties.PartySetDestinationMutationImpl;
import com.oculus.graphql.oculus.parties.PartySetDestinationResponse;
import com.oculus.library.model.App;
import com.oculus.ocui.OCButton;
import com.oculus.presence.sdk.copresence.PresenceClient;
import com.oculus.presence.travel.ITravelCallback;
import com.oculus.socialplatform.partyservice.PartyServiceManager;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.panels.telemetry.SourceConstants;
import com.oculus.vrshell.util.LibraryApiUtil;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C05Q;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.C2PO;
import kotlin.C2Sy;
import kotlin.C2TX;
import kotlin.C3xn;
import kotlin.InterfaceC02550aw;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000l\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u000e\n\u0002\b\b\n\u0002\u0010\b\n\u0002\b\u0011\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\u000b\n\u0002\b\b\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\b\u0006\n\u0002\u0010\u0007\n\u0002\b\r\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0018\u0002\n\u0002\b\u0006\u0018\u0000 `2\u00020\u0001:\u0001`B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\"\u0010I\u001a\u00020<2\b\u0010J\u001a\u0004\u0018\u00010\u00122\u0006\u0010K\u001a\u00020\u001b2\u0006\u0010L\u001a\u00020\u001bH\u0002J\u0018\u0010M\u001a\u00020\u00122\u0006\u0010K\u001a\u00020\u001b2\u0006\u0010L\u001a\u00020\u001bH\u0002J\u001e\u0010N\u001a\u00020<2\u0006\u0010O\u001a\u00020\u00122\u0006\u0010P\u001a\u00020Q2\u0006\u0010R\u001a\u00020\u0012J\u0006\u0010S\u001a\u000202J(\u0010T\u001a\u00020<2\u0006\u0010O\u001a\u00020\u00122\u0006\u0010P\u001a\u00020Q2\u0006\u0010R\u001a\u00020\u00122\u0006\u0010U\u001a\u00020\u0012H\u0002J \u0010V\u001a\u00020<2\u0006\u0010O\u001a\u00020\u00122\u0006\u0010P\u001a\u00020Q2\u0006\u0010R\u001a\u00020\u0012H\u0002J\u0018\u0010W\u001a\u00020<2\u0006\u0010P\u001a\u00020Q2\u0006\u0010X\u001a\u000202H\u0002J(\u0010Y\u001a\u00020<2\u0006\u0010Z\u001a\u00020[2\u0006\u0010L\u001a\u00020\u001b2\u0010\b\u0002\u0010:\u001a\n\u0012\u0004\u0012\u00020<\u0018\u00010;J\u0016\u0010\\\u001a\u00020<2\u0006\u0010]\u001a\u00020\u00122\u0006\u0010P\u001a\u00020QJ*\u0010^\u001a\u00020<2\b\u0010_\u001a\u0004\u0018\u00010\u00122\u0006\u0010O\u001a\u00020\u00122\u0006\u0010P\u001a\u00020Q2\u0006\u0010R\u001a\u00020\u0012H\u0002R\u0011\u0010\u0007\u001a\u00020\b8G¢\u0006\u0006\u001a\u0004\b\t\u0010\nR\u001c\u0010\u000b\u001a\u0004\u0018\u00010\fX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\r\u0010\u000e\"\u0004\b\u000f\u0010\u0010R\u001a\u0010\u0011\u001a\u00020\u0012X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0013\u0010\u0014\"\u0004\b\u0015\u0010\u0016R\u001c\u0010\u0017\u001a\u00020\u00128GX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0018\u0010\u0014\"\u0004\b\u0019\u0010\u0016R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R$\u0010\u001c\u001a\u00020\u001b2\u0006\u0010\u001a\u001a\u00020\u001b@FX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u001d\u0010\u001e\"\u0004\b\u001f\u0010 R\u0011\u0010!\u001a\u00020\u00128G¢\u0006\u0006\u001a\u0004\b\"\u0010\u0014R\u001c\u0010#\u001a\u00020\u00128GX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b$\u0010\u0014\"\u0004\b%\u0010\u0016R\u001a\u0010&\u001a\u00020\u0012X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b'\u0010\u0014\"\u0004\b(\u0010\u0016R\u001c\u0010)\u001a\u00020\u00128GX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b*\u0010\u0014\"\u0004\b+\u0010\u0016R\u001a\u0010,\u001a\u00020-8FX\u0087\u0004¢\u0006\f\u0012\u0004\b.\u0010/\u001a\u0004\b0\u00101R$\u00103\u001a\u0002022\u0006\u0010\u001a\u001a\u000202@FX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b3\u00104\"\u0004\b5\u00106R\u001c\u00107\u001a\u00020\u00128GX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b8\u0010\u0014\"\u0004\b9\u0010\u0016R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0016\u0010:\u001a\n\u0012\u0004\u0012\u00020<\u0018\u00010;X\u0082\u000e¢\u0006\u0002\n\u0000R\u0011\u0010=\u001a\u0002028G¢\u0006\u0006\u001a\u0004\b>\u00104R\u001c\u0010?\u001a\u00020\u00128GX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b@\u0010\u0014\"\u0004\bA\u0010\u0016R\u0011\u0010B\u001a\u00020C8G¢\u0006\u0006\u001a\u0004\bD\u0010ER\u001a\u0010F\u001a\u00020\u0012X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\bG\u0010\u0014\"\u0004\bH\u0010\u0016¨\u0006a"}, d2 = {"Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationCardViewModel;", "Landroidx/databinding/BaseObservable;", "context", "Landroid/content/Context;", "panelApp", "Lcom/oculus/common/socialtablet/panelapp/SocialTabletPanelApp;", "(Landroid/content/Context;Lcom/oculus/common/socialtablet/panelapp/SocialTabletPanelApp;)V", "actionButtonBackground", "Landroid/graphics/drawable/Drawable;", "getActionButtonBackground", "()Landroid/graphics/drawable/Drawable;", ErrorReportingConstants.APP_NAME_KEY, "Lcom/oculus/library/model/App;", "getApp", "()Lcom/oculus/library/model/App;", "setApp", "(Lcom/oculus/library/model/App;)V", "appId", "", "getAppId", "()Ljava/lang/String;", "setAppId", "(Ljava/lang/String;)V", "appName", "getAppName", "setAppName", "value", "", "descriptionLineCount", "getDescriptionLineCount", "()I", "setDescriptionLineCount", "(I)V", "destinationActionTitle", "getDestinationActionTitle", "destinationDescription", "getDestinationDescription", "setDestinationDescription", "destinationId", "getDestinationId", "setDestinationId", "destinationName", "getDestinationName", "setDestinationName", "handler", "Landroid/os/Handler;", "getHandler$annotations", "()V", "getHandler", "()Landroid/os/Handler;", "", "isHovered", "()Z", "setHovered", "(Z)V", "maxCapacity", "getMaxCapacity", "setMaxCapacity", "returnRoute", "Lkotlin/Function0;", "", "shouldShowHoverOverlay", "getShouldShowHoverOverlay", "suggestionContext", "getSuggestionContext", "setSuggestionContext", "suggestionContextMarginBottom", "", "getSuggestionContextMarginBottom", "()F", "suggestionType", "getSuggestionType", "setSuggestionType", "buildSuggestionContextString", "suggestionTypeLabel", "entitlementCount", "partySize", "getEntitlementOwnershipString", "inviteAndGo", "partyId", "button", "Lcom/oculus/ocui/OCButton;", "correlationId", "isTravelFeedbackEnabled", "onTravelFailure", "errorMessage", "onTravelSuccess", "setButtonLoading", "isLoading", "setData", "adapterItem", "Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationCardAdapterItem;", "setGroupDestination", "groupId", "travel", "deeplinkTargetId", "Companion", "arvr.apps.SystemUX.Common.SocialTablet.java.com.oculus.common.socialtablet.suggesteddestinations.suggesteddestinations_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class SuggestedDestinationCardViewModel extends C3xn {
    public static final int DESCRIPTION_LINE_COUNT_THRESHOLD = 4;

    @Nullable
    public App app;

    @NotNull
    public String appId;

    @NotNull
    public String appName;

    @NotNull
    public final Context context;
    public int descriptionLineCount;

    @NotNull
    public String destinationDescription;

    @NotNull
    public String destinationId;

    @NotNull
    public String destinationName;
    public boolean isHovered;

    @NotNull
    public String maxCapacity;

    @NotNull
    public final SocialTabletPanelApp panelApp;

    @Nullable
    public C2Sy<C2TX> returnRoute;

    @NotNull
    public String suggestionContext;

    @NotNull
    public String suggestionType;
    public static final String TAG = LoggingUtil.tag(SuggestedDestinationCardViewModel.class);

    @VisibleForTesting
    public static /* synthetic */ void getHandler$annotations() {
    }

    public final void inviteAndGo(@NotNull final String partyId, @NotNull final OCButton button, @NotNull final String correlationId) {
        C2PO.A0K(partyId, 0);
        C2PO.A0L(button, 1, correlationId);
        setButtonLoading(button, true);
        MessengerVrQplClient qplClient = this.panelApp.getQplClient();
        if (qplClient != null) {
            qplClient.markerPoint(911227169, "party_tablet_suggested_destinations_app_invite_and_go_clicked");
        }
        InterfaceC02550aw<PartySetDestinationResponse> build = new PartySetDestinationMutationImpl.Builder().setPartyId(partyId).setDestinationId(this.destinationId).build();
        GraphQLExecutor graphQLExecutor = this.panelApp.getGraphQLExecutor();
        if (graphQLExecutor != null) {
            graphQLExecutor.fetchOculusResponse("PartySetDestinationMutation", build, new C05Q<C28d<PartySetDestinationResponse>>() { // from class: com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationCardViewModel$inviteAndGo$1
                @Override // kotlin.C05Q
                public void onFailure(@NotNull Throwable t) {
                    C2PO.A0K(t, 0);
                    C1Ge.A1N("PartySetDestinationMutation onFailure ", SuggestedDestinationCardViewModel.TAG, t);
                    MessengerVrLogger logger = SuggestedDestinationCardViewModel.this.panelApp.getLogger();
                    ActionId actionId = ActionId.PARTY_UPDATE_DESTINATION;
                    ClickEventButtonId clickEventButtonId = ClickEventButtonId.PARTY_INVITE_AND_GO;
                    SurfaceType surfaceType = SurfaceType.PARTIES_SUGGESTED_DESTINATION_CARD;
                    String str = SuggestedDestinationCardViewModel.this.destinationId;
                    String str2 = partyId;
                    logger.logActionFailure(actionId, clickEventButtonId, surfaceType, C03K.A0E("Error setting destination to ", str, " for party ", str2), "party_id", str2, "correlation_id", correlationId);
                    MessengerVrQplClient qplClient2 = SuggestedDestinationCardViewModel.this.panelApp.getQplClient();
                    if (qplClient2 != null) {
                        qplClient2.markerEndFail(911227169, t.getMessage());
                    }
                    UiThreadExecutor uiThreadExecutor = SuggestedDestinationCardViewModel.this.panelApp.getUiThreadExecutor();
                    if (uiThreadExecutor != null) {
                        final SuggestedDestinationCardViewModel suggestedDestinationCardViewModel = SuggestedDestinationCardViewModel.this;
                        final OCButton oCButton = button;
                        uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationCardViewModel$inviteAndGo$1$onFailure$1
                            @Override // java.lang.Runnable
                            public final void run() {
                                SuggestedDestinationCardViewModel.this.setButtonLoading(oCButton, false);
                            }
                        });
                    }
                }

                @Override // kotlin.C05Q
                public void onSuccess(@Nullable C28d<PartySetDestinationResponse> c28d) {
                    PartySetDestinationResponse partySetDestinationResponse;
                    PartySetDestinationResponse.PartyProposedGroupLaunchDestinationCreate partyProposedGroupLaunchDestinationCreate;
                    PartySetDestinationResponse.PartyProposedGroupLaunchDestinationCreate.Party party;
                    PartySetDestinationResponse.PartyProposedGroupLaunchDestinationCreate.Party.PartyGroupLaunch partyGroupLaunch;
                    SuggestedDestinationCardViewModel.this.panelApp.getLogger().logActionSuccess(ActionId.PARTY_UPDATE_DESTINATION, ClickEventButtonId.PARTY_INVITE_AND_GO, SurfaceType.PARTIES_SUGGESTED_DESTINATION_CARD, "party_id", partyId, "correlation_id", correlationId);
                    MessengerVrQplClient qplClient2 = SuggestedDestinationCardViewModel.this.panelApp.getQplClient();
                    if (qplClient2 != null) {
                        qplClient2.markerPoint(911227169, "party_tablet_suggested_destinations_app_update_destination_mutation_success");
                    }
                    final String id = (c28d == null || (partySetDestinationResponse = (PartySetDestinationResponse) ((C28t) c28d).A00) == null || (partyProposedGroupLaunchDestinationCreate = partySetDestinationResponse.getPartyProposedGroupLaunchDestinationCreate()) == null || (party = partyProposedGroupLaunchDestinationCreate.getParty()) == null || (partyGroupLaunch = party.getPartyGroupLaunch()) == null) ? null : partyGroupLaunch.getId();
                    UiThreadExecutor uiThreadExecutor = SuggestedDestinationCardViewModel.this.panelApp.getUiThreadExecutor();
                    if (uiThreadExecutor != null) {
                        final SuggestedDestinationCardViewModel suggestedDestinationCardViewModel = SuggestedDestinationCardViewModel.this;
                        final String str = partyId;
                        final OCButton oCButton = button;
                        final String str2 = correlationId;
                        uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationCardViewModel$inviteAndGo$1$onSuccess$1
                            @Override // java.lang.Runnable
                            public final void run() {
                                SuggestedDestinationCardViewModel suggestedDestinationCardViewModel2 = SuggestedDestinationCardViewModel.this;
                                suggestedDestinationCardViewModel2.app = LibraryApiUtil.getApplicationById_BLOCKING(suggestedDestinationCardViewModel2.context, suggestedDestinationCardViewModel2.appId);
                                SuggestedDestinationCardViewModel suggestedDestinationCardViewModel3 = SuggestedDestinationCardViewModel.this;
                                App app = suggestedDestinationCardViewModel3.app;
                                if (app != null) {
                                    SuggestedDestinationToaster.INSTANCE.showInviteSentToast(suggestedDestinationCardViewModel3.context, app);
                                }
                                Handler A0I = C1Gd.A0I(SuggestedDestinationCardViewModel.this.context);
                                final SuggestedDestinationCardViewModel suggestedDestinationCardViewModel4 = SuggestedDestinationCardViewModel.this;
                                final String str3 = id;
                                final String str4 = str;
                                final OCButton oCButton2 = oCButton;
                                final String str5 = str2;
                                A0I.postDelayed(new Runnable() { // from class: com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationCardViewModel$inviteAndGo$1$onSuccess$1.2
                                    @Override // java.lang.Runnable
                                    public final void run() {
                                        SuggestedDestinationCardViewModel.this.travel(str3, str4, oCButton2, str5);
                                    }
                                }, 1000L);
                            }
                        });
                    }
                }
            });
        }
    }

    public final void setAppId(@NotNull String str) {
        C2PO.A0K(str, 0);
        this.appId = str;
    }

    public final void setAppName(@NotNull String str) {
        C2PO.A0K(str, 0);
        this.appName = str;
    }

    public final void setData(@NotNull SuggestedDestinationCardAdapterItem suggestedDestinationCardAdapterItem, int i, @Nullable C2Sy<C2TX> c2Sy) {
        C2PO.A0K(suggestedDestinationCardAdapterItem, 0);
        if (c2Sy != null) {
            this.returnRoute = c2Sy;
        }
        SuggestedDestination suggestedDestination = suggestedDestinationCardAdapterItem.suggestedDestination;
        this.appId = suggestedDestination.appId;
        this.destinationId = suggestedDestination.id;
        this.appName = suggestedDestination.appName;
        this.destinationName = suggestedDestination.name;
        this.maxCapacity = String.valueOf(suggestedDestination.maxGroupLaunchCapacity);
        String str = suggestedDestination.description;
        if (str == null) {
            str = "";
        }
        this.destinationDescription = str;
        this.suggestionType = suggestedDestination.suggestionType.toString();
        buildSuggestionContextString(suggestedDestination.suggestionTypeLabel, suggestedDestination.partyEntitlementCount, i);
        notifyPropertyChanged(BR.appName);
        notifyPropertyChanged(BR.destinationName);
        notifyPropertyChanged(BR.maxCapacity);
        notifyPropertyChanged(BR.destinationDescription);
        notifyPropertyChanged(BR.suggestionContext);
    }

    public final void setDestinationDescription(@NotNull String str) {
        C2PO.A0K(str, 0);
        this.destinationDescription = str;
    }

    public final void setDestinationId(@NotNull String str) {
        C2PO.A0K(str, 0);
        this.destinationId = str;
    }

    public final void setDestinationName(@NotNull String str) {
        C2PO.A0K(str, 0);
        this.destinationName = str;
    }

    public final void setMaxCapacity(@NotNull String str) {
        C2PO.A0K(str, 0);
        this.maxCapacity = str;
    }

    public final void setSuggestionContext(@NotNull String str) {
        C2PO.A0K(str, 0);
        this.suggestionContext = str;
    }

    public final void setSuggestionType(@NotNull String str) {
        C2PO.A0K(str, 0);
        this.suggestionType = str;
    }

    private final String getEntitlementOwnershipString(int entitlementCount, int partySize) {
        Resources resources;
        int i;
        if (entitlementCount == partySize) {
            resources = this.context.getResources();
            i = com.oculus.socialplatform.R.string.suggested_destinations_everyone_owns_label;
        } else {
            resources = this.context.getResources();
            i = com.oculus.socialplatform.R.string.suggested_destinations_some_people_own_label;
            if (entitlementCount == 1) {
                i = com.oculus.socialplatform.R.string.suggested_destinations_only_you_own_label;
            }
        }
        return C2PO.A05(resources, i);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void onTravelFailure(String partyId, final OCButton button, String correlationId, String errorMessage) {
        this.panelApp.getLogger().logActionFailure(ActionId.TRAVEL_TO_DESTINATION, ClickEventButtonId.PARTY_INVITE_AND_GO, SurfaceType.PARTIES_SUGGESTED_DESTINATION_CARD, errorMessage, "party_id", partyId, "correlation_id", correlationId);
        UiThreadExecutor uiThreadExecutor = this.panelApp.getUiThreadExecutor();
        if (uiThreadExecutor != null) {
            uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationCardViewModel$onTravelFailure$1
                @Override // java.lang.Runnable
                public final void run() {
                    SuggestedDestinationCardViewModel.this.setButtonLoading(button, false);
                }
            });
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void onTravelSuccess(String partyId, final OCButton button, String correlationId) {
        this.panelApp.getLogger().logActionSuccess(ActionId.TRAVEL_TO_DESTINATION, ClickEventButtonId.PARTY_INVITE_AND_GO, SurfaceType.PARTIES_SUGGESTED_DESTINATION_CARD, "party_id", partyId, "correlation_id", correlationId);
        UiThreadExecutor uiThreadExecutor = this.panelApp.getUiThreadExecutor();
        if (uiThreadExecutor != null) {
            uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationCardViewModel$onTravelSuccess$1
                @Override // java.lang.Runnable
                public final void run() {
                    SuggestedDestinationCardViewModel.this.setButtonLoading(button, false);
                }
            });
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static /* synthetic */ void setData$default(SuggestedDestinationCardViewModel suggestedDestinationCardViewModel, SuggestedDestinationCardAdapterItem suggestedDestinationCardAdapterItem, int i, C2Sy c2Sy, int i2, Object obj) {
        if ((i2 & 4) != 0) {
            c2Sy = null;
        }
        suggestedDestinationCardViewModel.setData(suggestedDestinationCardAdapterItem, i, c2Sy);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void travel(String deeplinkTargetId, final String partyId, final OCButton button, final String correlationId) {
        if (deeplinkTargetId != null) {
            if (!isTravelFeedbackEnabled()) {
                onTravelSuccess(partyId, button, correlationId);
            }
            MessengerVrQplClient qplClient = this.panelApp.getQplClient();
            if (qplClient != null) {
                qplClient.markerEndCorrelate(911227169, correlationId);
                qplClient.markerEndAndStartWithTimeout(422451884, PartyServiceManager.REMOUNT_GRACE_PERIOD_SECOND_MS);
                qplClient.markerCorrelate(422451884, correlationId);
                qplClient.markerPoint(422451884, "suggested_destination_invite_and_go");
            }
            ITravelCallback.Stub stub = isTravelFeedbackEnabled() ? new ITravelCallback.Stub() { // from class: com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationCardViewModel$travel$travelCallback$1
                @Override // com.oculus.presence.travel.ITravelCallback
                public void onFailure(@NotNull String errorMessage) {
                    C2PO.A0K(errorMessage, 0);
                    SuggestedDestinationCardViewModel.this.onTravelFailure(partyId, button, correlationId, errorMessage);
                }

                @Override // com.oculus.presence.travel.ITravelCallback
                public void onSuccess() {
                    SuggestedDestinationCardViewModel.this.onTravelSuccess(partyId, button, correlationId);
                }
            } : null;
            PresenceClient presenceClient = this.panelApp.getPresenceClient();
            if (presenceClient != null) {
                presenceClient.travel(deeplinkTargetId, SourceConstants.PARTY_SUGGESTED_DESTINATION_CARD, correlationId, stub);
            }
        }
    }

    @Bindable
    @NotNull
    public final Drawable getActionButtonBackground() {
        boolean z = this.isHovered;
        Resources resources = this.context.getResources();
        int i = com.oculus.socialplatform.R.drawable.suggested_destination_action_button_background;
        if (z) {
            i = com.oculus.socialplatform.R.drawable.ocbutton_primary;
        }
        Drawable A0E = C1Gd.A0E(this.context, resources, i);
        C2PO.A0E(A0E);
        return A0E;
    }

    @Nullable
    public final App getApp() {
        return this.app;
    }

    @NotNull
    public final String getAppId() {
        return this.appId;
    }

    @Bindable
    @NotNull
    public final String getAppName() {
        return this.appName;
    }

    public final int getDescriptionLineCount() {
        return this.descriptionLineCount;
    }

    @Bindable
    @NotNull
    public final String getDestinationActionTitle() {
        return C2PO.A05(this.context.getResources(), com.oculus.socialplatform.R.string.suggested_destinations_invite_and_go_label);
    }

    @Bindable
    @NotNull
    public final String getDestinationDescription() {
        return this.destinationDescription;
    }

    @NotNull
    public final String getDestinationId() {
        return this.destinationId;
    }

    @Bindable
    @NotNull
    public final String getDestinationName() {
        return this.destinationName;
    }

    @NotNull
    public final Handler getHandler() {
        return C1Gd.A0I(this.context);
    }

    @Bindable
    @NotNull
    public final String getMaxCapacity() {
        return this.maxCapacity;
    }

    @Bindable
    /* renamed from: getShouldShowHoverOverlay, reason: from getter */
    public final boolean getIsHovered() {
        return this.isHovered;
    }

    @Bindable
    @NotNull
    public final String getSuggestionContext() {
        return this.suggestionContext;
    }

    @Bindable
    public final float getSuggestionContextMarginBottom() {
        Resources resources;
        int i;
        if (!this.isHovered || this.descriptionLineCount <= 4) {
            resources = this.context.getResources();
            i = com.oculus.socialplatform.R.dimen.abc_action_bar_stacked_max_height;
        } else {
            resources = this.context.getResources();
            i = com.oculus.socialplatform.R.dimen.abc_dialog_padding_material;
        }
        return resources.getDimension(i);
    }

    @NotNull
    public final String getSuggestionType() {
        return this.suggestionType;
    }

    public final boolean isHovered() {
        return this.isHovered;
    }

    public final boolean isTravelFeedbackEnabled() {
        return this.panelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.TRAVEL_API_CALLBACK_AVAILABLE);
    }

    public final void setApp(@Nullable App app) {
        this.app = app;
    }

    public final void setDescriptionLineCount(int i) {
        this.descriptionLineCount = i;
        notifyPropertyChanged(BR.suggestionContextMarginBottom);
    }

    public final void setHovered(boolean z) {
        this.isHovered = z;
        notifyPropertyChanged(BR.shouldShowHoverOverlay);
        notifyPropertyChanged(BR.actionButtonBackground);
        notifyPropertyChanged(BR.suggestionContextMarginBottom);
    }

    public SuggestedDestinationCardViewModel(@NotNull Context context, @NotNull SocialTabletPanelApp socialTabletPanelApp) {
        C2PO.A0O(context, socialTabletPanelApp);
        this.context = context;
        this.panelApp = socialTabletPanelApp;
        this.appId = "";
        this.destinationId = "";
        this.suggestionType = "";
        this.appName = "";
        this.destinationName = "";
        this.maxCapacity = "";
        this.destinationDescription = "";
        this.suggestionContext = "";
    }

    private final void buildSuggestionContextString(String suggestionTypeLabel, int entitlementCount, int partySize) {
        StringBuilder A0g = AnonymousClass001.A0g();
        if (suggestionTypeLabel != null) {
            A0g.append(suggestionTypeLabel);
            A0g.append(" · ");
        }
        String A0Z = AnonymousClass001.A0Z(getEntitlementOwnershipString(entitlementCount, partySize), A0g);
        C2PO.A0E(A0Z);
        this.suggestionContext = A0Z;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void setButtonLoading(OCButton button, boolean isLoading) {
        button.setLoading(isLoading);
        button.setEnabled(!isLoading);
    }

    public final void setGroupDestination(@NotNull final String groupId, @NotNull final OCButton button) {
        setButtonLoading(button, C2PO.A0X(groupId, button));
        InterfaceC02550aw<OCGroupAddDestinationResponse> build = new OCGroupAddDestinationMutationImpl.Builder().setGroupID(groupId).setDestinationID(this.destinationId).build();
        GraphQLExecutor graphQLExecutor = this.panelApp.getGraphQLExecutor();
        if (graphQLExecutor != null) {
            graphQLExecutor.fetchOculusResponse("OCGroupAddDestinationMutation", build, new C05Q<C28d<OCGroupAddDestinationResponse>>() { // from class: com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationCardViewModel$setGroupDestination$1
                @Override // kotlin.C05Q
                public void onFailure(@NotNull Throwable t) {
                    C2PO.A0K(t, 0);
                    C1Ge.A1N("PartySetDestinationMutation onFailure ", SuggestedDestinationCardViewModel.TAG, t);
                    MessengerVrLogger logger = SuggestedDestinationCardViewModel.this.panelApp.getLogger();
                    ActionId actionId = ActionId.SUGGESTED_DESTINATIONS_INVITE_TO_DESTINATION;
                    ClickEventButtonId clickEventButtonId = ClickEventButtonId.VR_GROUPS_SUGGESTED_DESTINATION_INVITE;
                    SurfaceType surfaceType = SurfaceType.VR_GROUPS_SUGGESTED_DESTINATIONS;
                    String str = SuggestedDestinationCardViewModel.this.destinationId;
                    String str2 = groupId;
                    logger.logActionFailure(actionId, clickEventButtonId, surfaceType, C03K.A0E("Error setting destination to ", str, " for party ", str2), "party_id", str2);
                    UiThreadExecutor uiThreadExecutor = SuggestedDestinationCardViewModel.this.panelApp.getUiThreadExecutor();
                    if (uiThreadExecutor != null) {
                        final SuggestedDestinationCardViewModel suggestedDestinationCardViewModel = SuggestedDestinationCardViewModel.this;
                        final OCButton oCButton = button;
                        uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationCardViewModel$setGroupDestination$1$onFailure$1
                            @Override // java.lang.Runnable
                            public final void run() {
                                SuggestedDestinationCardViewModel.this.setButtonLoading(oCButton, false);
                            }
                        });
                    }
                }

                @Override // kotlin.C05Q
                public void onSuccess(@Nullable C28d<OCGroupAddDestinationResponse> c28d) {
                    SuggestedDestinationCardViewModel.this.panelApp.getLogger().logActionSuccess(ActionId.SUGGESTED_DESTINATIONS_INVITE_TO_DESTINATION, ClickEventButtonId.VR_GROUPS_SUGGESTED_DESTINATION_INVITE, SurfaceType.VR_GROUPS_SUGGESTED_DESTINATIONS, "party_id", groupId);
                    UiThreadExecutor uiThreadExecutor = SuggestedDestinationCardViewModel.this.panelApp.getUiThreadExecutor();
                    if (uiThreadExecutor != null) {
                        final SuggestedDestinationCardViewModel suggestedDestinationCardViewModel = SuggestedDestinationCardViewModel.this;
                        final OCButton oCButton = button;
                        uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationCardViewModel$setGroupDestination$1$onSuccess$1
                            @Override // java.lang.Runnable
                            public final void run() {
                                SuggestedDestinationCardViewModel.this.setButtonLoading(oCButton, false);
                                C2Sy<C2TX> c2Sy = SuggestedDestinationCardViewModel.this.returnRoute;
                                if (c2Sy != null) {
                                    c2Sy.invoke();
                                }
                            }
                        });
                    }
                }
            });
        }
    }
}
