package com.oculus.panelapp.messengercall.views.roster.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCPeopleCardInfoLayout;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messengercall.views.roster.BR;
import com.oculus.panelapp.messengercall.views.roster.MessengerCallRosterItemViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class MessengerCallRosterItemViewQds2BindingImpl extends MessengerCallRosterItemViewQds2Binding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    @Override // kotlin.C3xa
    public boolean hasPendingBindings() {
        synchronized (this) {
            return this.mDirtyFlags != 0;
        }
    }

    @Override // kotlin.C3xa
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 64L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.messengercall.views.roster.databinding.MessengerCallRosterItemViewQds2Binding
    public void setViewModel(@Nullable MessengerCallRosterItemViewModel messengerCallRosterItemViewModel) {
        updateRegistration(0, messengerCallRosterItemViewModel);
        this.mViewModel = messengerCallRosterItemViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    private boolean onChangeViewModel(MessengerCallRosterItemViewModel messengerCallRosterItemViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.isHomeOwnerCard) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.overflowActionVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.isHomeButtonHovered) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.homeTitle) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i != BR.homeSubText) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 32;
        }
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:20:0x0040, code lost:
    
        if (r7 != 0) goto L21;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r7v14, types: [boolean] */
    /* JADX WARN: Type inference failed for: r7v16 */
    /* JADX WARN: Type inference failed for: r7v8 */
    /* JADX WARN: Type inference failed for: r7v9, types: [int] */
    @Override // kotlin.C3xa
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void executeBindings() {
        /*
            Method dump skipped, instructions count: 257
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messengercall.views.roster.databinding.MessengerCallRosterItemViewQds2BindingImpl.executeBindings():void");
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((MessengerCallRosterItemViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((MessengerCallRosterItemViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.profile_qds_layout, 6);
        A0O.put(R.id.home_destination_image, 7);
        A0O.put(R.id.home_destination_icon, 8);
    }

    public MessengerCallRosterItemViewQds2BindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (View) C3xa.A0M(objArr), (ImageView) C3xa.A0L(objArr), (OCTextView) C3xa.A0J(objArr), (OCTextView) C1Gd.A0j(objArr), (View) C1Gc.A0o(objArr), (ConstraintLayout) C1Gd.A0i(objArr), C3xa.A09(objArr), (OCPeopleCardInfoLayout) C3xa.A0K(objArr), (OCButton) objArr[1]);
        this.mDirtyFlags = -1L;
        this.homeDestinationSubtitle.setTag(null);
        this.homeDestinationTitle.setTag(null);
        this.homeHoveredBorder.setTag(null);
        this.homeOwnerHomeInfo.setTag(null);
        this.messengerCallRosterItem.setTag(null);
        this.rosterOverflowMenuButton.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public MessengerCallRosterItemViewQds2BindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 9, sIncludes, sViewsWithIds));
    }
}
