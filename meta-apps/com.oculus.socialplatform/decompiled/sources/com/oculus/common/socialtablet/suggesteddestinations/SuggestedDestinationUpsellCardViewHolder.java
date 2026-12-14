package com.oculus.common.socialtablet.suggesteddestinations;

import android.content.Context;
import android.view.View;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp;
import com.oculus.common.socialtablet.suggesteddestinations.databinding.SuggestedDestinationsUpsellCardBinding;
import com.oculus.ocui.OCButton;
import com.oculus.vrshell.SystemUXRoute;
import kotlin.C1Ge;
import kotlin.C2PO;
import kotlin.C4Y1;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000H\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\u0006\u0010\u0015\u001a\u00020\u0016J\u0006\u0010\u0017\u001a\u00020\u0016J\u0010\u0010\u0018\u001a\u00020\u00192\u0006\u0010\u001a\u001a\u00020\u001bH\u0002J\b\u0010\u001c\u001a\u00020\u0016H\u0002J\u0018\u0010\u001c\u001a\u00020\u00162\u0006\u0010\u001d\u001a\u00020\u001e2\u0006\u0010\u001f\u001a\u00020 H\u0002R\u0011\u0010\u0006\u001a\u00020\u0007¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\nR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\fR\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000eR\u001a\u0010\u000f\u001a\u00020\u0010X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0011\u0010\u0012\"\u0004\b\u0013\u0010\u0014¨\u0006!"}, d2 = {"Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationUpsellCardViewHolder;", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "context", "Landroid/content/Context;", "panelApp", "Lcom/oculus/common/socialtablet/panelapp/SocialTabletPanelApp;", "binding", "Lcom/oculus/common/socialtablet/suggesteddestinations/databinding/SuggestedDestinationsUpsellCardBinding;", "(Landroid/content/Context;Lcom/oculus/common/socialtablet/panelapp/SocialTabletPanelApp;Lcom/oculus/common/socialtablet/suggesteddestinations/databinding/SuggestedDestinationsUpsellCardBinding;)V", "getBinding", "()Lcom/oculus/common/socialtablet/suggesteddestinations/databinding/SuggestedDestinationsUpsellCardBinding;", "getContext", "()Landroid/content/Context;", "getPanelApp", "()Lcom/oculus/common/socialtablet/panelapp/SocialTabletPanelApp;", "viewModel", "Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationUpsellCardViewModel;", "getViewModel", "()Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationUpsellCardViewModel;", "setViewModel", "(Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationUpsellCardViewModel;)V", "bindUpsell", "", "destroy", "getDeviceConfigString", "", "config", "Lcom/oculus/common/socialtablet/deviceconfig/DeviceConfigSocialPlatformMC;", "initializePrimaryButtonCTA", "route", "Lcom/oculus/vrshell/SystemUXRoute;", "buttonId", "Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "arvr.apps.SystemUX.Common.SocialTablet.java.com.oculus.common.socialtablet.suggesteddestinations.suggesteddestinations_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class SuggestedDestinationUpsellCardViewHolder extends C4Y1 {

    @NotNull
    public final SuggestedDestinationsUpsellCardBinding binding;

    @NotNull
    public final Context context;

    @NotNull
    public final SocialTabletPanelApp panelApp;

    @NotNull
    public SuggestedDestinationUpsellCardViewModel viewModel;

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[UpsellCardType.values().length];
            try {
                iArr[UpsellCardType.EXPLORE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[UpsellCardType.STORE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    public final void setViewModel(@NotNull SuggestedDestinationUpsellCardViewModel suggestedDestinationUpsellCardViewModel) {
        C2PO.A0K(suggestedDestinationUpsellCardViewModel, 0);
        this.viewModel = suggestedDestinationUpsellCardViewModel;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final String getDeviceConfigString(DeviceConfigSocialPlatformMC config) {
        String string = DeviceConfigHelper.getString(this.context, config);
        C2PO.A0E(string);
        return string;
    }

    private final void initializePrimaryButtonCTA(final SystemUXRoute route, final ClickEventButtonId buttonId) {
        OCButton oCButton = this.binding.upsellActionButton;
        oCButton.mEventHandler = this.panelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationUpsellCardViewHolder$initializePrimaryButtonCTA$1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                String deviceConfigString;
                SuggestedDestinationUpsellCardViewHolder suggestedDestinationUpsellCardViewHolder = SuggestedDestinationUpsellCardViewHolder.this;
                SocialTabletPanelApp socialTabletPanelApp = suggestedDestinationUpsellCardViewHolder.panelApp;
                SystemUXRoute systemUXRoute = route;
                deviceConfigString = suggestedDestinationUpsellCardViewHolder.getDeviceConfigString(DeviceConfigSocialPlatformMC.OC_PARTIES_SUGGESTED_DESTINATIONS_UPSELL_CARD_URI);
                socialTabletPanelApp.actionNavigate(systemUXRoute, deviceConfigString);
                SuggestedDestinationUpsellCardViewHolder.this.panelApp.getLogger().logButtonClick(buttonId, SurfaceType.PARTIES_SUGGESTED_DESTINATION_UPSELL_CARD);
            }
        };
    }

    public final void bindUpsell() {
        UpsellCardType upsellCardType;
        this.binding.setViewModel(this.viewModel);
        SuggestedDestinationUpsellCardViewModel suggestedDestinationUpsellCardViewModel = this.viewModel;
        UpsellCardType[] values = UpsellCardType.values();
        int length = values.length;
        int i = 0;
        while (true) {
            if (i >= length) {
                upsellCardType = UpsellCardType.UNKNOWN;
                break;
            }
            upsellCardType = values[i];
            if (C2PO.A0Y(upsellCardType.name(), getDeviceConfigString(DeviceConfigSocialPlatformMC.OC_PARTIES_SUGGESTED_DESTINATIONS_UPSELL_CARD_TYPE))) {
                break;
            } else {
                i++;
            }
        }
        suggestedDestinationUpsellCardViewModel.setCardType(upsellCardType);
        initializePrimaryButtonCTA();
    }

    public final void destroy() {
        C1Ge.A16(this.binding.upsellActionButton);
    }

    @NotNull
    public final SuggestedDestinationsUpsellCardBinding getBinding() {
        return this.binding;
    }

    @NotNull
    public final Context getContext() {
        return this.context;
    }

    @NotNull
    public final SocialTabletPanelApp getPanelApp() {
        return this.panelApp;
    }

    @NotNull
    public final SuggestedDestinationUpsellCardViewModel getViewModel() {
        return this.viewModel;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SuggestedDestinationUpsellCardViewHolder(@NotNull Context context, @NotNull SocialTabletPanelApp socialTabletPanelApp, @NotNull SuggestedDestinationsUpsellCardBinding suggestedDestinationsUpsellCardBinding) {
        super(suggestedDestinationsUpsellCardBinding.upsellCard);
        C2PO.A0O(context, socialTabletPanelApp);
        C2PO.A0K(suggestedDestinationsUpsellCardBinding, 3);
        this.context = context;
        this.panelApp = socialTabletPanelApp;
        this.binding = suggestedDestinationsUpsellCardBinding;
        this.viewModel = new SuggestedDestinationUpsellCardViewModel(context);
    }

    private final void initializePrimaryButtonCTA() {
        SystemUXRoute systemUXRoute;
        ClickEventButtonId clickEventButtonId;
        switch (this.viewModel.cardType) {
            case EXPLORE:
                systemUXRoute = SystemUXRoute.HOME;
                clickEventButtonId = ClickEventButtonId.PARTIES_SUGGESTED_DESTINATION_EXPLORE_UPSELL;
                break;
            case STORE:
                systemUXRoute = SystemUXRoute.STORE;
                clickEventButtonId = ClickEventButtonId.PARTIES_SUGGESTED_DESTINATION_STORE_UPSELL;
                break;
            default:
                return;
        }
        initializePrimaryButtonCTA(systemUXRoute, clickEventButtonId);
    }
}
