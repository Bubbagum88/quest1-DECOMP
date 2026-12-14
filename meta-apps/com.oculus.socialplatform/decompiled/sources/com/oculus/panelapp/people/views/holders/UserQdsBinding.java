package com.oculus.panelapp.people.views.holders;

import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCListItem;
import com.oculus.ocui.OCProfilePhoto;
import com.oculus.ocui.OCSpinner;
import com.oculus.panelapp.people.databinding.PeopleTabletPeopleListItemQdsBinding;
import com.oculus.panelapp.people.views.UserViewModel;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u00006\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\b\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001B\u0015\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0002¢\u0006\u0002\u0010\u0006R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0007\u001a\u00020\b8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\t\u0010\nR\u0014\u0010\u000b\u001a\u00020\b8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\f\u0010\nR\u0014\u0010\r\u001a\u00020\u000e8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u000f\u0010\u0010R\u0014\u0010\u0011\u001a\u00020\b8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0012\u0010\nR\u0014\u0010\u0013\u001a\u00020\b8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0014\u0010\nR\u0014\u0010\u0015\u001a\u00020\u00168VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0017\u0010\u0018R\u0014\u0010\u0019\u001a\u00020\u001a8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u001b\u0010\u001cR\u0014\u0010\u001d\u001a\u00020\b8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u001e\u0010\nR\u000e\u0010\u0005\u001a\u00020\u0002X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u001f\u001a\u00020\u00028VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b \u0010!¨\u0006\""}, d2 = {"Lcom/oculus/panelapp/people/views/holders/UserQdsBinding;", "Lcom/oculus/panelapp/people/views/holders/UserQdsBindingWrapper;", "Lcom/oculus/panelapp/people/views/UserViewModel;", "binding", "Lcom/oculus/panelapp/people/databinding/PeopleTabletPeopleListItemQdsBinding;", "userViewModel", "(Lcom/oculus/panelapp/people/databinding/PeopleTabletPeopleListItemQdsBinding;Lcom/oculus/panelapp/people/views/UserViewModel;)V", "ctaLeftButton", "Lcom/oculus/ocui/OCButton;", "getCtaLeftButton", "()Lcom/oculus/ocui/OCButton;", "ctaLeftButtonRectangular", "getCtaLeftButtonRectangular", "ctaLoadingSpinner", "Lcom/oculus/ocui/OCSpinner;", "getCtaLoadingSpinner", "()Lcom/oculus/ocui/OCSpinner;", "ctaMiddleButton", "getCtaMiddleButton", "ctaMiddleButtonRectangular", "getCtaMiddleButtonRectangular", "icon", "Lcom/oculus/ocui/OCProfilePhoto;", "getIcon", "()Lcom/oculus/ocui/OCProfilePhoto;", "listItem", "Lcom/oculus/ocui/OCListItem;", "getListItem", "()Lcom/oculus/ocui/OCListItem;", "secondaryCtaButton", "getSecondaryCtaButton", "viewModel", "getViewModel", "()Lcom/oculus/panelapp/people/views/UserViewModel;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class UserQdsBinding implements UserQdsBindingWrapper<UserViewModel> {

    @NotNull
    public final PeopleTabletPeopleListItemQdsBinding binding;

    @NotNull
    public final UserViewModel userViewModel;

    @Override // com.oculus.panelapp.people.views.holders.UserQdsBindingWrapper
    @NotNull
    public OCButton getCtaLeftButton() {
        OCButton oCButton = this.binding.ctaLeftButton;
        C2PO.A0D(oCButton);
        return oCButton;
    }

    @Override // com.oculus.panelapp.people.views.holders.UserQdsBindingWrapper
    @NotNull
    public OCButton getCtaLeftButtonRectangular() {
        OCButton oCButton = this.binding.ctaLeftRectangularButton;
        C2PO.A0D(oCButton);
        return oCButton;
    }

    @Override // com.oculus.panelapp.people.views.holders.UserQdsBindingWrapper
    @NotNull
    public OCSpinner getCtaLoadingSpinner() {
        OCSpinner oCSpinner = this.binding.ctaLoadingSpinner;
        C2PO.A0D(oCSpinner);
        return oCSpinner;
    }

    @Override // com.oculus.panelapp.people.views.holders.UserQdsBindingWrapper
    @NotNull
    public OCButton getCtaMiddleButton() {
        OCButton oCButton = this.binding.ctaMiddleButton;
        C2PO.A0D(oCButton);
        return oCButton;
    }

    @Override // com.oculus.panelapp.people.views.holders.UserQdsBindingWrapper
    @NotNull
    public OCButton getCtaMiddleButtonRectangular() {
        OCButton oCButton = this.binding.ctaMiddleRectangularButton;
        C2PO.A0D(oCButton);
        return oCButton;
    }

    @Override // com.oculus.panelapp.people.views.holders.UserQdsBindingWrapper
    @NotNull
    public OCProfilePhoto getIcon() {
        OCProfilePhoto oCProfilePhoto = this.binding.icon;
        C2PO.A0D(oCProfilePhoto);
        return oCProfilePhoto;
    }

    @Override // com.oculus.panelapp.people.views.holders.UserQdsBindingWrapper
    @NotNull
    public OCListItem getListItem() {
        OCListItem oCListItem = this.binding.peopleListItem;
        C2PO.A0D(oCListItem);
        return oCListItem;
    }

    @Override // com.oculus.panelapp.people.views.holders.UserQdsBindingWrapper
    @NotNull
    public OCButton getSecondaryCtaButton() {
        OCButton oCButton = this.binding.secondaryCtaButton;
        C2PO.A0D(oCButton);
        return oCButton;
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override // com.oculus.panelapp.people.views.holders.UserQdsBindingWrapper
    @NotNull
    /* renamed from: getViewModel, reason: from getter */
    public UserViewModel getUserViewModel() {
        return this.userViewModel;
    }

    public UserQdsBinding(@NotNull PeopleTabletPeopleListItemQdsBinding peopleTabletPeopleListItemQdsBinding, @NotNull UserViewModel userViewModel) {
        C2PO.A0O(peopleTabletPeopleListItemQdsBinding, userViewModel);
        this.binding = peopleTabletPeopleListItemQdsBinding;
        this.userViewModel = userViewModel;
        peopleTabletPeopleListItemQdsBinding.mViewModel = userViewModel;
    }

    @Override // com.oculus.panelapp.people.views.holders.UserQdsBindingWrapper
    /* renamed from: getViewModel */
    public /* bridge */ /* synthetic */ UserViewModel getUserViewModel() {
        return this.userViewModel;
    }
}
