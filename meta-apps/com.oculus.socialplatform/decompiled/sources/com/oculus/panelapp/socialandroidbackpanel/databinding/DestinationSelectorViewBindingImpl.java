package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Group;
import com.facebook.breakpad.BreakpadManager;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorView;
import com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorViewModel;
import com.oculus.socialplatform.R;
import kotlin.C0EY;
import kotlin.C13852wf;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class DestinationSelectorViewBindingImpl extends DestinationSelectorViewBinding {

    @Nullable
    public static final C3xt sIncludes;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    @Override // kotlin.C3xa
    public boolean hasPendingBindings() {
        synchronized (this) {
            if (this.mDirtyFlags != 0) {
                return true;
            }
            if (this.title.hasPendingBindings()) {
                return true;
            }
            return C3xa.A0S(this.chooseLaterListItem);
        }
    }

    @Override // kotlin.C3xa
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 16384L;
        }
        this.title.invalidateAll();
        this.chooseLaterListItem.invalidateAll();
        requestRebind();
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.databinding.DestinationSelectorViewBinding
    public void setViewModel(@Nullable DestinationSelectorViewModel destinationSelectorViewModel) {
        updateRegistration(2, destinationSelectorViewModel);
        this.mViewModel = destinationSelectorViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        C3xa.A0Q(this);
        super.requestRebind();
    }

    static {
        C3xt c3xt = new C3xt(16);
        sIncludes = c3xt;
        c3xt.A00(new int[]{10, 11}, new int[]{R.layout.dialog_title, R.layout.destination_selector_choose_later_list_item}, new String[]{"dialog_title", "destination_selector_choose_later_list_item"}, 0);
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.selected_app_background, 12);
        A0O.put(R.id.selected_app_image, 13);
        A0O.put(R.id.destinations_view, 14);
        A0O.put(R.id.secondary_button, 15);
    }

    private boolean onChangeChooseLaterListItem(DestinationSelectorChooseLaterListItemBinding destinationSelectorChooseLaterListItemBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        return true;
    }

    private boolean onChangeTitle(DialogTitleBinding dialogTitleBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        return true;
    }

    private boolean onChangeViewModel(DestinationSelectorViewModel destinationSelectorViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.hasSelectedApp) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.selectedApp) {
            synchronized (this) {
                this.mDirtyFlags |= 968;
            }
            return true;
        }
        if (i == BR.titleText) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.selectionStep) {
            synchronized (this) {
                this.mDirtyFlags |= 3104;
            }
            return true;
        }
        if (i == BR.chooseLaterVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.selectedAppDisplayName) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.selectedAppGroupJoinDetails) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i == BR.selectedAppDisplayShortDescription) {
            synchronized (this) {
                this.mDirtyFlags |= 256;
            }
            return true;
        }
        if (i == BR.destinationsHeaderText) {
            synchronized (this) {
                this.mDirtyFlags |= 512;
            }
            return true;
        }
        if (i == BR.isDestinationsSpinnerVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 1024;
            }
            return true;
        }
        if (i != BR.primaryActionButtonEnabled) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= BreakpadManager.MD_FB_WITH_UNWINDSTACK_STREAM;
        }
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:19:0x003f, code lost:
    
        if (r6 != false) goto L19;
     */
    /* JADX WARN: Code restructure failed: missing block: B:39:0x0074, code lost:
    
        if (r12 != false) goto L39;
     */
    @Override // kotlin.C3xa
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void executeBindings() {
        /*
            Method dump skipped, instructions count: 387
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.socialandroidbackpanel.databinding.DestinationSelectorViewBindingImpl.executeBindings():void");
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i == 0) {
            return onChangeChooseLaterListItem((DestinationSelectorChooseLaterListItemBinding) obj, i2);
        }
        if (i == 1) {
            return onChangeTitle((DialogTitleBinding) obj, i2);
        }
        if (i != 2) {
            return false;
        }
        return onChangeViewModel((DestinationSelectorViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((DestinationSelectorViewModel) obj);
        return true;
    }

    public DestinationSelectorViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 3, (OCButton) C1Gd.A0i(objArr), (DestinationSelectorChooseLaterListItemBinding) objArr[11], (DestinationSelectorView) C1Ge.A0d(objArr), (OCTextView) C3xa.A0L(objArr), (OCSpinner) C3xa.A0M(objArr), (OCRecyclerView) objArr[14], (OCButton) C3xa.A0N(objArr), (OCButton) objArr[15], (View) objArr[12], (OCTextView) C3xa.A0K(objArr), (OCTextView) C1Gd.A0j(objArr), (Group) C1Gd.A0h(objArr), (OCTextView) C3xa.A0J(objArr), (OCTextView) C1Gc.A0o(objArr), (C13852wf) objArr[13], (DialogTitleBinding) objArr[10]);
        this.mDirtyFlags = -1L;
        this.backButton.setTag(null);
        this.destinationSelectorDialog.setTag(null);
        this.destinationsHeader.setTag(null);
        this.destinationsHeaderSpinner.setTag(null);
        this.primaryButton.setTag(null);
        this.selectedAppDescription.setTag(null);
        this.selectedAppDisplayName.setTag(null);
        this.selectedAppGroup.setTag(null);
        this.selectedAppGroupJoinDetails.setTag(null);
        this.selectedAppHeader.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // kotlin.C3xa
    public void setLifecycleOwner(@Nullable C0EY c0ey) {
        super.setLifecycleOwner(c0ey);
        this.title.setLifecycleOwner(c0ey);
        this.chooseLaterListItem.setLifecycleOwner(c0ey);
    }

    public DestinationSelectorViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 16, sIncludes, sViewsWithIds));
    }
}
