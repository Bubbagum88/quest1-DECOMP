package com.oculus.panelapp.parties.views;

import android.content.Context;
import android.util.Log;
import android.view.View;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.util.ImageHandler;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.parties.PartiesTabletPanelApp;
import com.oculus.panelapp.parties.data.PartyGraphQLManager;
import com.oculus.panelapp.parties.databinding.PartyHomeCardBinding;
import com.oculus.panelapp.parties.utils.HomeTravelUtil;
import com.oculus.presence.travel.ITravelCallback;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrnotifications.builderimpl.VrNotifBuilder;
import com.oculus.vrnotifications.properties.NotificationsProperties;
import com.oculus.vrshell.panels.telemetry.SourceConstants;
import java.util.Map;
import kotlin.C03K;
import kotlin.C07961lJ;
import kotlin.C2Ii;
import kotlin.C2PO;
import kotlin.C2RZ;
import kotlin.C2Sy;
import kotlin.C2T7;
import kotlin.C2TX;
import kotlin.C34h;
import kotlin.C4Y1;
import kotlin.Metadata;
import kotlin.Pair;
import kotlin.jvm.JvmOverloads;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000R\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0005\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0007\u0018\u00002\u00020\u0001B3\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\b\b\u0002\u0010\b\u001a\u00020\t\u0012\b\b\u0002\u0010\n\u001a\u00020\u000b¢\u0006\u0002\u0010\fJ\u000e\u0010\u0013\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u0016J\u0018\u0010\u0017\u001a\u00020\u00182\u0006\u0010\u0019\u001a\u00020\u001a2\u0006\u0010\u001b\u001a\u00020\u001cH\u0002J\u001a\u0010\u001d\u001a\u00020\u00142\b\u0010\u001e\u001a\u0004\u0018\u00010\u000e2\u0006\u0010\u001f\u001a\u00020\u000eH\u0002J\u0012\u0010 \u001a\u00020\u00142\b\u0010\u0012\u001a\u0004\u0018\u00010\u000eH\u0002J(\u0010!\u001a\u00020\u00142\u0006\u0010\u001e\u001a\u00020\u000e2\u0006\u0010\u001f\u001a\u00020\u000e2\u0006\u0010\u001b\u001a\u00020\u001c2\u0006\u0010\"\u001a\u00020\u000eH\u0002R\u0016\u0010\r\u001a\n \u000f*\u0004\u0018\u00010\u000e0\u000eX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\u0011R\u0010\u0010\u0012\u001a\u0004\u0018\u00010\u000eX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006#"}, d2 = {"Lcom/oculus/panelapp/parties/views/PartyHomeCardViewHolder;", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "binding", "Lcom/oculus/panelapp/parties/databinding/PartyHomeCardBinding;", "context", "Landroid/content/Context;", "panelApp", "Lcom/oculus/panelapp/parties/PartiesTabletPanelApp;", "viewModel", "Lcom/oculus/panelapp/parties/views/PartyHomeCardViewModel;", "travelUtil", "Lcom/oculus/panelapp/parties/utils/HomeTravelUtil;", "(Lcom/oculus/panelapp/parties/databinding/PartyHomeCardBinding;Landroid/content/Context;Lcom/oculus/panelapp/parties/PartiesTabletPanelApp;Lcom/oculus/panelapp/parties/views/PartyHomeCardViewModel;Lcom/oculus/panelapp/parties/utils/HomeTravelUtil;)V", "TAG", "", "kotlin.jvm.PlatformType", "getContext", "()Landroid/content/Context;", NotificationsProperties.IMAGE_URI_KEY, "bindData", "", "item", "Lcom/oculus/panelapp/parties/views/PartyHomeCardAdapterItem;", "getTravelCallback", "Lcom/oculus/presence/travel/ITravelCallback;", "actionId", "Lcom/oculus/common/messengervrlogger/ActionId;", "clickEventButtonId", "Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "initializeButtons", "homeId", "partyId", "loadPreviewImage", "travelClick", "source", "arvr.apps.SystemUX.PanelApps.Parties.parties_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PartyHomeCardViewHolder extends C4Y1 {
    public final String TAG;

    @NotNull
    public final PartyHomeCardBinding binding;

    @NotNull
    public final Context context;

    @Nullable
    public String imageUri;

    @NotNull
    public final PartiesTabletPanelApp panelApp;

    @NotNull
    public final HomeTravelUtil travelUtil;

    @NotNull
    public final PartyHomeCardViewModel viewModel;

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    @JvmOverloads
    public PartyHomeCardViewHolder(@NotNull PartyHomeCardBinding partyHomeCardBinding, @NotNull Context context, @NotNull PartiesTabletPanelApp partiesTabletPanelApp, @NotNull PartyHomeCardViewModel partyHomeCardViewModel) {
        this(partyHomeCardBinding, context, partiesTabletPanelApp, partyHomeCardViewModel, new HomeTravelUtil(partiesTabletPanelApp));
        C2PO.A0O(partyHomeCardBinding, context);
        C2PO.A0P(partiesTabletPanelApp, partyHomeCardViewModel);
    }

    public final void bindData(@NotNull PartyHomeCardAdapterItem item) {
        C2PO.A0K(item, 0);
        this.viewModel.setAdapterItem(item);
        initializeButtons(item.homeId, item.partyId);
        if (C2PO.A0Y(this.imageUri, item.iconUri)) {
            return;
        }
        String str = item.iconUri;
        this.imageUri = str;
        loadPreviewImage(str);
    }

    private final ITravelCallback getTravelCallback(ActionId actionId, ClickEventButtonId clickEventButtonId) {
        return new PartyHomeCardViewHolder$getTravelCallback$1(this, actionId, clickEventButtonId);
    }

    private final void initializeButtons(final String homeId, final String partyId) {
        if (homeId != null) {
            PartyHomeCardBinding partyHomeCardBinding = this.binding;
            OCButton oCButton = partyHomeCardBinding.travelButton;
            PartiesTabletPanelApp partiesTabletPanelApp = this.panelApp;
            oCButton.mEventHandler = partiesTabletPanelApp;
            oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.parties.views.PartyHomeCardViewHolder$initializeButtons$1
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    PartyHomeCardViewHolder.this.travelClick(homeId, partyId, ClickEventButtonId.PARTIES_PANEL_HOME_CARD_PARTICIPANT_TRAVEL, SourceConstants.PARTY_HOME_CARD_TRAVEL_TO_PARTY_LEADER_HOME);
                }
            };
            OCButton oCButton2 = partyHomeCardBinding.leaveButton;
            oCButton2.mEventHandler = partiesTabletPanelApp;
            oCButton2.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.parties.views.PartyHomeCardViewHolder$initializeButtons$2

                @Metadata(d1 = {"\u0000\b\n\u0000\n\u0002\u0010\u0002\n\u0000\u0010\u0000\u001a\u00020\u0001H\n¢\u0006\u0002\b\u0002"}, d2 = {"<anonymous>", "", "invoke"}, k = 3, mv = {1, 7, 1}, xi = 48)
                /* renamed from: com.oculus.panelapp.parties.views.PartyHomeCardViewHolder$initializeButtons$2$1, reason: invalid class name */
                public static final class AnonymousClass1 extends C2T7 implements C2Sy<C2TX> {
                    public final /* synthetic */ PartyHomeCardViewHolder this$0;

                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    public AnonymousClass1(PartyHomeCardViewHolder partyHomeCardViewHolder) {
                        super(0);
                        this.this$0 = partyHomeCardViewHolder;
                    }

                    /* renamed from: invoke, reason: avoid collision after fix types in other method */
                    public final void invoke2() {
                        this.this$0.viewModel.setViewerInHome(false);
                        this.this$0.panelApp.getLogger().logActionSuccess(ActionId.PARTY_LEAVE_HOME, ClickEventButtonId.PARTIES_PANEL_HOME_CARD_PARTICIPANT_LEAVE, SurfaceType.PARTY_HOME_CARD);
                    }

                    @Override // kotlin.C2Sy
                    public /* bridge */ /* synthetic */ C2TX invoke() {
                        invoke2();
                        return C2TX.A00;
                    }
                }

                @Metadata(d1 = {"\u0000\b\n\u0000\n\u0002\u0010\u0002\n\u0000\u0010\u0000\u001a\u00020\u0001H\n¢\u0006\u0002\b\u0002"}, d2 = {"<anonymous>", "", "invoke"}, k = 3, mv = {1, 7, 1}, xi = 48)
                /* renamed from: com.oculus.panelapp.parties.views.PartyHomeCardViewHolder$initializeButtons$2$2, reason: invalid class name */
                public static final class AnonymousClass2 extends C2T7 implements C2Sy<C2TX> {
                    public final /* synthetic */ View $it;
                    public final /* synthetic */ PartyHomeCardViewHolder this$0;

                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    public AnonymousClass2(PartyHomeCardViewHolder partyHomeCardViewHolder, View view) {
                        super(0);
                        this.this$0 = partyHomeCardViewHolder;
                        this.$it = view;
                    }

                    /* renamed from: invoke, reason: avoid collision after fix types in other method */
                    public final void invoke2() {
                        Log.e(this.this$0.TAG, "Failed to leave home instance");
                        this.this$0.panelApp.getLogger().logActionFailure(ActionId.PARTY_LEAVE_HOME, ClickEventButtonId.PARTIES_PANEL_HOME_CARD_PARTICIPANT_LEAVE, SurfaceType.PARTY_HOME_CARD, String.valueOf(this.$it));
                    }

                    @Override // kotlin.C2Sy
                    public /* bridge */ /* synthetic */ C2TX invoke() {
                        invoke2();
                        return C2TX.A00;
                    }
                }

                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    PartyHomeCardViewHolder.this.panelApp.getLogger().logButtonClick(ClickEventButtonId.PARTIES_PANEL_HOME_CARD_PARTICIPANT_LEAVE, SurfaceType.PARTY_HOME_CARD);
                    PartyHomeCardViewHolder partyHomeCardViewHolder = PartyHomeCardViewHolder.this;
                    partyHomeCardViewHolder.travelUtil.disconnectFromHome(partyHomeCardViewHolder.context, new AnonymousClass1(partyHomeCardViewHolder), new AnonymousClass2(partyHomeCardViewHolder, view));
                }
            };
            OCButton oCButton3 = partyHomeCardBinding.leaderTravelButton;
            oCButton3.mEventHandler = partiesTabletPanelApp;
            oCButton3.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.parties.views.PartyHomeCardViewHolder$initializeButtons$3
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    PartyHomeCardViewHolder.this.travelClick(homeId, partyId, ClickEventButtonId.PARTIES_PANEL_HOME_CARD_LEADER_TRAVEL, SourceConstants.PARTY_HOME_CARD_LEADER_TRAVEL_TO_PARTY_LEADER_HOME);
                }
            };
            OCButton oCButton4 = partyHomeCardBinding.leaderLockHomeButton;
            oCButton4.mEventHandler = partiesTabletPanelApp;
            oCButton4.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.parties.views.PartyHomeCardViewHolder$initializeButtons$4
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    PartyHomeCardViewHolder.this.panelApp.getQplClient().markerEndAndStartWithTimeout(911227169, VrNotifBuilder.TOAST_CANCELLATION_MS);
                    PartyHomeCardViewHolder.this.panelApp.getQplClient().markerPoint(911227169, "lock_home");
                    PartyHomeCardViewHolder.this.panelApp.getLogger().logButtonClick(ClickEventButtonId.PARTIES_PANEL_HOME_CARD_LEADER_LOCK, SurfaceType.PARTY_HOME_CARD);
                    PartyHomeCardViewHolder partyHomeCardViewHolder = PartyHomeCardViewHolder.this;
                    PartyGraphQLManager partyGraphQLManager = partyHomeCardViewHolder.panelApp.mPartyGraphQLManager;
                    String str = homeId;
                    partyGraphQLManager.closeHome(str, new AnonymousClass1(partyHomeCardViewHolder), new AnonymousClass2(partyHomeCardViewHolder, str));
                }

                @Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\n¢\u0006\u0002\b\u0004"}, d2 = {"<anonymous>", "", "it", "Lcom/oculus/panelapp/parties/data/PartyGraphQLManager$CloseHomeResponse;", "invoke"}, k = 3, mv = {1, 7, 1}, xi = 48)
                /* renamed from: com.oculus.panelapp.parties.views.PartyHomeCardViewHolder$initializeButtons$4$1, reason: invalid class name */
                public static final class AnonymousClass1 extends C2T7 implements C34h<PartyGraphQLManager.CloseHomeResponse, C2TX> {
                    public final /* synthetic */ PartyHomeCardViewHolder this$0;

                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    public AnonymousClass1(PartyHomeCardViewHolder partyHomeCardViewHolder) {
                        super(1);
                        this.this$0 = partyHomeCardViewHolder;
                    }

                    /* renamed from: invoke, reason: avoid collision after fix types in other method */
                    public final void invoke2(@NotNull PartyGraphQLManager.CloseHomeResponse closeHomeResponse) {
                        C2PO.A0K(closeHomeResponse, 0);
                        PartyHomeCardViewModel partyHomeCardViewModel = this.this$0.viewModel;
                        Boolean bool = closeHomeResponse.isOpen;
                        partyHomeCardViewModel.setNewHomePrivacy(bool != null ? bool.booleanValue() : false);
                        final PartyHomeCardViewHolder partyHomeCardViewHolder = this.this$0;
                        UiThreadExecutor uiThreadExecutor = partyHomeCardViewHolder.panelApp.getUiThreadExecutor();
                        if (uiThreadExecutor != null) {
                            uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.parties.views.PartyHomeCardViewHolder.initializeButtons.4.1.1
                                @Override // java.lang.Runnable
                                public final void run() {
                                    PartiesViewModel partiesViewModel = PartyHomeCardViewHolder.this.panelApp.mPartiesViewModel;
                                    if (partiesViewModel != null) {
                                        partiesViewModel.loadPartyData();
                                    }
                                }
                            });
                        }
                        this.this$0.panelApp.getLogger().logActionSuccess(ActionId.PARTY_LOCK_HOME, ClickEventButtonId.PARTIES_PANEL_HOME_CARD_LEADER_LOCK, SurfaceType.PARTY_HOME_CARD);
                    }

                    @Override // kotlin.C34h
                    public /* bridge */ /* synthetic */ C2TX invoke(PartyGraphQLManager.CloseHomeResponse closeHomeResponse) {
                        invoke2(closeHomeResponse);
                        return C2TX.A00;
                    }
                }

                @Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\n¢\u0006\u0002\b\u0004"}, d2 = {"<anonymous>", "", "it", "", "invoke"}, k = 3, mv = {1, 7, 1}, xi = 48)
                /* renamed from: com.oculus.panelapp.parties.views.PartyHomeCardViewHolder$initializeButtons$4$2, reason: invalid class name */
                public static final class AnonymousClass2 extends C2T7 implements C34h<String, C2TX> {
                    public final /* synthetic */ String $homeId;
                    public final /* synthetic */ PartyHomeCardViewHolder this$0;

                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    public AnonymousClass2(PartyHomeCardViewHolder partyHomeCardViewHolder, String str) {
                        super(1);
                        this.this$0 = partyHomeCardViewHolder;
                        this.$homeId = str;
                    }

                    /* renamed from: invoke, reason: avoid collision after fix types in other method */
                    public final void invoke2(@NotNull String str) {
                        C2PO.A0K(str, 0);
                        this.this$0.panelApp.getQplClient().markerEndFail(911227169, C03K.A05("Failed to close home with error: ", str));
                        this.this$0.panelApp.getLogger().logActionFailure(ActionId.PARTY_LOCK_HOME, ClickEventButtonId.PARTIES_PANEL_HOME_CARD_LEADER_LOCK, SurfaceType.PARTY_HOME_CARD, String.valueOf(str));
                    }

                    @Override // kotlin.C34h
                    public /* bridge */ /* synthetic */ C2TX invoke(String str) {
                        invoke2(str);
                        return C2TX.A00;
                    }
                }
            };
            OCButton oCButton5 = partyHomeCardBinding.openHomeButton;
            oCButton5.mEventHandler = partiesTabletPanelApp;
            oCButton5.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.parties.views.PartyHomeCardViewHolder$initializeButtons$5
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    PartyHomeCardViewHolder.this.panelApp.getQplClient().markerEndAndStartWithTimeout(911227169, VrNotifBuilder.TOAST_CANCELLATION_MS);
                    PartyHomeCardViewHolder.this.panelApp.getQplClient().markerPoint(911227169, "open_home");
                    PartyHomeCardViewHolder.this.panelApp.getLogger().logButtonClick(ClickEventButtonId.PARTIES_PANEL_HOME_CARD_LEADER_UNLOCK, SurfaceType.PARTY_HOME_CARD);
                    PartyHomeCardViewHolder partyHomeCardViewHolder = PartyHomeCardViewHolder.this;
                    PartyGraphQLManager partyGraphQLManager = partyHomeCardViewHolder.panelApp.mPartyGraphQLManager;
                    String str = homeId;
                    partyGraphQLManager.openHome(str, new AnonymousClass1(partyHomeCardViewHolder), new AnonymousClass2(partyHomeCardViewHolder, str));
                }

                @Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\n¢\u0006\u0002\b\u0004"}, d2 = {"<anonymous>", "", "it", "Lcom/oculus/panelapp/parties/data/PartyGraphQLManager$OpenHomeResponse;", "invoke"}, k = 3, mv = {1, 7, 1}, xi = 48)
                /* renamed from: com.oculus.panelapp.parties.views.PartyHomeCardViewHolder$initializeButtons$5$1, reason: invalid class name */
                public static final class AnonymousClass1 extends C2T7 implements C34h<PartyGraphQLManager.OpenHomeResponse, C2TX> {
                    public final /* synthetic */ PartyHomeCardViewHolder this$0;

                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    public AnonymousClass1(PartyHomeCardViewHolder partyHomeCardViewHolder) {
                        super(1);
                        this.this$0 = partyHomeCardViewHolder;
                    }

                    /* renamed from: invoke, reason: avoid collision after fix types in other method */
                    public final void invoke2(@NotNull PartyGraphQLManager.OpenHomeResponse openHomeResponse) {
                        C2PO.A0K(openHomeResponse, 0);
                        PartyHomeCardViewModel partyHomeCardViewModel = this.this$0.viewModel;
                        Boolean bool = openHomeResponse.isOpen;
                        partyHomeCardViewModel.setNewHomePrivacy(bool != null ? bool.booleanValue() : false);
                        final PartyHomeCardViewHolder partyHomeCardViewHolder = this.this$0;
                        UiThreadExecutor uiThreadExecutor = partyHomeCardViewHolder.panelApp.getUiThreadExecutor();
                        if (uiThreadExecutor != null) {
                            uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.parties.views.PartyHomeCardViewHolder.initializeButtons.5.1.1
                                @Override // java.lang.Runnable
                                public final void run() {
                                    PartiesViewModel partiesViewModel = PartyHomeCardViewHolder.this.panelApp.mPartiesViewModel;
                                    if (partiesViewModel != null) {
                                        partiesViewModel.loadPartyData();
                                    }
                                }
                            });
                        }
                        this.this$0.panelApp.getLogger().logActionSuccess(ActionId.PARTY_UNLOCK_HOME, ClickEventButtonId.PARTIES_PANEL_HOME_CARD_LEADER_UNLOCK, SurfaceType.PARTY_HOME_CARD);
                    }

                    @Override // kotlin.C34h
                    public /* bridge */ /* synthetic */ C2TX invoke(PartyGraphQLManager.OpenHomeResponse openHomeResponse) {
                        invoke2(openHomeResponse);
                        return C2TX.A00;
                    }
                }

                @Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\n¢\u0006\u0002\b\u0004"}, d2 = {"<anonymous>", "", "it", "", "invoke"}, k = 3, mv = {1, 7, 1}, xi = 48)
                /* renamed from: com.oculus.panelapp.parties.views.PartyHomeCardViewHolder$initializeButtons$5$2, reason: invalid class name */
                public static final class AnonymousClass2 extends C2T7 implements C34h<String, C2TX> {
                    public final /* synthetic */ String $homeId;
                    public final /* synthetic */ PartyHomeCardViewHolder this$0;

                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    public AnonymousClass2(PartyHomeCardViewHolder partyHomeCardViewHolder, String str) {
                        super(1);
                        this.this$0 = partyHomeCardViewHolder;
                        this.$homeId = str;
                    }

                    /* renamed from: invoke, reason: avoid collision after fix types in other method */
                    public final void invoke2(@NotNull String str) {
                        C2PO.A0K(str, 0);
                        this.this$0.panelApp.getQplClient().markerEndFail(911227169, C03K.A05("Failed to open home with error: ", str));
                        this.this$0.panelApp.getLogger().logActionFailure(ActionId.PARTY_UNLOCK_HOME, ClickEventButtonId.PARTIES_PANEL_HOME_CARD_LEADER_UNLOCK, SurfaceType.PARTY_HOME_CARD, String.valueOf(str));
                    }

                    @Override // kotlin.C34h
                    public /* bridge */ /* synthetic */ C2TX invoke(String str) {
                        invoke2(str);
                        return C2TX.A00;
                    }
                }
            };
        }
    }

    private final void loadPreviewImage(String imageUri) {
        ImageHandler imageHandler;
        if (imageUri == null || (imageHandler = this.panelApp.getImageHandler()) == null) {
            return;
        }
        imageHandler.loadCircleCroppedToView(imageUri, this.binding.homeDestinationPreview);
    }

    @NotNull
    public final Context getContext() {
        return this.context;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void travelClick(String homeId, String partyId, ClickEventButtonId clickEventButtonId, String source) {
        String A01 = C2Ii.A01();
        C2PO.A0E(A01);
        Map<String, String> A03 = C2RZ.A03(new Pair("party_id", partyId), new Pair("correlation_id", A01));
        MessengerVrLogger logger = this.panelApp.getLogger();
        SurfaceType surfaceType = SurfaceType.PARTY_HOME_CARD;
        logger.logButtonClick(clickEventButtonId, surfaceType, A03);
        if (this.panelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.TRAVEL_API_CALLBACK_AVAILABLE)) {
            this.viewModel.setProcessingTravelRequest(true);
            this.travelUtil.travelToHome(homeId, source, A01, new PartyHomeCardViewHolder$getTravelCallback$1(this, ActionId.PARTY_TRAVEL_TO_COPRESENCE_HOME, clickEventButtonId));
            return;
        }
        boolean travelToHome = this.travelUtil.travelToHome(homeId, source, A01, null);
        MessengerVrLogger logger2 = this.panelApp.getLogger();
        ActionId actionId = ActionId.PARTY_TRAVEL_TO_COPRESENCE_HOME;
        if (travelToHome) {
            logger2.logActionSuccess(actionId, clickEventButtonId, surfaceType);
        } else {
            logger2.logActionFailure(actionId, clickEventButtonId, surfaceType, "Travel request failed.");
        }
    }

    public /* synthetic */ PartyHomeCardViewHolder(PartyHomeCardBinding partyHomeCardBinding, Context context, PartiesTabletPanelApp partiesTabletPanelApp, PartyHomeCardViewModel partyHomeCardViewModel, HomeTravelUtil homeTravelUtil, int i, C07961lJ c07961lJ) {
        this(partyHomeCardBinding, context, partiesTabletPanelApp, (i & 8) != 0 ? new PartyHomeCardViewModel(partiesTabletPanelApp, context) : partyHomeCardViewModel, (i & 16) != 0 ? new HomeTravelUtil(partiesTabletPanelApp) : homeTravelUtil);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    @JvmOverloads
    public PartyHomeCardViewHolder(@NotNull PartyHomeCardBinding partyHomeCardBinding, @NotNull Context context, @NotNull PartiesTabletPanelApp partiesTabletPanelApp, @NotNull PartyHomeCardViewModel partyHomeCardViewModel, @NotNull HomeTravelUtil homeTravelUtil) {
        super(partyHomeCardBinding.partyHomeCard);
        C2PO.A0O(partyHomeCardBinding, context);
        C2PO.A0P(partiesTabletPanelApp, partyHomeCardViewModel);
        C2PO.A0K(homeTravelUtil, 5);
        this.binding = partyHomeCardBinding;
        this.context = context;
        this.panelApp = partiesTabletPanelApp;
        this.viewModel = partyHomeCardViewModel;
        this.travelUtil = homeTravelUtil;
        this.TAG = LoggingUtil.tag(PartyHomeCardViewHolder.class);
        partyHomeCardBinding.setPartyHomeCardViewModel(partyHomeCardViewModel);
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    @JvmOverloads
    public PartyHomeCardViewHolder(@NotNull PartyHomeCardBinding partyHomeCardBinding, @NotNull Context context, @NotNull PartiesTabletPanelApp partiesTabletPanelApp) {
        this(partyHomeCardBinding, context, partiesTabletPanelApp, null, 0 == true ? 1 : 0, 24, 0 == true ? 1 : 0);
        C2PO.A0O(partyHomeCardBinding, context);
        C2PO.A0K(partiesTabletPanelApp, 3);
    }
}
