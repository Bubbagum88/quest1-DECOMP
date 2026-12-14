package com.oculus.panelapp.people.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Group;
import com.facebook.breakpad.BreakpadManager;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.people.BR;
import com.oculus.panelapp.people.views.PeopleNavBarViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;
import okio.SegmentPool;

/* loaded from: classes2.dex */
public class PeopleNavBarBindingImpl extends PeopleNavBarBinding {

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
            this.mDirtyFlags = 262144L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.people.databinding.PeopleNavBarBinding
    public void setViewModel(@Nullable PeopleNavBarViewModel peopleNavBarViewModel) {
        updateRegistration(0, peopleNavBarViewModel);
        this.mViewModel = peopleNavBarViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        C3xa.A0P(this);
        super.requestRebind();
    }

    private boolean onChangeViewModel(PeopleNavBarViewModel peopleNavBarViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.friendsTitleText) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.friendsTitleVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.friendsButtonText) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.friendsButtonVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.friendsButtonSelected) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.followingButtonVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.followingButtonSelected) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i == BR.followersButtonVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 256;
            }
            return true;
        }
        if (i == BR.followersButtonSelected) {
            synchronized (this) {
                this.mDirtyFlags |= 512;
            }
            return true;
        }
        if (i == BR.recentlyMetButtonVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 1024;
            }
            return true;
        }
        if (i == BR.recentlyMetButtonSelected) {
            synchronized (this) {
                this.mDirtyFlags |= BreakpadManager.MD_FB_WITH_UNWINDSTACK_STREAM;
            }
            return true;
        }
        if (i == BR.requestsButtonVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= BreakpadManager.MD_FB_INSTALL_ALT_STACK;
            }
            return true;
        }
        if (i == BR.requestsButtonSelected) {
            synchronized (this) {
                this.mDirtyFlags |= BreakpadManager.MD_FB_PROC_SMAPS;
            }
            return true;
        }
        if (i == BR.requestsCountBadgeVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 16384;
            }
            return true;
        }
        if (i == BR.requestsCount) {
            synchronized (this) {
                this.mDirtyFlags |= 32768;
            }
            return true;
        }
        if (i == BR.filterIconVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= SegmentPool.MAX_SIZE;
            }
            return true;
        }
        if (i != BR.recentlyMetAppFilterIconVisibility) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 131072;
        }
        return true;
    }

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        String str;
        String str2;
        boolean z;
        int i;
        int i2;
        int i3;
        int i4;
        boolean z2;
        int i5;
        boolean z3;
        int i6;
        boolean z4;
        int i7;
        int i8;
        boolean z5;
        int i9;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        PeopleNavBarViewModel peopleNavBarViewModel = this.mViewModel;
        String str3 = null;
        if ((524287 & j) != 0) {
            i8 = ((j & 263169) == 0 || peopleNavBarViewModel == null) ? 0 : peopleNavBarViewModel.getRecentlyMetButtonVisibility();
            z = ((j & 262177) == 0 || peopleNavBarViewModel == null) ? false : peopleNavBarViewModel.getFriendsButtonSelected();
            z3 = ((j & 270337) == 0 || peopleNavBarViewModel == null) ? false : peopleNavBarViewModel.getRequestsButtonSelected();
            i6 = ((j & 262401) == 0 || peopleNavBarViewModel == null) ? 0 : peopleNavBarViewModel.getFollowersButtonVisibility();
            i5 = ((j & 266241) == 0 || peopleNavBarViewModel == null) ? 0 : peopleNavBarViewModel.getRequestsButtonVisibility();
            z2 = ((j & 262273) == 0 || peopleNavBarViewModel == null) ? false : peopleNavBarViewModel.getFollowingButtonSelected();
            z5 = ((j & 264193) == 0 || peopleNavBarViewModel == null) ? false : peopleNavBarViewModel.getRecentlyMetButtonSelected();
            i2 = ((j & 393217) == 0 || peopleNavBarViewModel == null) ? 0 : peopleNavBarViewModel.getRecentlyMetAppFilterIconVisibility();
            i = ((j & 262161) == 0 || peopleNavBarViewModel == null) ? 0 : peopleNavBarViewModel.getFriendsButtonVisibility();
            i9 = ((j & 278529) == 0 || peopleNavBarViewModel == null) ? 0 : peopleNavBarViewModel.getRequestsCountBadgeVisibility();
            str = ((j & 262153) == 0 || peopleNavBarViewModel == null) ? null : peopleNavBarViewModel.mFriendButtonText;
            i4 = ((j & 262209) == 0 || peopleNavBarViewModel == null) ? 0 : peopleNavBarViewModel.getFollowingButtonVisibility();
            z4 = ((j & 262657) == 0 || peopleNavBarViewModel == null) ? false : peopleNavBarViewModel.getFollowersButtonSelected();
            str2 = ((j & 294913) == 0 || peopleNavBarViewModel == null) ? null : peopleNavBarViewModel.mRequestsCount;
            i7 = ((j & 262149) == 0 || peopleNavBarViewModel == null) ? 0 : peopleNavBarViewModel.getFriendsTitleVisibility();
            if ((j & 262147) != 0 && peopleNavBarViewModel != null) {
                str3 = peopleNavBarViewModel.mFriendTitleText;
            }
            i3 = ((j & 327681) == 0 || peopleNavBarViewModel == null) ? 0 : peopleNavBarViewModel.getFilterIconVisibility();
        } else {
            str = null;
            str2 = null;
            z = false;
            i = 0;
            i2 = 0;
            i3 = 0;
            i4 = 0;
            z2 = false;
            i5 = 0;
            z3 = false;
            i6 = 0;
            z4 = false;
            i7 = 0;
            i8 = 0;
            z5 = false;
            i9 = 0;
        }
        if ((j & 393217) != 0) {
            this.filterRecentlyMetAppsButton.setVisibility(i2);
        }
        if ((j & 327681) != 0) {
            this.filterSelectorButtonGroup.setVisibility(i3);
        }
        if ((j & 262401) != 0) {
            this.followersButton.setVisibility(i6);
        }
        if ((j & 262657) != 0) {
            this.followersButton.setSelected(z4);
        }
        if ((j & 262209) != 0) {
            this.followingButton.setVisibility(i4);
        }
        if ((j & 262273) != 0) {
            this.followingButton.setSelected(z2);
        }
        if ((j & 266241) != 0) {
            this.friendRequestsButton.setVisibility(i5);
        }
        if ((j & 270337) != 0) {
            this.friendRequestsButton.setSelected(z3);
        }
        if ((j & 262153) != 0) {
            C3SF.A02(this.friendsButton, str);
        }
        if ((j & 262161) != 0) {
            this.friendsButton.setVisibility(i);
        }
        if ((j & 262177) != 0) {
            this.friendsButton.setSelected(z);
        }
        if ((262147 & j) != 0) {
            C3SF.A02(this.friendsTitle, str3);
        }
        if ((262149 & j) != 0) {
            this.friendsTitle.setVisibility(i7);
        }
        if ((j & 263169) != 0) {
            this.recentlyMetButton.setVisibility(i8);
        }
        if ((j & 264193) != 0) {
            this.recentlyMetButton.setSelected(z5);
        }
        if ((278529 & j) != 0) {
            this.requestsCountBadge.setVisibility(i9);
        }
        if ((j & 294913) != 0) {
            C3SF.A02(this.requestsCountBadge, str2);
        }
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((PeopleNavBarViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((PeopleNavBarViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.filter_selector_button_label, 10);
        A0O.put(R.id.filter_selector_button, 11);
    }

    public PeopleNavBarBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (OCButton) C3xa.A0N(objArr), (OCButton) objArr[11], (Group) C3xa.A0M(objArr), (OCTextView) objArr[10], C3xa.A0D(objArr), (OCButton) C1Gc.A0o(objArr), C3xa.A0F(objArr), (OCButton) C1Gd.A0i(objArr), C3xa.A0G(objArr), C3xa.A09(objArr), C3xa.A0E(objArr), (OCTextView) C3xa.A0L(objArr));
        this.mDirtyFlags = -1L;
        this.filterRecentlyMetAppsButton.setTag(null);
        this.filterSelectorButtonGroup.setTag(null);
        this.followersButton.setTag(null);
        this.followingButton.setTag(null);
        this.friendRequestsButton.setTag(null);
        this.friendsButton.setTag(null);
        this.friendsTitle.setTag(null);
        this.peopleNavBar.setTag(null);
        this.recentlyMetButton.setTag(null);
        this.requestsCountBadge.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public PeopleNavBarBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 12, sIncludes, sViewsWithIds));
    }
}
