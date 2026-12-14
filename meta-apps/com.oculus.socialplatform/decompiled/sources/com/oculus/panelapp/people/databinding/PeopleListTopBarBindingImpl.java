package com.oculus.panelapp.people.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.people.BR;
import com.oculus.panelapp.people.views.PeopleListTopBarViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class PeopleListTopBarBindingImpl extends PeopleListTopBarBinding {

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
        PeopleListTopBarViewModel peopleListTopBarViewModel = this.mViewModel;
        String str2 = null;
        if ((15 & j) != 0) {
            str = ((j & 11) == 0 || peopleListTopBarViewModel == null) ? null : peopleListTopBarViewModel.mTitleText;
            if ((j & 13) != 0 && peopleListTopBarViewModel != null) {
                str2 = peopleListTopBarViewModel.getFindAllText();
            }
        } else {
            str = null;
        }
        if ((13 & j) != 0) {
            C3SF.A02(this.findAllFriends, str2);
        }
        if ((j & 11) != 0) {
            C3SF.A02(this.peopleListTitle, str);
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

    @Override // com.oculus.panelapp.people.databinding.PeopleListTopBarBinding
    public void setViewModel(@Nullable PeopleListTopBarViewModel peopleListTopBarViewModel) {
        updateRegistration(0, peopleListTopBarViewModel);
        this.mViewModel = peopleListTopBarViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        C3xa.A0P(this);
        super.requestRebind();
    }

    private boolean onChangeViewModel(PeopleListTopBarViewModel peopleListTopBarViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.titleText) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i != BR.findAllText) {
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
        return onChangeViewModel((PeopleListTopBarViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((PeopleListTopBarViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.back_button, 3);
    }

    public PeopleListTopBarBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (OCBackButton) C1Gc.A0o(objArr), C3xa.A09(objArr), (OCButton) C1Gd.A0i(objArr), (OCTextView) objArr[1]);
        this.mDirtyFlags = -1L;
        this.container.setTag(null);
        this.findAllFriends.setTag(null);
        this.peopleListTitle.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public PeopleListTopBarBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0W(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
