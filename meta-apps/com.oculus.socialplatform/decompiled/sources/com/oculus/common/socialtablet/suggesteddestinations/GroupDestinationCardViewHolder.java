package com.oculus.common.socialtablet.suggesteddestinations;

import android.content.Context;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.RequiresApi;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp;
import com.oculus.common.socialtablet.suggesteddestinations.databinding.GroupDestinationCardBinding;
import com.oculus.common.socialtablet.util.ImageCornerRadius;
import com.oculus.common.socialtablet.util.ImageHandler;
import com.oculus.ocui.OCButton;
import java.util.Optional;
import kotlin.C1Gc;
import kotlin.C2Ii;
import kotlin.C2PO;
import kotlin.C4Y1;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000B\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\u0018\u00002\u00020\u0001B\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\u0010\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u0012H\u0007J\u0006\u0010\u0013\u001a\u00020\u0010J\u0018\u0010\u0014\u001a\u00020\u00102\u0006\u0010\u0015\u001a\u00020\u00162\u0006\u0010\u0017\u001a\u00020\u0018H\u0003J \u0010\u0019\u001a\u00020\u00102\u0006\u0010\u001a\u001a\u00020\u00162\u0006\u0010\u001b\u001a\u00020\u00162\u0006\u0010\u001c\u001a\u00020\u0016H\u0003R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010\t\u001a\u00020\nX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u000b\u0010\f\"\u0004\b\r\u0010\u000e¨\u0006\u001d"}, d2 = {"Lcom/oculus/common/socialtablet/suggesteddestinations/GroupDestinationCardViewHolder;", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "context", "Landroid/content/Context;", "panelApp", "Lcom/oculus/common/socialtablet/panelapp/SocialTabletPanelApp;", "binding", "Lcom/oculus/common/socialtablet/suggesteddestinations/databinding/GroupDestinationCardBinding;", "(Landroid/content/Context;Lcom/oculus/common/socialtablet/panelapp/SocialTabletPanelApp;Lcom/oculus/common/socialtablet/suggesteddestinations/databinding/GroupDestinationCardBinding;)V", "viewModel", "Lcom/oculus/common/socialtablet/suggesteddestinations/GroupDestinationCardViewModel;", "getViewModel", "()Lcom/oculus/common/socialtablet/suggesteddestinations/GroupDestinationCardViewModel;", "setViewModel", "(Lcom/oculus/common/socialtablet/suggesteddestinations/GroupDestinationCardViewModel;)V", "bindDestination", "", "adapterItem", "Lcom/oculus/common/socialtablet/suggesteddestinations/GroupDestinationCardAdapterItem;", "initializeGoButton", "loadImage", "uri", "", "imageView", "Landroid/widget/ImageView;", "loadImages", "destinationImageUri", "appIconImageUri", "profilePicUri", "arvr.apps.SystemUX.Common.SocialTablet.java.com.oculus.common.socialtablet.suggesteddestinations.suggesteddestinations_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class GroupDestinationCardViewHolder extends C4Y1 {

    @NotNull
    public final GroupDestinationCardBinding binding;

    @NotNull
    public final Context context;

    @NotNull
    public final SocialTabletPanelApp panelApp;

    @NotNull
    public GroupDestinationCardViewModel viewModel;

    @RequiresApi(24)
    public final void bindDestination(@NotNull GroupDestinationCardAdapterItem adapterItem) {
        C2PO.A0K(adapterItem, 0);
        this.viewModel.setData(adapterItem);
        GroupDestination groupDestination = adapterItem.groupDestination;
        loadImages(groupDestination.imageUri, groupDestination.appIconUri, groupDestination.creatorProfilePicUri);
        initializeGoButton();
    }

    public final void setViewModel(@NotNull GroupDestinationCardViewModel groupDestinationCardViewModel) {
        C2PO.A0K(groupDestinationCardViewModel, 0);
        this.viewModel = groupDestinationCardViewModel;
    }

    @RequiresApi(24)
    private final void loadImage(String uri, ImageView imageView) {
        if (C2PO.A0Y(uri, "")) {
            return;
        }
        int A03 = C1Gc.A03(this.context);
        ImageCornerRadius imageCornerRadius = new ImageCornerRadius(A03, A03, A03, A03);
        ImageHandler imageHandler = this.panelApp.getImageHandler();
        if (imageHandler != null) {
            imageHandler.loadRoundedCornersCroppedToView(uri, imageView.getLayoutParams().width, imageView.getLayoutParams().height, Optional.of(imageCornerRadius), imageView);
        }
    }

    @RequiresApi(24)
    private final void loadImages(String destinationImageUri, String appIconImageUri, String profilePicUri) {
        ImageView imageView = this.binding.destinationImage;
        C2PO.A0D(imageView);
        loadImage(destinationImageUri, imageView);
        ImageView imageView2 = this.binding.appIconImage;
        C2PO.A0D(imageView2);
        loadImage(appIconImageUri, imageView2);
        ImageView imageView3 = this.binding.adderProfilePicture;
        C2PO.A0D(imageView3);
        loadImage(profilePicUri, imageView3);
    }

    @NotNull
    public final GroupDestinationCardViewModel getViewModel() {
        return this.viewModel;
    }

    public final void initializeGoButton() {
        OCButton oCButton = this.binding.destinationActionButton;
        oCButton.mEventHandler = this.panelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.common.socialtablet.suggesteddestinations.GroupDestinationCardViewHolder$initializeGoButton$1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                String A01 = C2Ii.A01();
                C2PO.A0E(A01);
                GroupDestinationCardViewHolder.this.panelApp.getLogger().logButtonClick(ClickEventButtonId.VR_GROUPS_DESTINATION_CARD_GO_BUTTON, SurfaceType.VR_GROUPS_DESTINATION_CARD, "correlation_id", A01);
                GroupDestinationCardViewHolder groupDestinationCardViewHolder = GroupDestinationCardViewHolder.this;
                GroupDestinationCardViewModel groupDestinationCardViewModel = groupDestinationCardViewHolder.viewModel;
                OCButton oCButton2 = groupDestinationCardViewHolder.binding.destinationActionButton;
                C2PO.A0D(oCButton2);
                groupDestinationCardViewModel.travelAction(oCButton2, A01);
            }
        };
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public GroupDestinationCardViewHolder(@NotNull Context context, @NotNull SocialTabletPanelApp socialTabletPanelApp, @NotNull GroupDestinationCardBinding groupDestinationCardBinding) {
        super(groupDestinationCardBinding.destinationCard);
        C2PO.A0O(context, socialTabletPanelApp);
        C2PO.A0K(groupDestinationCardBinding, 3);
        this.context = context;
        this.panelApp = socialTabletPanelApp;
        this.binding = groupDestinationCardBinding;
        GroupDestinationCardViewModel groupDestinationCardViewModel = new GroupDestinationCardViewModel(context, socialTabletPanelApp);
        this.viewModel = groupDestinationCardViewModel;
        groupDestinationCardBinding.setViewModel(groupDestinationCardViewModel);
    }
}
