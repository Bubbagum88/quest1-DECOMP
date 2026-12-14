package com.oculus.panelapp.socialandroidbackpanel.views.holders;

import android.os.Handler;
import android.view.View;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.common.socialtablet.util.ImageCornerRadius;
import com.oculus.common.socialtablet.util.ImageHandler;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.databinding.ApplicationInvitesDestinationListItemBinding;
import com.oculus.panelapp.socialandroidbackpanel.graphql.DeeplinkTarget;
import com.oculus.panelapp.socialandroidbackpanel.graphql.Destination;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesViewModel;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.DestinationListAdapterItem;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.DestinationListItemViewModel;
import java.util.Optional;
import kotlin.C1Gd;
import kotlin.C1Gf;
import kotlin.C2PO;
import kotlin.C4Y1;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000F\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\u0018\u00002\u00020\u0001B%\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\t¢\u0006\u0002\u0010\nJ\u000e\u0010\u0011\u001a\u00020\u00122\u0006\u0010\u0013\u001a\u00020\u0014J\u0010\u0010\u0015\u001a\u00020\u00122\u0006\u0010\u0013\u001a\u00020\u0016H\u0002J\u0012\u0010\u0017\u001a\u00020\u00122\b\u0010\u0018\u001a\u0004\u0018\u00010\u0019H\u0002R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010\u000b\u001a\u00020\fX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\r\u0010\u000e\"\u0004\b\u000f\u0010\u0010¨\u0006\u001a"}, d2 = {"Lcom/oculus/panelapp/socialandroidbackpanel/views/holders/DestinationListItemViewHolder;", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "panelApp", "Lcom/oculus/panelapp/socialandroidbackpanel/SocialAndroidBackPanelApp;", "binding", "Lcom/oculus/panelapp/socialandroidbackpanel/databinding/ApplicationInvitesDestinationListItemBinding;", "applicationInvitesViewModel", "Lcom/oculus/panelapp/socialandroidbackpanel/views/application_invites/ApplicationInvitesViewModel;", "onSelect", "Ljava/lang/Runnable;", "(Lcom/oculus/panelapp/socialandroidbackpanel/SocialAndroidBackPanelApp;Lcom/oculus/panelapp/socialandroidbackpanel/databinding/ApplicationInvitesDestinationListItemBinding;Lcom/oculus/panelapp/socialandroidbackpanel/views/application_invites/ApplicationInvitesViewModel;Ljava/lang/Runnable;)V", "viewModel", "Lcom/oculus/panelapp/socialandroidbackpanel/views/application_invites/DestinationListItemViewModel;", "getViewModel", "()Lcom/oculus/panelapp/socialandroidbackpanel/views/application_invites/DestinationListItemViewModel;", "setViewModel", "(Lcom/oculus/panelapp/socialandroidbackpanel/views/application_invites/DestinationListItemViewModel;)V", "bindDestination", "", LoggingConstants.DESTINATION, "Lcom/oculus/panelapp/socialandroidbackpanel/views/application_invites/DestinationListAdapterItem;", "initializeSelectButton", "Lcom/oculus/panelapp/socialandroidbackpanel/graphql/Destination;", "loadImage", "uri", "", "arvr.apps.SystemUX.PanelApps.SocialAndroidBackPanel.java.com.oculus.panelapp.socialandroidbackpanel.socialandroidbackpanel_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class DestinationListItemViewHolder extends C4Y1 {

    @NotNull
    public final ApplicationInvitesViewModel applicationInvitesViewModel;

    @NotNull
    public final ApplicationInvitesDestinationListItemBinding binding;

    @NotNull
    public final Runnable onSelect;

    @NotNull
    public final SocialAndroidBackPanelApp panelApp;

    @NotNull
    public DestinationListItemViewModel viewModel;

    private final void loadImage(String uri) {
        if (uri != null) {
            int A01 = C1Gf.A01(C1Gd.A0D(this.panelApp));
            ImageCornerRadius imageCornerRadius = new ImageCornerRadius(A01, A01, A01, A01);
            ImageHandler imageHandler = this.panelApp.mImageHandler;
            if (imageHandler != null) {
                imageHandler.loadRoundedCornersCroppedToView(uri, this.binding.destinationImage.getLayoutParams().width, this.binding.destinationImage.getLayoutParams().height, Optional.of(imageCornerRadius), this.binding.destinationImage);
            }
        }
    }

    public final void bindDestination(@NotNull DestinationListAdapterItem destination) {
        C2PO.A0K(destination, 0);
        this.viewModel.setData(destination);
        loadImage(destination.destination.imageUri);
        initializeSelectButton(destination.destination);
    }

    public final void setViewModel(@NotNull DestinationListItemViewModel destinationListItemViewModel) {
        C2PO.A0K(destinationListItemViewModel, 0);
        this.viewModel = destinationListItemViewModel;
    }

    private final void initializeSelectButton(final Destination destination) {
        OCButton oCButton = this.binding.selectButton;
        oCButton.mEventHandler = this.panelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.holders.DestinationListItemViewHolder$initializeSelectButton$1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                DestinationListItemViewHolder.this.applicationInvitesViewModel.setState(ApplicationInvitesViewModel.State.INVITE);
                DestinationListItemViewHolder.this.applicationInvitesViewModel.setSelectedDestination(DeeplinkTarget.fromDestination(destination));
                DestinationListItemViewHolder.this.applicationInvitesViewModel.setLoading(true);
                Handler A0I = C1Gd.A0I(DestinationListItemViewHolder.this.panelApp.getContext());
                final DestinationListItemViewHolder destinationListItemViewHolder = DestinationListItemViewHolder.this;
                A0I.post(new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.holders.DestinationListItemViewHolder$initializeSelectButton$1.1
                    @Override // java.lang.Runnable
                    public final void run() {
                        DestinationListItemViewHolder.this.onSelect.run();
                    }
                });
            }
        };
    }

    @NotNull
    public final DestinationListItemViewModel getViewModel() {
        return this.viewModel;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public DestinationListItemViewHolder(@NotNull SocialAndroidBackPanelApp socialAndroidBackPanelApp, @NotNull ApplicationInvitesDestinationListItemBinding applicationInvitesDestinationListItemBinding, @NotNull ApplicationInvitesViewModel applicationInvitesViewModel, @NotNull Runnable runnable) {
        super(applicationInvitesDestinationListItemBinding.applicationInvitesDestinationListItem);
        C2PO.A0O(socialAndroidBackPanelApp, applicationInvitesDestinationListItemBinding);
        C2PO.A0P(applicationInvitesViewModel, runnable);
        this.panelApp = socialAndroidBackPanelApp;
        this.binding = applicationInvitesDestinationListItemBinding;
        this.applicationInvitesViewModel = applicationInvitesViewModel;
        this.onSelect = runnable;
        DestinationListItemViewModel destinationListItemViewModel = new DestinationListItemViewModel(socialAndroidBackPanelApp);
        this.viewModel = destinationListItemViewModel;
        applicationInvitesDestinationListItemBinding.setViewModel(destinationListItemViewModel);
    }
}
