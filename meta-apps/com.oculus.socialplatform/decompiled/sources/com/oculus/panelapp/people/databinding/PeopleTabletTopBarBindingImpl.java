package com.oculus.panelapp.people.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.facebook.breakpad.BreakpadManager;
import com.oculus.common.socialtablet.searchbar.SocialTabletSearchbar;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.people.BR;
import com.oculus.panelapp.people.views.OCSearchButton;
import com.oculus.panelapp.people.views.PeopleTabletTopBarViewModel;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class PeopleTabletTopBarBindingImpl extends PeopleTabletTopBarBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds = null;
    public long mDirtyFlags;

    public PeopleTabletTopBarBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View[] viewArr, Object[] objArr) {
        super(interfaceC01260Cc, viewArr[0], 1, (LinearLayout) C1Gc.A0o(objArr), (OCButton) C3xa.A0N(objArr), C3xa.A0F(objArr), (View) C3xa.A0L(objArr), (OCButton) C3xa.A0M(objArr), (OCTextView) objArr[0], C3xa.A0D(objArr), (OCSearchButton) C1Gd.A0i(objArr), C3xa.A0E(objArr), (OCButton) objArr[11], (OCButton) objArr[10], (SocialTabletSearchbar) objArr[1]);
        this.mDirtyFlags = -1L;
        this.buttonsLayout.setTag(null);
        this.connectionTextButton.setTag(null);
        this.connectionsButton.setTag(null);
        this.connectionsButtonBadge.setTag(null);
        this.followListButton.setTag(null);
        this.peopleTitle.setTag(null);
        this.searchButton.setTag(null);
        this.searchButtonQds.setTag(null);
        this.searchTextButton.setTag(null);
        this.settingsButton.setTag(null);
        this.startPartyButton.setTag(null);
        this.upsellSearch.setTag(null);
        setRootTag(viewArr);
        invalidateAll();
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
            this.mDirtyFlags = BreakpadManager.MD_FB_PROC_SMAPS;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.people.databinding.PeopleTabletTopBarBinding
    public void setViewModel(@Nullable PeopleTabletTopBarViewModel peopleTabletTopBarViewModel) {
        updateRegistration(0, peopleTabletTopBarViewModel);
        this.mViewModel = peopleTabletTopBarViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        C3xa.A0P(this);
        super.requestRebind();
    }

    private boolean onChangeViewModel(PeopleTabletTopBarViewModel peopleTabletTopBarViewModel, int i) {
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
        if (i == BR.searchTitleVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.upsellSearchVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.searchBarHint) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.upsellSearchQdsVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.searchIconVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.searchTextButtonVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i == BR.connectionsIconVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 256;
            }
            return true;
        }
        if (i == BR.followListButtonVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 512;
            }
            return true;
        }
        if (i == BR.connectionsTextButtonVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 1024;
            }
            return true;
        }
        if (i == BR.startPartyButtonVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= BreakpadManager.MD_FB_WITH_UNWINDSTACK_STREAM;
            }
            return true;
        }
        if (i != BR.settingsButtonVisibility) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= BreakpadManager.MD_FB_INSTALL_ALT_STACK;
        }
        return true;
    }

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        String str;
        int i;
        int i2;
        int i3;
        int i4;
        int i5;
        int i6;
        int i7;
        int i8;
        int i9;
        int i10;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        PeopleTabletTopBarViewModel peopleTabletTopBarViewModel = this.mViewModel;
        String str2 = null;
        if ((16383 & j) != 0) {
            str = ((j & 8195) == 0 || peopleTabletTopBarViewModel == null) ? null : peopleTabletTopBarViewModel.mTitleText;
            i4 = ((j & 8225) == 0 || peopleTabletTopBarViewModel == null) ? 0 : peopleTabletTopBarViewModel.mUpsellSearchQdsVisibility.visibility;
            i6 = ((j & 8449) == 0 || peopleTabletTopBarViewModel == null) ? 0 : peopleTabletTopBarViewModel.mConnectionsIconVisibility.visibility;
            i3 = ((j & 8257) == 0 || peopleTabletTopBarViewModel == null) ? 0 : peopleTabletTopBarViewModel.mSearchIconVisibility.visibility;
            i10 = ((j & 8201) == 0 || peopleTabletTopBarViewModel == null) ? 0 : peopleTabletTopBarViewModel.mUpsellSearchVisibility.visibility;
            i9 = ((j & 10241) == 0 || peopleTabletTopBarViewModel == null) ? 0 : peopleTabletTopBarViewModel.mStartPartyButtonVisibility.visibility;
            i5 = ((j & 8321) == 0 || peopleTabletTopBarViewModel == null) ? 0 : peopleTabletTopBarViewModel.mSearchTextButtonVisibility.visibility;
            i8 = ((j & 12289) == 0 || peopleTabletTopBarViewModel == null) ? 0 : peopleTabletTopBarViewModel.mSettingsButtonVisibility.visibility;
            i = ((j & 9217) == 0 || peopleTabletTopBarViewModel == null) ? 0 : peopleTabletTopBarViewModel.mConnectionsTextButtonVisibility.visibility;
            i7 = ((j & 8705) == 0 || peopleTabletTopBarViewModel == null) ? 0 : peopleTabletTopBarViewModel.mFollowListButtonVisibility.visibility;
            if ((j & 8209) != 0 && peopleTabletTopBarViewModel != null) {
                str2 = peopleTabletTopBarViewModel.getSearchBarHint();
            }
            i2 = ((j & 8197) == 0 || peopleTabletTopBarViewModel == null) ? 0 : peopleTabletTopBarViewModel.mSearchTitleVisibility.visibility;
        } else {
            str = null;
            i = 0;
            i2 = 0;
            i3 = 0;
            i4 = 0;
            i5 = 0;
            i6 = 0;
            i7 = 0;
            i8 = 0;
            i9 = 0;
            i10 = 0;
        }
        if ((j & 9217) != 0) {
            this.connectionTextButton.setVisibility(i);
        }
        if ((j & 8449) != 0) {
            this.connectionsButton.setVisibility(i6);
            this.connectionsButtonBadge.setVisibility(i6);
        }
        if ((j & 8705) != 0) {
            this.followListButton.setVisibility(i7);
        }
        if ((j & 8195) != 0) {
            C3SF.A02(this.peopleTitle, str);
        }
        if ((j & 8197) != 0) {
            this.peopleTitle.setVisibility(i2);
        }
        if ((j & 8257) != 0) {
            this.searchButton.setVisibility(i3);
        }
        if ((8209 & j) != 0) {
            this.searchButtonQds.setHint(str2);
        }
        if ((j & 8225) != 0) {
            this.searchButtonQds.setVisibility(i4);
        }
        if ((8321 & j) != 0) {
            this.searchTextButton.setVisibility(i5);
        }
        if ((12289 & j) != 0) {
            this.settingsButton.setVisibility(i8);
        }
        if ((10241 & j) != 0) {
            this.startPartyButton.setVisibility(i9);
        }
        if ((j & 8201) != 0) {
            this.upsellSearch.setVisibility(i10);
        }
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((PeopleTabletTopBarViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((PeopleTabletTopBarViewModel) obj);
        return true;
    }

    public PeopleTabletTopBarBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View[] viewArr) {
        this(interfaceC01260Cc, viewArr, C3xa.mapBindings(interfaceC01260Cc, viewArr, 12, sIncludes, sViewsWithIds));
    }
}
