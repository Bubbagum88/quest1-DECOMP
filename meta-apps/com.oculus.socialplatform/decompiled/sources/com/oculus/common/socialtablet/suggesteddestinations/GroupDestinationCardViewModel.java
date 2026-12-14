package com.oculus.common.socialtablet.suggesteddestinations;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import androidx.databinding.Bindable;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp;
import com.oculus.library.model.App;
import com.oculus.ocui.OCButton;
import com.oculus.presence.sdk.copresence.PresenceClient;
import com.oculus.presence.travel.ITravelCallback;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.panels.telemetry.SourceConstants;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C2PO;
import kotlin.C3xn;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000N\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0013\n\u0002\u0010\u000b\n\u0002\b\t\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\u0005\u0018\u0000 >2\u00020\u0001:\u0001>B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u0006\u0010.\u001a\u00020&J\"\u0010/\u001a\u0002002\u0006\u00101\u001a\u0002022\u0006\u00103\u001a\u00020\f2\b\u00104\u001a\u0004\u0018\u00010\fH\u0002J\u0016\u00105\u001a\u0002002\u0006\u00101\u001a\u0002022\u0006\u00103\u001a\u00020\fJ\u0018\u00106\u001a\u0002002\u0006\u00101\u001a\u0002022\u0006\u00107\u001a\u00020&H\u0002J\u000e\u00108\u001a\u0002002\u0006\u00109\u001a\u00020:J\"\u0010;\u001a\u0002002\b\u0010<\u001a\u0004\u0018\u00010\f2\u0006\u00101\u001a\u0002022\u0006\u00103\u001a\u00020\fH\u0002J\u0016\u0010=\u001a\u0002002\u0006\u00101\u001a\u0002022\u0006\u00103\u001a\u00020\fR\u0011\u0010\u0007\u001a\u00020\b8G¢\u0006\u0006\u001a\u0004\b\t\u0010\nR\u001c\u0010\u000b\u001a\u00020\f8GX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\r\u0010\u000e\"\u0004\b\u000f\u0010\u0010R\u001c\u0010\u0011\u001a\u0004\u0018\u00010\u0012X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0013\u0010\u0014\"\u0004\b\u0015\u0010\u0016R\u001a\u0010\u0017\u001a\u00020\fX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0018\u0010\u000e\"\u0004\b\u0019\u0010\u0010R\u001c\u0010\u001a\u001a\u00020\f8GX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u001b\u0010\u000e\"\u0004\b\u001c\u0010\u0010R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u0011\u0010\u001d\u001a\u00020\f8G¢\u0006\u0006\u001a\u0004\b\u001e\u0010\u000eR\u001c\u0010\u001f\u001a\u00020\f8GX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b \u0010\u000e\"\u0004\b!\u0010\u0010R\u001a\u0010\"\u001a\u00020\fX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b#\u0010\u000e\"\u0004\b$\u0010\u0010R$\u0010'\u001a\u00020&2\u0006\u0010%\u001a\u00020&@FX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b'\u0010(\"\u0004\b)\u0010*R\u001c\u0010+\u001a\u00020\f8GX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b,\u0010\u000e\"\u0004\b-\u0010\u0010R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006?"}, d2 = {"Lcom/oculus/common/socialtablet/suggesteddestinations/GroupDestinationCardViewModel;", "Landroidx/databinding/BaseObservable;", "context", "Landroid/content/Context;", "panelApp", "Lcom/oculus/common/socialtablet/panelapp/SocialTabletPanelApp;", "(Landroid/content/Context;Lcom/oculus/common/socialtablet/panelapp/SocialTabletPanelApp;)V", "actionButtonBackground", "Landroid/graphics/drawable/Drawable;", "getActionButtonBackground", "()Landroid/graphics/drawable/Drawable;", "addedBy", "", "getAddedBy", "()Ljava/lang/String;", "setAddedBy", "(Ljava/lang/String;)V", ErrorReportingConstants.APP_NAME_KEY, "Lcom/oculus/library/model/App;", "getApp", "()Lcom/oculus/library/model/App;", "setApp", "(Lcom/oculus/library/model/App;)V", "appId", "getAppId", "setAppId", "appName", "getAppName", "setAppName", "destinationActionTitle", "getDestinationActionTitle", "destinationName", "getDestinationName", "setDestinationName", "groupLaunchId", "getGroupLaunchId", "setGroupLaunchId", "value", "", "isHovered", "()Z", "setHovered", "(Z)V", "maxCapacity", "getMaxCapacity", "setMaxCapacity", "isTravelFeedbackEnabled", "onTravelFailure", "", "button", "Lcom/oculus/ocui/OCButton;", "correlationId", "errorMessage", "onTravelSuccess", "setButtonLoading", "isLoading", "setData", "adapterItem", "Lcom/oculus/common/socialtablet/suggesteddestinations/GroupDestinationCardAdapterItem;", "travel", "deeplinkTargetId", "travelAction", "Companion", "arvr.apps.SystemUX.Common.SocialTablet.java.com.oculus.common.socialtablet.suggesteddestinations.suggesteddestinations_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class GroupDestinationCardViewModel extends C3xn {
    public static final String TAG = LoggingUtil.tag(GroupDestinationCardViewModel.class);

    @NotNull
    public String addedBy;

    @Nullable
    public App app;

    @NotNull
    public String appId;

    @NotNull
    public String appName;

    @NotNull
    public final Context context;

    @NotNull
    public String destinationName;

    @NotNull
    public String groupLaunchId;
    public boolean isHovered;

    @NotNull
    public String maxCapacity;

    @NotNull
    public final SocialTabletPanelApp panelApp;

    public final void setAddedBy(@NotNull String str) {
        C2PO.A0K(str, 0);
        this.addedBy = str;
    }

    public final void setAppId(@NotNull String str) {
        C2PO.A0K(str, 0);
        this.appId = str;
    }

    public final void setAppName(@NotNull String str) {
        C2PO.A0K(str, 0);
        this.appName = str;
    }

    public final void setData(@NotNull GroupDestinationCardAdapterItem adapterItem) {
        C2PO.A0K(adapterItem, 0);
        GroupDestination groupDestination = adapterItem.groupDestination;
        this.appName = groupDestination.appName;
        this.destinationName = groupDestination.name;
        this.maxCapacity = String.valueOf(groupDestination.maxGroupLaunchCapacity);
        this.groupLaunchId = groupDestination.id;
        String A0q = C1Gc.A0q(this.context.getResources(), groupDestination.creatorName, com.oculus.socialplatform.R.string.group_destination_card_added_by);
        C2PO.A0E(A0q);
        this.addedBy = A0q;
        notifyPropertyChanged(BR.appName);
        notifyPropertyChanged(BR.destinationName);
        notifyPropertyChanged(BR.maxCapacity);
        notifyPropertyChanged(BR.addedBy);
    }

    public final void setDestinationName(@NotNull String str) {
        C2PO.A0K(str, 0);
        this.destinationName = str;
    }

    public final void setGroupLaunchId(@NotNull String str) {
        C2PO.A0K(str, 0);
        this.groupLaunchId = str;
    }

    public final void setMaxCapacity(@NotNull String str) {
        C2PO.A0K(str, 0);
        this.maxCapacity = str;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void onTravelFailure(final OCButton button, String correlationId, String errorMessage) {
        this.panelApp.getLogger().logActionFailure(ActionId.TRAVEL_TO_DESTINATION, ClickEventButtonId.VR_GROUPS_DESTINATION_CARD_GO_BUTTON, SurfaceType.VR_GROUPS_DESTINATION_CARD, errorMessage, "correlation_id", correlationId);
        UiThreadExecutor uiThreadExecutor = this.panelApp.getUiThreadExecutor();
        if (uiThreadExecutor != null) {
            uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.common.socialtablet.suggesteddestinations.GroupDestinationCardViewModel$onTravelFailure$1
                @Override // java.lang.Runnable
                public final void run() {
                    GroupDestinationCardViewModel.this.setButtonLoading(button, false);
                }
            });
        }
    }

    private final void travel(String deeplinkTargetId, final OCButton button, final String correlationId) {
        if (deeplinkTargetId != null) {
            if (!isTravelFeedbackEnabled()) {
                onTravelSuccess(button, correlationId);
            }
            ITravelCallback.Stub stub = isTravelFeedbackEnabled() ? new ITravelCallback.Stub() { // from class: com.oculus.common.socialtablet.suggesteddestinations.GroupDestinationCardViewModel$travel$travelCallback$1
                @Override // com.oculus.presence.travel.ITravelCallback
                public void onFailure(@NotNull String errorMessage) {
                    C2PO.A0K(errorMessage, 0);
                    GroupDestinationCardViewModel.this.onTravelFailure(button, correlationId, errorMessage);
                }

                @Override // com.oculus.presence.travel.ITravelCallback
                public void onSuccess() {
                    GroupDestinationCardViewModel.this.onTravelSuccess(button, correlationId);
                }
            } : null;
            PresenceClient presenceClient = this.panelApp.getPresenceClient();
            if (presenceClient != null) {
                presenceClient.travel(deeplinkTargetId, SourceConstants.GROUP_SUGGESTED_DESTINATION_CARD, correlationId, stub);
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

    @Bindable
    @NotNull
    public final String getAddedBy() {
        return this.addedBy;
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

    @Bindable
    @NotNull
    public final String getDestinationActionTitle() {
        return C2PO.A05(this.context.getResources(), com.oculus.socialplatform.R.string.group_destination_card_go_label);
    }

    @Bindable
    @NotNull
    public final String getDestinationName() {
        return this.destinationName;
    }

    @NotNull
    public final String getGroupLaunchId() {
        return this.groupLaunchId;
    }

    @Bindable
    @NotNull
    public final String getMaxCapacity() {
        return this.maxCapacity;
    }

    /* renamed from: isHovered, reason: from getter */
    public final boolean getIsHovered() {
        return this.isHovered;
    }

    public final boolean isTravelFeedbackEnabled() {
        return this.panelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.TRAVEL_API_CALLBACK_AVAILABLE);
    }

    public final void setApp(@Nullable App app) {
        this.app = app;
    }

    public final void setHovered(boolean z) {
        this.isHovered = z;
        notifyPropertyChanged(BR.actionButtonBackground);
    }

    public GroupDestinationCardViewModel(@NotNull Context context, @NotNull SocialTabletPanelApp socialTabletPanelApp) {
        C2PO.A0O(context, socialTabletPanelApp);
        this.context = context;
        this.panelApp = socialTabletPanelApp;
        this.appId = "";
        this.appName = "";
        this.groupLaunchId = "";
        this.destinationName = "";
        this.maxCapacity = "";
        this.addedBy = "";
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void setButtonLoading(OCButton button, boolean isLoading) {
        button.setLoading(isLoading);
        button.setEnabled(!isLoading);
    }

    public final void onTravelSuccess(@NotNull final OCButton button, @NotNull String correlationId) {
        C2PO.A0N(button, correlationId);
        this.panelApp.getLogger().logActionSuccess(ActionId.TRAVEL_TO_DESTINATION, ClickEventButtonId.VR_GROUPS_DESTINATION_CARD_GO_BUTTON, SurfaceType.VR_GROUPS_DESTINATION_CARD, "correlation_id", correlationId);
        UiThreadExecutor uiThreadExecutor = this.panelApp.getUiThreadExecutor();
        if (uiThreadExecutor != null) {
            uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.common.socialtablet.suggesteddestinations.GroupDestinationCardViewModel$onTravelSuccess$1
                @Override // java.lang.Runnable
                public final void run() {
                    GroupDestinationCardViewModel.this.setButtonLoading(button, false);
                }
            });
        }
    }

    public final void travelAction(@NotNull OCButton button, @NotNull String correlationId) {
        setButtonLoading(button, C2PO.A0X(button, correlationId));
        travel(this.groupLaunchId, button, correlationId);
    }
}
