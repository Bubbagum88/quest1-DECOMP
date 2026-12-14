package com.oculus.common.socialtablet.suggesteddestinations;

import android.content.Context;
import android.view.MotionEvent;
import android.view.View;
import android.widget.ImageView;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp;
import com.oculus.common.socialtablet.suggesteddestinations.databinding.SuggestedDestinationCardBinding;
import com.oculus.common.socialtablet.util.ImageCornerRadius;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import java.util.Optional;
import kotlin.AnonymousClass001;
import kotlin.C0AD;
import kotlin.C1Gc;
import kotlin.C2Ii;
import kotlin.C2PO;
import kotlin.C2Sy;
import kotlin.C2TX;
import kotlin.C4Y1;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000X\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\b\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0004\u0018\u00002\u00020\u0001B\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ8\u0010\u0018\u001a\u00020\u00192\u0006\u0010\u001a\u001a\u00020\u001b2\u0006\u0010\u001c\u001a\u00020\n2\u0006\u0010\u001d\u001a\u00020\u001e2\u0006\u0010\u001f\u001a\u00020 2\u0010\b\u0002\u0010!\u001a\n\u0012\u0004\u0012\u00020\u0019\u0018\u00010\"J\b\u0010#\u001a\u00020\u0019H\u0002J\u0006\u0010$\u001a\u00020\u0019J\u0018\u0010%\u001a\u00020\u00192\u0006\u0010&\u001a\u00020\n2\u0006\u0010'\u001a\u00020(H\u0002J\u0018\u0010)\u001a\u00020\u00192\u0006\u0010*\u001a\u00020\n2\u0006\u0010+\u001a\u00020\nH\u0002R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010\t\u001a\u00020\nX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u000b\u0010\f\"\u0004\b\r\u0010\u000eR\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010\u000f\u001a\u00020\nX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0010\u0010\f\"\u0004\b\u0011\u0010\u000eR\u001a\u0010\u0012\u001a\u00020\u0013X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0014\u0010\u0015\"\u0004\b\u0016\u0010\u0017¨\u0006,"}, d2 = {"Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationCardViewHolder;", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "context", "Landroid/content/Context;", "panelApp", "Lcom/oculus/common/socialtablet/panelapp/SocialTabletPanelApp;", "binding", "Lcom/oculus/common/socialtablet/suggesteddestinations/databinding/SuggestedDestinationCardBinding;", "(Landroid/content/Context;Lcom/oculus/common/socialtablet/panelapp/SocialTabletPanelApp;Lcom/oculus/common/socialtablet/suggesteddestinations/databinding/SuggestedDestinationCardBinding;)V", "groupId", "", "getGroupId", "()Ljava/lang/String;", "setGroupId", "(Ljava/lang/String;)V", "partyId", "getPartyId", "setPartyId", "viewModel", "Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationCardViewModel;", "getViewModel", "()Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationCardViewModel;", "setViewModel", "(Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationCardViewModel;)V", "bindDestination", "", "adapterItem", "Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationCardAdapterItem;", "partyIdOrGroupId", "partySize", "", "isGroupId", "", "returnRoute", "Lkotlin/Function0;", "initializeCardHoverOverlay", "initializeInviteAndGoButton", "loadImage", "uri", "imageView", "Landroid/widget/ImageView;", "loadImages", "destinationImageUri", "appIconImageUri", "arvr.apps.SystemUX.Common.SocialTablet.java.com.oculus.common.socialtablet.suggesteddestinations.suggesteddestinations_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class SuggestedDestinationCardViewHolder extends C4Y1 {

    @NotNull
    public final SuggestedDestinationCardBinding binding;

    @NotNull
    public final Context context;

    @NotNull
    public String groupId;

    @NotNull
    public final SocialTabletPanelApp panelApp;

    @NotNull
    public String partyId;

    @NotNull
    public SuggestedDestinationCardViewModel viewModel;

    public final void setGroupId(@NotNull String str) {
        C2PO.A0K(str, 0);
        this.groupId = str;
    }

    public final void setPartyId(@NotNull String str) {
        C2PO.A0K(str, 0);
        this.partyId = str;
    }

    public final void setViewModel(@NotNull SuggestedDestinationCardViewModel suggestedDestinationCardViewModel) {
        C2PO.A0K(suggestedDestinationCardViewModel, 0);
        this.viewModel = suggestedDestinationCardViewModel;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static /* synthetic */ void bindDestination$default(SuggestedDestinationCardViewHolder suggestedDestinationCardViewHolder, SuggestedDestinationCardAdapterItem suggestedDestinationCardAdapterItem, String str, int i, boolean z, C2Sy c2Sy, int i2, Object obj) {
        if ((i2 & 16) != 0) {
            c2Sy = null;
        }
        suggestedDestinationCardViewHolder.bindDestination(suggestedDestinationCardAdapterItem, str, i, z, c2Sy);
    }

    private final void initializeCardHoverOverlay() {
        this.binding.suggestedDestinationCard.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationCardViewHolder$initializeCardHoverOverlay$1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, @NotNull MotionEvent motionEvent) {
                C2PO.A0K(motionEvent, 1);
                int actionMasked = motionEvent.getActionMasked();
                if (actionMasked != 9) {
                    if (actionMasked == 10) {
                        SuggestedDestinationCardViewHolder.this.viewModel.setHovered(false);
                        SuggestedDestinationCardViewHolder.this.binding.suggestionContext.setSelected(false);
                    }
                    return false;
                }
                SuggestedDestinationCardViewHolder.this.viewModel.setHovered(true);
                SuggestedDestinationCardViewHolder.this.binding.suggestionContext.setSelected(true);
                final OCTextView oCTextView = SuggestedDestinationCardViewHolder.this.binding.destinationDescription;
                C2PO.A0D(oCTextView);
                final SuggestedDestinationCardViewHolder suggestedDestinationCardViewHolder = SuggestedDestinationCardViewHolder.this;
                C0AD.A00(oCTextView, new Runnable() { // from class: com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationCardViewHolder$initializeCardHoverOverlay$1$onHover$$inlined$doOnPreDraw$1
                    @Override // java.lang.Runnable
                    public final void run() {
                        SuggestedDestinationCardViewHolder suggestedDestinationCardViewHolder2 = suggestedDestinationCardViewHolder;
                        suggestedDestinationCardViewHolder2.viewModel.setDescriptionLineCount(suggestedDestinationCardViewHolder2.binding.destinationDescription.getLineCount());
                    }
                });
                return false;
            }
        });
    }

    private final void loadImage(String uri, ImageView imageView) {
        int A03 = C1Gc.A03(this.context);
        this.panelApp.getImageHandler().loadRoundedCornersCroppedToView(uri, imageView.getLayoutParams().width, imageView.getLayoutParams().height, Optional.of(new ImageCornerRadius(A03, A03, A03, A03)), imageView);
    }

    private final void loadImages(String destinationImageUri, String appIconImageUri) {
        ImageView imageView = this.binding.destinationImage;
        C2PO.A0D(imageView);
        loadImage(destinationImageUri, imageView);
        ImageView imageView2 = this.binding.appIconImage;
        C2PO.A0D(imageView2);
        loadImage(appIconImageUri, imageView2);
    }

    @NotNull
    public final String getGroupId() {
        return this.groupId;
    }

    @NotNull
    public final String getPartyId() {
        return this.partyId;
    }

    @NotNull
    public final SuggestedDestinationCardViewModel getViewModel() {
        return this.viewModel;
    }

    public final void initializeInviteAndGoButton() {
        OCButton oCButton = this.binding.destinationActionButton;
        oCButton.mEventHandler = this.panelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationCardViewHolder$initializeInviteAndGoButton$1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                String A01 = C2Ii.A01();
                C2PO.A0E(A01);
                boolean A1P = AnonymousClass001.A1P(SuggestedDestinationCardViewHolder.this.groupId.length());
                MessengerVrLogger logger = SuggestedDestinationCardViewHolder.this.panelApp.getLogger();
                if (A1P) {
                    ClickEventButtonId clickEventButtonId = ClickEventButtonId.PARTY_INVITE_AND_GO;
                    SurfaceType surfaceType = SurfaceType.PARTIES_SUGGESTED_DESTINATION_CARD;
                    SuggestedDestinationCardViewHolder suggestedDestinationCardViewHolder = SuggestedDestinationCardViewHolder.this;
                    logger.logButtonClick(clickEventButtonId, surfaceType, "party_id", suggestedDestinationCardViewHolder.partyId, "correlation_id", A01, LoggingConstants.SUGGESTION_TYPE, suggestedDestinationCardViewHolder.viewModel.suggestionType);
                    SuggestedDestinationCardViewHolder suggestedDestinationCardViewHolder2 = SuggestedDestinationCardViewHolder.this;
                    SuggestedDestinationCardViewModel suggestedDestinationCardViewModel = suggestedDestinationCardViewHolder2.viewModel;
                    String str = suggestedDestinationCardViewHolder2.partyId;
                    OCButton oCButton2 = suggestedDestinationCardViewHolder2.binding.destinationActionButton;
                    C2PO.A0D(oCButton2);
                    suggestedDestinationCardViewModel.inviteAndGo(str, oCButton2, A01);
                    return;
                }
                ClickEventButtonId clickEventButtonId2 = ClickEventButtonId.VR_GROUPS_SUGGESTED_DESTINATION_INVITE;
                SurfaceType surfaceType2 = SurfaceType.VR_GROUPS_SUGGESTED_DESTINATIONS;
                SuggestedDestinationCardViewHolder suggestedDestinationCardViewHolder3 = SuggestedDestinationCardViewHolder.this;
                logger.logButtonClick(clickEventButtonId2, surfaceType2, "party_id", suggestedDestinationCardViewHolder3.groupId, LoggingConstants.SUGGESTION_TYPE, suggestedDestinationCardViewHolder3.viewModel.suggestionType);
                SuggestedDestinationCardViewHolder suggestedDestinationCardViewHolder4 = SuggestedDestinationCardViewHolder.this;
                SuggestedDestinationCardViewModel suggestedDestinationCardViewModel2 = suggestedDestinationCardViewHolder4.viewModel;
                String str2 = suggestedDestinationCardViewHolder4.groupId;
                OCButton oCButton3 = suggestedDestinationCardViewHolder4.binding.destinationActionButton;
                C2PO.A0D(oCButton3);
                suggestedDestinationCardViewModel2.setGroupDestination(str2, oCButton3);
            }
        };
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SuggestedDestinationCardViewHolder(@NotNull Context context, @NotNull SocialTabletPanelApp socialTabletPanelApp, @NotNull SuggestedDestinationCardBinding suggestedDestinationCardBinding) {
        super(suggestedDestinationCardBinding.suggestedDestinationCard);
        C2PO.A0O(context, socialTabletPanelApp);
        C2PO.A0K(suggestedDestinationCardBinding, 3);
        this.context = context;
        this.panelApp = socialTabletPanelApp;
        this.binding = suggestedDestinationCardBinding;
        SuggestedDestinationCardViewModel suggestedDestinationCardViewModel = new SuggestedDestinationCardViewModel(context, socialTabletPanelApp);
        this.viewModel = suggestedDestinationCardViewModel;
        this.partyId = "";
        this.groupId = "";
        suggestedDestinationCardBinding.setViewModel(suggestedDestinationCardViewModel);
        initializeCardHoverOverlay();
    }

    public final void bindDestination(@NotNull SuggestedDestinationCardAdapterItem suggestedDestinationCardAdapterItem, @NotNull String str, int i, boolean z, @Nullable C2Sy<C2TX> c2Sy) {
        C2PO.A0N(suggestedDestinationCardAdapterItem, str);
        if (z) {
            this.groupId = str;
        } else {
            this.partyId = str;
        }
        this.viewModel.setData(suggestedDestinationCardAdapterItem, i, c2Sy);
        SuggestedDestination suggestedDestination = suggestedDestinationCardAdapterItem.suggestedDestination;
        loadImages(suggestedDestination.imageUri, suggestedDestination.appIconUri);
        initializeInviteAndGoButton();
    }
}
