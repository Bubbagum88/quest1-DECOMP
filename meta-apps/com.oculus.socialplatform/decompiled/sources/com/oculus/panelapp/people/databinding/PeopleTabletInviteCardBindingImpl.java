package com.oculus.panelapp.people.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.people.BR;
import com.oculus.panelapp.people.views.PeopleJoinablePartyViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class PeopleTabletInviteCardBindingImpl extends PeopleTabletInviteCardBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        String str;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        PeopleJoinablePartyViewModel peopleJoinablePartyViewModel = this.mViewModel;
        String str2 = null;
        if ((15 & j) != 0) {
            String str3 = ((j & 13) == 0 || peopleJoinablePartyViewModel == null) ? null : peopleJoinablePartyViewModel.mSubtitle;
            if ((j & 11) != 0 && peopleJoinablePartyViewModel != null) {
                str2 = peopleJoinablePartyViewModel.mTitle;
            }
            str = str2;
            str2 = str3;
        } else {
            str = null;
        }
        if ((j & 13) != 0) {
            C3SF.A02(this.subtitle, str2);
        }
        if ((j & 11) != 0) {
            C3SF.A02(this.title, str);
        }
    }

    @Override // kotlin.C3xa
    public boolean hasPendingBindings() {
        synchronized (this) {
            return this.mDirtyFlags != 0;
        }
    }

    @Override // kotlin.C3xa
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 8L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.people.databinding.PeopleTabletInviteCardBinding
    public void setViewModel(@Nullable PeopleJoinablePartyViewModel peopleJoinablePartyViewModel) {
        updateRegistration(0, peopleJoinablePartyViewModel);
        this.mViewModel = peopleJoinablePartyViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        C3xa.A0P(this);
        super.requestRebind();
    }

    private boolean onChangeViewModel(PeopleJoinablePartyViewModel peopleJoinablePartyViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.title) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i != BR.subtitle) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        return true;
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((PeopleJoinablePartyViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((PeopleJoinablePartyViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.cta_button, 3);
        A0O.put(R.id.icon, 4);
    }

    public PeopleTabletInviteCardBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (OCButton) C1Gc.A0o(objArr), (ImageView) C1Gd.A0j(objArr), C3xa.A09(objArr), C3xa.A0H(objArr), (OCTextView) objArr[1]);
        this.mDirtyFlags = -1L;
        this.peopleInviteCard.setTag(null);
        this.subtitle.setTag(null);
        this.title.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public PeopleTabletInviteCardBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0X(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
