package com.oculus.panelapp.people.recentlymet.adapter;

import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCListItem;
import com.oculus.ocui.OCProfilePhoto;
import com.oculus.ocui.OCSpinner;
import com.oculus.panelapp.people.databinding.PeopleTabletRecentlyMetUserItemBinding;
import com.oculus.panelapp.people.views.holders.UserQdsBindingWrapper;
import kotlin.C2PO;
import kotlin.C2TX;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00006\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\b\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001B\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004¢\u0006\u0002\u0010\u0005R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0006\u001a\u00020\u00078VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\b\u0010\tR\u0016\u0010\n\u001a\u0004\u0018\u00010\u00078VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u000b\u0010\tR\u0014\u0010\f\u001a\u00020\r8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u000e\u0010\u000fR\u0014\u0010\u0010\u001a\u00020\u00078VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0011\u0010\tR\u0016\u0010\u0012\u001a\u0004\u0018\u00010\u00078VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0013\u0010\tR\u0014\u0010\u0014\u001a\u00020\u00158VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0016\u0010\u0017R\u0014\u0010\u0018\u001a\u00020\u00198VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u001a\u0010\u001bR\u0014\u0010\u001c\u001a\u00020\u00078VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u001d\u0010\tR\u0014\u0010\u001e\u001a\u00020\u00028VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u001f\u0010 ¨\u0006!"}, d2 = {"Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetUserBinding;", "Lcom/oculus/panelapp/people/views/holders/UserQdsBindingWrapper;", "", "binding", "Lcom/oculus/panelapp/people/databinding/PeopleTabletRecentlyMetUserItemBinding;", "(Lcom/oculus/panelapp/people/databinding/PeopleTabletRecentlyMetUserItemBinding;)V", "ctaLeftButton", "Lcom/oculus/ocui/OCButton;", "getCtaLeftButton", "()Lcom/oculus/ocui/OCButton;", "ctaLeftButtonRectangular", "getCtaLeftButtonRectangular", "ctaLoadingSpinner", "Lcom/oculus/ocui/OCSpinner;", "getCtaLoadingSpinner", "()Lcom/oculus/ocui/OCSpinner;", "ctaMiddleButton", "getCtaMiddleButton", "ctaMiddleButtonRectangular", "getCtaMiddleButtonRectangular", "icon", "Lcom/oculus/ocui/OCProfilePhoto;", "getIcon", "()Lcom/oculus/ocui/OCProfilePhoto;", "listItem", "Lcom/oculus/ocui/OCListItem;", "getListItem", "()Lcom/oculus/ocui/OCListItem;", "secondaryCtaButton", "getSecondaryCtaButton", "viewModel", "getViewModel", "()Lkotlin/Unit;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class RecentlyMetUserBinding implements UserQdsBindingWrapper<C2TX> {

    @NotNull
    public final PeopleTabletRecentlyMetUserItemBinding binding;

    public RecentlyMetUserBinding(@NotNull PeopleTabletRecentlyMetUserItemBinding peopleTabletRecentlyMetUserItemBinding) {
        C2PO.A0K(peopleTabletRecentlyMetUserItemBinding, 1);
        this.binding = peopleTabletRecentlyMetUserItemBinding;
    }

    @Override // com.oculus.panelapp.people.views.holders.UserQdsBindingWrapper
    @Nullable
    public OCButton getCtaLeftButtonRectangular() {
        return null;
    }

    @Override // com.oculus.panelapp.people.views.holders.UserQdsBindingWrapper
    @Nullable
    public OCButton getCtaMiddleButtonRectangular() {
        return null;
    }

    @Override // com.oculus.panelapp.people.views.holders.UserQdsBindingWrapper
    @NotNull
    public OCButton getCtaLeftButton() {
        OCButton oCButton = this.binding.ctaLeftButton;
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
    public C2TX getViewModel() {
        return C2TX.A00;
    }

    @Override // com.oculus.panelapp.people.views.holders.UserQdsBindingWrapper
    public /* bridge */ /* synthetic */ C2TX getViewModel() {
        return C2TX.A00;
    }
}
