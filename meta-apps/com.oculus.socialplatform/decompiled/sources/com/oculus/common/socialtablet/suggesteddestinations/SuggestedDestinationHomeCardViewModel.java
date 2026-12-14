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
import com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.groups.OCGroupAddDestinationMutationImpl;
import com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse;
import com.oculus.library.model.App;
import com.oculus.ocui.OCButton;
import com.oculus.threadexecutors.UiThreadExecutor;
import kotlin.C03K;
import kotlin.C05Q;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C28d;
import kotlin.C2PO;
import kotlin.C2Sy;
import kotlin.C2TX;
import kotlin.C3xn;
import kotlin.InterfaceC02550aw;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\\\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u000e\n\u0002\b\n\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u000b\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0004\u0018\u0000 62\u00020\u0001:\u00016B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u0018\u0010-\u001a\u00020*2\u0006\u0010.\u001a\u00020/2\u0006\u00100\u001a\u00020#H\u0002J \u00101\u001a\u00020*2\u0006\u00102\u001a\u0002032\u0010\b\u0002\u0010(\u001a\n\u0012\u0004\u0012\u00020*\u0018\u00010)J\u0016\u00104\u001a\u00020*2\u0006\u00105\u001a\u00020\u00122\u0006\u0010.\u001a\u00020/R\u0011\u0010\u0007\u001a\u00020\b8G¢\u0006\u0006\u001a\u0004\b\t\u0010\nR\u001c\u0010\u000b\u001a\u0004\u0018\u00010\fX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\r\u0010\u000e\"\u0004\b\u000f\u0010\u0010R\u001a\u0010\u0011\u001a\u00020\u0012X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0013\u0010\u0014\"\u0004\b\u0015\u0010\u0016R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u0011\u0010\u0017\u001a\u00020\u00128G¢\u0006\u0006\u001a\u0004\b\u0018\u0010\u0014R\u001a\u0010\u0019\u001a\u00020\u0012X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u001a\u0010\u0014\"\u0004\b\u001b\u0010\u0016R\u001a\u0010\u001c\u001a\u00020\u001d8FX\u0087\u0004¢\u0006\f\u0012\u0004\b\u001e\u0010\u001f\u001a\u0004\b \u0010!R$\u0010$\u001a\u00020#2\u0006\u0010\"\u001a\u00020#@FX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b$\u0010%\"\u0004\b&\u0010'R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0016\u0010(\u001a\n\u0012\u0004\u0012\u00020*\u0018\u00010)X\u0082\u000e¢\u0006\u0002\n\u0000R\u0011\u0010+\u001a\u00020#8G¢\u0006\u0006\u001a\u0004\b,\u0010%¨\u00067"}, d2 = {"Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationHomeCardViewModel;", "Landroidx/databinding/BaseObservable;", "context", "Landroid/content/Context;", "panelApp", "Lcom/oculus/common/socialtablet/panelapp/SocialTabletPanelApp;", "(Landroid/content/Context;Lcom/oculus/common/socialtablet/panelapp/SocialTabletPanelApp;)V", "actionButtonBackground", "Landroid/graphics/drawable/Drawable;", "getActionButtonBackground", "()Landroid/graphics/drawable/Drawable;", ErrorReportingConstants.APP_NAME_KEY, "Lcom/oculus/library/model/App;", "getApp", "()Lcom/oculus/library/model/App;", "setApp", "(Lcom/oculus/library/model/App;)V", "appId", "", "getAppId", "()Ljava/lang/String;", "setAppId", "(Ljava/lang/String;)V", "destinationActionTitle", "getDestinationActionTitle", "destinationId", "getDestinationId", "setDestinationId", "handler", "Landroid/os/Handler;", "getHandler$annotations", "()V", "getHandler", "()Landroid/os/Handler;", "value", "", "isHovered", "()Z", "setHovered", "(Z)V", "returnRoute", "Lkotlin/Function0;", "", "shouldShowHoverOverlay", "getShouldShowHoverOverlay", "setButtonLoading", "button", "Lcom/oculus/ocui/OCButton;", "isLoading", "setData", "adapterItem", "Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationCardAdapterItem;", "setGroupDestination", "groupId", "Companion", "arvr.apps.SystemUX.Common.SocialTablet.java.com.oculus.common.socialtablet.suggesteddestinations.suggesteddestinations_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class SuggestedDestinationHomeCardViewModel extends C3xn {
    public static final String TAG = LoggingUtil.tag(SuggestedDestinationCardViewModel.class);

    @Nullable
    public App app;

    @NotNull
    public String appId;

    @NotNull
    public final Context context;

    @NotNull
    public String destinationId;
    public boolean isHovered;

    @NotNull
    public final SocialTabletPanelApp panelApp;

    @Nullable
    public C2Sy<C2TX> returnRoute;

    @VisibleForTesting
    public static /* synthetic */ void getHandler$annotations() {
    }

    public final void setAppId(@NotNull String str) {
        C2PO.A0K(str, 0);
        this.appId = str;
    }

    public final void setData(@NotNull SuggestedDestinationCardAdapterItem suggestedDestinationCardAdapterItem, @Nullable C2Sy<C2TX> c2Sy) {
        C2PO.A0K(suggestedDestinationCardAdapterItem, 0);
        if (c2Sy != null) {
            this.returnRoute = c2Sy;
        }
        SuggestedDestination suggestedDestination = suggestedDestinationCardAdapterItem.suggestedDestination;
        this.appId = suggestedDestination.appId;
        this.destinationId = suggestedDestination.id;
    }

    public final void setDestinationId(@NotNull String str) {
        C2PO.A0K(str, 0);
        this.destinationId = str;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static /* synthetic */ void setData$default(SuggestedDestinationHomeCardViewModel suggestedDestinationHomeCardViewModel, SuggestedDestinationCardAdapterItem suggestedDestinationCardAdapterItem, C2Sy c2Sy, int i, Object obj) {
        if ((i & 2) != 0) {
            c2Sy = null;
        }
        suggestedDestinationHomeCardViewModel.setData(suggestedDestinationCardAdapterItem, c2Sy);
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
    public final String getDestinationActionTitle() {
        return C2PO.A05(this.context.getResources(), com.oculus.socialplatform.R.string.suggested_destinations_home_invite_label);
    }

    @NotNull
    public final String getDestinationId() {
        return this.destinationId;
    }

    @NotNull
    public final Handler getHandler() {
        return C1Gd.A0I(this.context);
    }

    @Bindable
    /* renamed from: getShouldShowHoverOverlay, reason: from getter */
    public final boolean getIsHovered() {
        return this.isHovered;
    }

    public final boolean isHovered() {
        return this.isHovered;
    }

    public final void setApp(@Nullable App app) {
        this.app = app;
    }

    public final void setHovered(boolean z) {
        this.isHovered = z;
        notifyPropertyChanged(BR.shouldShowHoverOverlay);
        notifyPropertyChanged(BR.actionButtonBackground);
    }

    public SuggestedDestinationHomeCardViewModel(@NotNull Context context, @NotNull SocialTabletPanelApp socialTabletPanelApp) {
        C2PO.A0O(context, socialTabletPanelApp);
        this.context = context;
        this.panelApp = socialTabletPanelApp;
        this.appId = "";
        this.destinationId = "";
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void setButtonLoading(OCButton button, boolean isLoading) {
        button.setLoading(isLoading);
        button.setEnabled(!isLoading);
    }

    public final void setGroupDestination(@NotNull final String groupId, @NotNull final OCButton button) {
        C2PO.A0N(groupId, button);
        InterfaceC02550aw<OCGroupAddDestinationResponse> build = new OCGroupAddDestinationMutationImpl.Builder().setGroupID(groupId).setDestinationID(this.destinationId).build();
        MessengerVrQplClient qplClient = this.panelApp.getQplClient();
        if (qplClient != null) {
            qplClient.markerPoint(911227169, "party_tablet_suggested_destinations_home_invite_and_go_clicked");
        }
        GraphQLExecutor graphQLExecutor = this.panelApp.getGraphQLExecutor();
        if (graphQLExecutor != null) {
            graphQLExecutor.fetchOculusResponse("OCGroupAddDestinationMutation", build, new C05Q<C28d<OCGroupAddDestinationResponse>>() { // from class: com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationHomeCardViewModel$setGroupDestination$1
                @Override // kotlin.C05Q
                public void onFailure(@NotNull Throwable t) {
                    C2PO.A0K(t, 0);
                    C1Ge.A1N("PartySetDestinationMutation onFailure ", SuggestedDestinationHomeCardViewModel.TAG, t);
                    MessengerVrLogger logger = SuggestedDestinationHomeCardViewModel.this.panelApp.getLogger();
                    ActionId actionId = ActionId.SUGGESTED_DESTINATIONS_INVITE_TO_HOME;
                    ClickEventButtonId clickEventButtonId = ClickEventButtonId.VR_GROUPS_SUGGESTED_DESTINATION_HOME_INVITE;
                    SurfaceType surfaceType = SurfaceType.SUGGESTED_DESTINATIONS_HOME_CARD;
                    String str = SuggestedDestinationHomeCardViewModel.this.destinationId;
                    String str2 = groupId;
                    logger.logActionFailure(actionId, clickEventButtonId, surfaceType, C03K.A0E("Error setting destination to ", str, " for party ", str2), "party_id", str2);
                    UiThreadExecutor uiThreadExecutor = SuggestedDestinationHomeCardViewModel.this.panelApp.getUiThreadExecutor();
                    if (uiThreadExecutor != null) {
                        final SuggestedDestinationHomeCardViewModel suggestedDestinationHomeCardViewModel = SuggestedDestinationHomeCardViewModel.this;
                        final OCButton oCButton = button;
                        uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationHomeCardViewModel$setGroupDestination$1$onFailure$1
                            @Override // java.lang.Runnable
                            public final void run() {
                                SuggestedDestinationHomeCardViewModel.this.setButtonLoading(oCButton, false);
                            }
                        });
                    }
                }

                @Override // kotlin.C05Q
                public void onSuccess(@Nullable C28d<OCGroupAddDestinationResponse> c28d) {
                    SuggestedDestinationHomeCardViewModel.this.panelApp.getLogger().logActionSuccess(ActionId.SUGGESTED_DESTINATIONS_INVITE_TO_HOME, ClickEventButtonId.VR_GROUPS_SUGGESTED_DESTINATION_HOME_INVITE, SurfaceType.SUGGESTED_DESTINATIONS_HOME_CARD, "party_id", groupId);
                    MessengerVrQplClient qplClient2 = SuggestedDestinationHomeCardViewModel.this.panelApp.getQplClient();
                    if (qplClient2 != null) {
                        qplClient2.markerPoint(911227169, "party_tablet_suggested_destinations_invite_to_home_mutation_success");
                    }
                    UiThreadExecutor uiThreadExecutor = SuggestedDestinationHomeCardViewModel.this.panelApp.getUiThreadExecutor();
                    if (uiThreadExecutor != null) {
                        final SuggestedDestinationHomeCardViewModel suggestedDestinationHomeCardViewModel = SuggestedDestinationHomeCardViewModel.this;
                        final OCButton oCButton = button;
                        uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationHomeCardViewModel$setGroupDestination$1$onSuccess$1
                            @Override // java.lang.Runnable
                            public final void run() {
                                SuggestedDestinationHomeCardViewModel.this.setButtonLoading(oCButton, false);
                                C2Sy<C2TX> c2Sy = SuggestedDestinationHomeCardViewModel.this.returnRoute;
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
