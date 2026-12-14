package com.oculus.common.socialtablet.suggesteddestinations;

import android.content.Context;
import android.view.MotionEvent;
import android.view.View;
import android.widget.ImageView;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp;
import com.oculus.common.socialtablet.suggesteddestinations.databinding.SuggestedDestinationHomeCardBinding;
import com.oculus.common.socialtablet.util.ImageCornerRadius;
import com.oculus.common.socialtablet.util.ImageHandler;
import com.oculus.ocui.OCButton;
import java.util.Optional;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.C2Sy;
import kotlin.C2TX;
import kotlin.C4Y1;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000H\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ(\u0010\u0015\u001a\u00020\u00162\u0006\u0010\u0017\u001a\u00020\u00182\u0006\u0010\t\u001a\u00020\n2\u0010\b\u0002\u0010\u0019\u001a\n\u0012\u0004\u0012\u00020\u0016\u0018\u00010\u001aJ\b\u0010\u001b\u001a\u00020\u0016H\u0002J\u0006\u0010\u001c\u001a\u00020\u0016J\u0018\u0010\u001d\u001a\u00020\u00162\u0006\u0010\u001e\u001a\u00020\n2\u0006\u0010\u001f\u001a\u00020 H\u0002R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010\t\u001a\u00020\nX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u000b\u0010\f\"\u0004\b\r\u0010\u000eR\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010\u000f\u001a\u00020\u0010X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0011\u0010\u0012\"\u0004\b\u0013\u0010\u0014¨\u0006!"}, d2 = {"Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationHomeCardViewHolder;", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "context", "Landroid/content/Context;", "panelApp", "Lcom/oculus/common/socialtablet/panelapp/SocialTabletPanelApp;", "binding", "Lcom/oculus/common/socialtablet/suggesteddestinations/databinding/SuggestedDestinationHomeCardBinding;", "(Landroid/content/Context;Lcom/oculus/common/socialtablet/panelapp/SocialTabletPanelApp;Lcom/oculus/common/socialtablet/suggesteddestinations/databinding/SuggestedDestinationHomeCardBinding;)V", "groupId", "", "getGroupId", "()Ljava/lang/String;", "setGroupId", "(Ljava/lang/String;)V", "viewModel", "Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationHomeCardViewModel;", "getViewModel", "()Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationHomeCardViewModel;", "setViewModel", "(Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationHomeCardViewModel;)V", "bindHome", "", "adapterItem", "Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationCardAdapterItem;", "returnRoute", "Lkotlin/Function0;", "initializeCardHoverOverlay", "initializeInviteButton", "loadImage", "uri", "imageView", "Landroid/widget/ImageView;", "arvr.apps.SystemUX.Common.SocialTablet.java.com.oculus.common.socialtablet.suggesteddestinations.suggesteddestinations_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class SuggestedDestinationHomeCardViewHolder extends C4Y1 {

    @NotNull
    public final SuggestedDestinationHomeCardBinding binding;

    @NotNull
    public final Context context;

    @NotNull
    public String groupId;

    @NotNull
    public final SocialTabletPanelApp panelApp;

    @NotNull
    public SuggestedDestinationHomeCardViewModel viewModel;

    public final void setGroupId(@NotNull String str) {
        C2PO.A0K(str, 0);
        this.groupId = str;
    }

    public final void setViewModel(@NotNull SuggestedDestinationHomeCardViewModel suggestedDestinationHomeCardViewModel) {
        C2PO.A0K(suggestedDestinationHomeCardViewModel, 0);
        this.viewModel = suggestedDestinationHomeCardViewModel;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static /* synthetic */ void bindHome$default(SuggestedDestinationHomeCardViewHolder suggestedDestinationHomeCardViewHolder, SuggestedDestinationCardAdapterItem suggestedDestinationCardAdapterItem, String str, C2Sy c2Sy, int i, Object obj) {
        if ((i & 4) != 0) {
            c2Sy = null;
        }
        suggestedDestinationHomeCardViewHolder.bindHome(suggestedDestinationCardAdapterItem, str, c2Sy);
    }

    private final void initializeCardHoverOverlay() {
        this.binding.suggestedDestinationHomeCard.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationHomeCardViewHolder$initializeCardHoverOverlay$1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, @NotNull MotionEvent motionEvent) {
                C2PO.A0K(motionEvent, 1);
                int actionMasked = motionEvent.getActionMasked();
                if (actionMasked == 9) {
                    SuggestedDestinationHomeCardViewHolder.this.viewModel.setHovered(true);
                    return false;
                }
                if (actionMasked == 10) {
                    SuggestedDestinationHomeCardViewHolder.this.viewModel.setHovered(false);
                }
                return false;
            }
        });
    }

    private final void loadImage(String uri, ImageView imageView) {
        int A03 = C1Gc.A03(this.context);
        ImageCornerRadius imageCornerRadius = new ImageCornerRadius(A03, A03, A03, A03);
        ImageHandler imageHandler = this.panelApp.getImageHandler();
        if (imageHandler != null) {
            imageHandler.loadRoundedCornersCroppedToView(uri, imageView.getLayoutParams().width, imageView.getLayoutParams().height, Optional.of(imageCornerRadius), imageView);
        }
    }

    @NotNull
    public final String getGroupId() {
        return this.groupId;
    }

    @NotNull
    public final SuggestedDestinationHomeCardViewModel getViewModel() {
        return this.viewModel;
    }

    public final void initializeInviteButton() {
        OCButton oCButton = this.binding.destinationActionButton;
        oCButton.mEventHandler = this.panelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationHomeCardViewHolder$initializeInviteButton$1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                SuggestedDestinationHomeCardViewHolder.this.panelApp.getLogger().logButtonClick(ClickEventButtonId.VR_GROUPS_SUGGESTED_DESTINATION_HOME_INVITE, SurfaceType.SUGGESTED_DESTINATIONS_HOME_CARD, "party_id", SuggestedDestinationHomeCardViewHolder.this.groupId);
                SuggestedDestinationHomeCardViewHolder suggestedDestinationHomeCardViewHolder = SuggestedDestinationHomeCardViewHolder.this;
                SuggestedDestinationHomeCardViewModel suggestedDestinationHomeCardViewModel = suggestedDestinationHomeCardViewHolder.viewModel;
                String str = suggestedDestinationHomeCardViewHolder.groupId;
                OCButton oCButton2 = suggestedDestinationHomeCardViewHolder.binding.destinationActionButton;
                C2PO.A0D(oCButton2);
                suggestedDestinationHomeCardViewModel.setGroupDestination(str, oCButton2);
            }
        };
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SuggestedDestinationHomeCardViewHolder(@NotNull Context context, @NotNull SocialTabletPanelApp socialTabletPanelApp, @NotNull SuggestedDestinationHomeCardBinding suggestedDestinationHomeCardBinding) {
        super(suggestedDestinationHomeCardBinding.suggestedDestinationHomeCard);
        C2PO.A0O(context, socialTabletPanelApp);
        C2PO.A0K(suggestedDestinationHomeCardBinding, 3);
        this.context = context;
        this.panelApp = socialTabletPanelApp;
        this.binding = suggestedDestinationHomeCardBinding;
        SuggestedDestinationHomeCardViewModel suggestedDestinationHomeCardViewModel = new SuggestedDestinationHomeCardViewModel(context, socialTabletPanelApp);
        this.viewModel = suggestedDestinationHomeCardViewModel;
        this.groupId = "";
        suggestedDestinationHomeCardBinding.setHomeViewModel(suggestedDestinationHomeCardViewModel);
        initializeCardHoverOverlay();
    }

    public final void bindHome(@NotNull SuggestedDestinationCardAdapterItem suggestedDestinationCardAdapterItem, @NotNull String str, @Nullable C2Sy<C2TX> c2Sy) {
        C2PO.A0N(suggestedDestinationCardAdapterItem, str);
        this.groupId = str;
        this.viewModel.setData(suggestedDestinationCardAdapterItem, c2Sy);
        String str2 = suggestedDestinationCardAdapterItem.suggestedDestination.imageUri;
        ImageView imageView = this.binding.destinationImage;
        C2PO.A0D(imageView);
        loadImage(str2, imageView);
        initializeInviteButton();
    }
}
