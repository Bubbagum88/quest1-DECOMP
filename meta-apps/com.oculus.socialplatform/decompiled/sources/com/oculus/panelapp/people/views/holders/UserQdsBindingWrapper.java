package com.oculus.panelapp.people.views.holders;

import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCListItem;
import com.oculus.ocui.OCProfilePhoto;
import com.oculus.ocui.OCSpinner;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\b\bf\u0018\u0000*\u0004\b\u0000\u0010\u00012\u00020\u0002R\u0012\u0010\u0003\u001a\u00020\u0004X¦\u0004¢\u0006\u0006\u001a\u0004\b\u0005\u0010\u0006R\u0014\u0010\u0007\u001a\u0004\u0018\u00010\u0004X¦\u0004¢\u0006\u0006\u001a\u0004\b\b\u0010\u0006R\u0012\u0010\t\u001a\u00020\nX¦\u0004¢\u0006\u0006\u001a\u0004\b\u000b\u0010\fR\u0012\u0010\r\u001a\u00020\u0004X¦\u0004¢\u0006\u0006\u001a\u0004\b\u000e\u0010\u0006R\u0014\u0010\u000f\u001a\u0004\u0018\u00010\u0004X¦\u0004¢\u0006\u0006\u001a\u0004\b\u0010\u0010\u0006R\u0012\u0010\u0011\u001a\u00020\u0012X¦\u0004¢\u0006\u0006\u001a\u0004\b\u0013\u0010\u0014R\u0012\u0010\u0015\u001a\u00020\u0016X¦\u0004¢\u0006\u0006\u001a\u0004\b\u0017\u0010\u0018R\u0012\u0010\u0019\u001a\u00020\u0004X¦\u0004¢\u0006\u0006\u001a\u0004\b\u001a\u0010\u0006R\u0012\u0010\u001b\u001a\u00028\u0000X¦\u0004¢\u0006\u0006\u001a\u0004\b\u001c\u0010\u001d¨\u0006\u001e"}, d2 = {"Lcom/oculus/panelapp/people/views/holders/UserQdsBindingWrapper;", "VM", "", "ctaLeftButton", "Lcom/oculus/ocui/OCButton;", "getCtaLeftButton", "()Lcom/oculus/ocui/OCButton;", "ctaLeftButtonRectangular", "getCtaLeftButtonRectangular", "ctaLoadingSpinner", "Lcom/oculus/ocui/OCSpinner;", "getCtaLoadingSpinner", "()Lcom/oculus/ocui/OCSpinner;", "ctaMiddleButton", "getCtaMiddleButton", "ctaMiddleButtonRectangular", "getCtaMiddleButtonRectangular", "icon", "Lcom/oculus/ocui/OCProfilePhoto;", "getIcon", "()Lcom/oculus/ocui/OCProfilePhoto;", "listItem", "Lcom/oculus/ocui/OCListItem;", "getListItem", "()Lcom/oculus/ocui/OCListItem;", "secondaryCtaButton", "getSecondaryCtaButton", "viewModel", "getViewModel", "()Ljava/lang/Object;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public interface UserQdsBindingWrapper<VM> {
    @NotNull
    OCButton getCtaLeftButton();

    @Nullable
    OCButton getCtaLeftButtonRectangular();

    @NotNull
    OCSpinner getCtaLoadingSpinner();

    @NotNull
    OCButton getCtaMiddleButton();

    @Nullable
    OCButton getCtaMiddleButtonRectangular();

    @NotNull
    OCProfilePhoto getIcon();

    @NotNull
    OCListItem getListItem();

    @NotNull
    OCButton getSecondaryCtaButton();

    VM getViewModel();
}
