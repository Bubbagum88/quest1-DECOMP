package com.oculus.common.socialtablet.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.facebook.breakpad.BreakpadManager;
import com.oculus.common.socialtablet.BR;
import com.oculus.common.socialtablet.navbar.SocialTabletBlendedPeopleSideNavViewModel;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class SocialTabletBlendedPeopleSideNavBindingImpl extends SocialTabletBlendedPeopleSideNavBinding {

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
            this.mDirtyFlags = BreakpadManager.MD_FB_INSTALL_ALT_STACK;
        }
        requestRebind();
    }

    @Override // com.oculus.common.socialtablet.databinding.SocialTabletBlendedPeopleSideNavBinding
    public void setViewModel(@Nullable SocialTabletBlendedPeopleSideNavViewModel socialTabletBlendedPeopleSideNavViewModel) {
        updateRegistration(0, socialTabletBlendedPeopleSideNavViewModel);
        this.mViewModel = socialTabletBlendedPeopleSideNavViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    private boolean onChangeViewModel(SocialTabletBlendedPeopleSideNavViewModel socialTabletBlendedPeopleSideNavViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.activeCallIconDrawable) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.callVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.peopleHomeVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.peopleVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.partiesVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.messengerVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.ocChatVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i == BR.ocChatDrawable) {
            synchronized (this) {
                this.mDirtyFlags |= 256;
            }
            return true;
        }
        if (i == BR.communicatorVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 512;
            }
            return true;
        }
        if (i == BR.debugSpApkVersionText) {
            synchronized (this) {
                this.mDirtyFlags |= 1024;
            }
            return true;
        }
        if (i != BR.debugSpApkVersionVisibility) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= BreakpadManager.MD_FB_WITH_UNWINDSTACK_STREAM;
        }
        return true;
    }

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        String str;
        Drawable drawable;
        int i;
        int i2;
        int i3;
        int i4;
        int i5;
        int i6;
        int i7;
        int i8;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        SocialTabletBlendedPeopleSideNavViewModel socialTabletBlendedPeopleSideNavViewModel = this.mViewModel;
        Drawable drawable2 = null;
        if ((8191 & j) != 0) {
            drawable = ((j & 4353) == 0 || socialTabletBlendedPeopleSideNavViewModel == null) ? null : socialTabletBlendedPeopleSideNavViewModel.getOcChatDrawable();
            i4 = ((j & 4113) == 0 || socialTabletBlendedPeopleSideNavViewModel == null) ? 0 : socialTabletBlendedPeopleSideNavViewModel.getPeopleVisibility();
            i = ((j & 4101) == 0 || socialTabletBlendedPeopleSideNavViewModel == null) ? 0 : socialTabletBlendedPeopleSideNavViewModel.getCallVisibility();
            str = ((j & 5121) == 0 || socialTabletBlendedPeopleSideNavViewModel == null) ? null : socialTabletBlendedPeopleSideNavViewModel.getDebugSpApkVersionText();
            i6 = ((j & 4609) == 0 || socialTabletBlendedPeopleSideNavViewModel == null) ? 0 : socialTabletBlendedPeopleSideNavViewModel.getCommunicatorVisibility();
            if ((j & 4099) != 0 && socialTabletBlendedPeopleSideNavViewModel != null) {
                drawable2 = socialTabletBlendedPeopleSideNavViewModel.getActiveCallIconDrawable();
            }
            i5 = ((j & 4225) == 0 || socialTabletBlendedPeopleSideNavViewModel == null) ? 0 : socialTabletBlendedPeopleSideNavViewModel.getOcChatVisibility();
            i8 = ((j & 4105) == 0 || socialTabletBlendedPeopleSideNavViewModel == null) ? 0 : socialTabletBlendedPeopleSideNavViewModel.getPeopleHomeVisibility();
            i2 = ((j & 4161) == 0 || socialTabletBlendedPeopleSideNavViewModel == null) ? 0 : socialTabletBlendedPeopleSideNavViewModel.getMessengerVisibility();
            i3 = ((j & 6145) == 0 || socialTabletBlendedPeopleSideNavViewModel == null) ? 0 : C1Gc.A00(socialTabletBlendedPeopleSideNavViewModel.mShouldShowDebugSpApkVersion ? 1 : 0);
            i7 = ((j & 4129) == 0 || socialTabletBlendedPeopleSideNavViewModel == null) ? 0 : socialTabletBlendedPeopleSideNavViewModel.getPartiesVisibility();
        } else {
            str = null;
            drawable = null;
            i = 0;
            i2 = 0;
            i3 = 0;
            i4 = 0;
            i5 = 0;
            i6 = 0;
            i7 = 0;
            i8 = 0;
        }
        if ((j & 5121) != 0) {
            C3SF.A02(this.debugSpApkVersion, str);
        }
        if ((j & 6145) != 0) {
            this.debugSpApkVersion.setVisibility(i3);
        }
        if ((j & 4113) != 0) {
            this.sideNavBlendedPeopleButton.setVisibility(i4);
        }
        if ((j & 4099) != 0) {
            this.sideNavCallButton.setBackground(drawable2);
        }
        if ((j & 4101) != 0) {
            this.sideNavCallButton.setVisibility(i);
        }
        if ((j & 4161) != 0) {
            this.sideNavFbMessengerBadge.setVisibility(i2);
            this.sideNavFbMessengerButton.setVisibility(i2);
        }
        if ((4225 & j) != 0) {
            this.sideNavOcChatsBadge.setVisibility(i5);
            this.sideNavOcChatsButton.setVisibility(i5);
        }
        if ((j & 4353) != 0) {
            this.sideNavOcChatsButton.setDrawableCenter(drawable);
            this.sideNavOcCommunicatorButton.setDrawableCenter(drawable);
        }
        if ((j & 4609) != 0) {
            this.sideNavOcCommunicatorBadge.setVisibility(i6);
            this.sideNavOcCommunicatorButton.setVisibility(i6);
        }
        if ((4129 & j) != 0) {
            this.sideNavPartiesButton.setVisibility(i7);
        }
        if ((j & 4105) != 0) {
            this.sideNavPeopleHomeButton.setVisibility(i8);
        }
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((SocialTabletBlendedPeopleSideNavViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((SocialTabletBlendedPeopleSideNavViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.side_nav_blended_settings_button, 12);
    }

    public SocialTabletBlendedPeopleSideNavBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, C3xa.A08(objArr), (OCTextView) objArr[11], (OCButton) C1Gc.A0o(objArr), (OCButton) objArr[12], (OCButton) C1Gd.A0h(objArr), (View) C3xa.A0K(objArr), (OCButton) C3xa.A0J(objArr), (View) C3xa.A0M(objArr), (OCButton) C3xa.A0L(objArr), (View) objArr[10], (OCButton) C3xa.A0N(objArr), (OCButton) C1Gd.A0j(objArr), (OCButton) C1Gd.A0i(objArr));
        this.mDirtyFlags = -1L;
        this.blendedSideNav.setTag(null);
        this.debugSpApkVersion.setTag(null);
        this.sideNavBlendedPeopleButton.setTag(null);
        this.sideNavCallButton.setTag(null);
        this.sideNavFbMessengerBadge.setTag(null);
        this.sideNavFbMessengerButton.setTag(null);
        this.sideNavOcChatsBadge.setTag(null);
        this.sideNavOcChatsButton.setTag(null);
        this.sideNavOcCommunicatorBadge.setTag(null);
        this.sideNavOcCommunicatorButton.setTag(null);
        this.sideNavPartiesButton.setTag(null);
        this.sideNavPeopleHomeButton.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public SocialTabletBlendedPeopleSideNavBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 13, sIncludes, sViewsWithIds));
    }
}
