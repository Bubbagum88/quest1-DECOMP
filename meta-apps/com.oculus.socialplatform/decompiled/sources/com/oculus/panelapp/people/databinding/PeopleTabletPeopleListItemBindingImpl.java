package com.oculus.panelapp.people.databinding;

import android.content.res.ColorStateList;
import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.facebook.breakpad.BreakpadManager;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.people.BR;
import com.oculus.panelapp.people.views.UserViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3SE;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;
import okhttp3.internal.ws.WebSocketProtocol;

/* loaded from: classes2.dex */
public class PeopleTabletPeopleListItemBindingImpl extends PeopleTabletPeopleListItemBinding {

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
            this.mDirtyFlags = 32768L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.people.databinding.PeopleTabletPeopleListItemBinding
    public void setViewModel(@Nullable UserViewModel userViewModel) {
        updateRegistration(0, userViewModel);
        this.mViewModel = userViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        C3xa.A0P(this);
        super.requestRebind();
    }

    private boolean onChangeViewModel(UserViewModel userViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.lastActiveTime) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.lastActiveTimeVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.nameIconVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 24;
            }
            return true;
        }
        if (i == BR.namePaddingStart) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.nameText) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.brandIcon) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.brandIconVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i == BR.aliasText) {
            synchronized (this) {
                this.mDirtyFlags |= 256;
            }
            return true;
        }
        if (i == BR.aliasVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 512;
            }
            return true;
        }
        if (i == BR.presenceIcon) {
            synchronized (this) {
                this.mDirtyFlags |= 1024;
            }
            return true;
        }
        if (i == BR.subtitleTextColor) {
            synchronized (this) {
                this.mDirtyFlags |= BreakpadManager.MD_FB_WITH_UNWINDSTACK_STREAM;
            }
            return true;
        }
        if (i == BR.presenceIconVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= BreakpadManager.MD_FB_INSTALL_ALT_STACK;
            }
            return true;
        }
        if (i == BR.subtitleText) {
            synchronized (this) {
                this.mDirtyFlags |= BreakpadManager.MD_FB_PROC_SMAPS;
            }
            return true;
        }
        if (i != BR.isSubtitleVisible) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 16384;
        }
        return true;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        String str;
        Drawable drawable;
        String str2;
        String str3;
        Drawable drawable2;
        int i;
        int i2;
        int i3;
        int i4;
        int i5;
        int i6;
        int i7;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        UserViewModel userViewModel = this.mViewModel;
        String str4 = null;
        int i8 = 0;
        if ((WebSocketProtocol.PAYLOAD_SHORT_MAX & j) != 0) {
            i7 = ((j & 36865) == 0 || userViewModel == null) ? 0 : userViewModel.mPresenceIconVisibility;
            i3 = ((j & 32777) == 0 || userViewModel == null) ? 0 : C1Gc.A00(userViewModel.mShowNameIcon ? 1 : 0);
            str3 = ((j & 32801) == 0 || userViewModel == null) ? null : userViewModel.mNameText;
            i5 = ((j & 34817) == 0 || userViewModel == null) ? 0 : userViewModel.getSubtitleTextColor();
            i = ((j & 33281) == 0 || userViewModel == null) ? 0 : C1Gc.A00(userViewModel.mShowAlias ? 1 : 0);
            str2 = ((j & 32771) == 0 || userViewModel == null) ? null : userViewModel.mLastActiveTime;
            str = ((j & 33025) == 0 || userViewModel == null) ? null : userViewModel.mAlias;
            i4 = ((j & 32773) == 0 || userViewModel == null) ? 0 : userViewModel.getLastActiveTimeVisibility();
            i2 = ((j & 32897) == 0 || userViewModel == null) ? 0 : C1Gc.A00(userViewModel.mShowBrandIcon ? 1 : 0);
            drawable2 = ((j & 33793) == 0 || userViewModel == null) ? null : userViewModel.mPresenceIcon;
            drawable = ((j & 32833) == 0 || userViewModel == null) ? null : userViewModel.mBrandIcon;
            if ((j & 40961) != 0 && userViewModel != null) {
                str4 = userViewModel.mSubtitleText;
            }
            i6 = ((j & 32785) == 0 || userViewModel == null) ? 0 : userViewModel.getNamePaddingStart();
            long j2 = j & 49153;
            if (j2 != 0) {
                int A1Z = userViewModel != null ? C1Ge.A1Z(userViewModel.mSubtitleText) : 0;
                if (j2 != 0) {
                    j |= C3xa.A05(A1Z);
                }
                if (A1Z == 0) {
                    i8 = 8;
                }
            }
        } else {
            str = null;
            drawable = null;
            str2 = null;
            str3 = null;
            drawable2 = null;
            i = 0;
            i2 = 0;
            i3 = 0;
            i4 = 0;
            i5 = 0;
            i6 = 0;
            i7 = 0;
        }
        if ((j & 32768) != 0 && C3xa.SDK_INT >= 11) {
            this.alias.setAlpha(1.0f);
            this.icon.setAlpha(1.0f);
            this.name.setAlpha(1.0f);
            this.subtitle.setAlpha(1.0f);
        }
        if ((j & 33025) != 0) {
            C3SF.A02(this.alias, str);
        }
        if ((j & 33281) != 0) {
            this.alias.setVisibility(i);
        }
        if ((j & 32833) != 0) {
            this.brandIcon.setImageDrawable(drawable);
        }
        if ((j & 32897) != 0) {
            this.brandIcon.setVisibility(i2);
        }
        if ((j & 32777) != 0) {
            this.fbUserIcon.setVisibility(i3);
        }
        if ((j & 32771) != 0) {
            C3SF.A02(this.lastActiveTime, str2);
        }
        if ((j & 32773) != 0) {
            this.lastActiveTime.setVisibility(i4);
        }
        if ((32785 & j) != 0) {
            OCTextView oCTextView = this.name;
            oCTextView.setPaddingRelative(C3SE.A00(i6), oCTextView.getPaddingTop(), oCTextView.getPaddingEnd(), oCTextView.getPaddingBottom());
        }
        if ((j & 32801) != 0) {
            C3SF.A02(this.name, str3);
        }
        if ((33793 & j) != 0) {
            this.presenceIcon.setImageDrawable(drawable2);
        }
        if ((j & 34817) != 0) {
            if (C3xa.SDK_INT >= 21) {
                this.presenceIcon.setImageTintList(ColorStateList.valueOf(i5));
            }
            this.subtitle.setTextColor(i5);
        }
        if ((j & 36865) != 0) {
            this.presenceIcon.setVisibility(i7);
        }
        if ((40961 & j) != 0) {
            C3SF.A02(this.subtitle, str4);
        }
        if ((j & 49153) != 0) {
            this.subtitle.setVisibility(i8);
        }
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((UserViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((UserViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.cta_row, 9);
        A0O.put(R.id.cta_left_button, 10);
        A0O.put(R.id.cta_middle_button, 11);
        A0O.put(R.id.cta_left_rectangular_button, 12);
        A0O.put(R.id.cta_middle_rectangular_button, 13);
        A0O.put(R.id.secondary_cta_button, 14);
        A0O.put(R.id.cta_loading_spinner, 15);
    }

    public PeopleTabletPeopleListItemBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (OCTextView) C3xa.A0K(objArr), (ImageView) C3xa.A0J(objArr), (OCButton) objArr[10], (OCButton) objArr[12], (OCSpinner) objArr[15], (OCButton) objArr[11], (OCButton) objArr[13], (View) C3xa.A0N(objArr), (ImageView) C1Gc.A0o(objArr), (ImageView) C1Gd.A0h(objArr), (OCTextView) C1Gd.A0i(objArr), (OCTextView) C1Gd.A0j(objArr), C3xa.A08(objArr), (ImageView) C3xa.A0L(objArr), (OCButton) objArr[14], (OCTextView) C3xa.A0M(objArr));
        this.mDirtyFlags = -1L;
        this.alias.setTag(null);
        this.brandIcon.setTag(null);
        this.fbUserIcon.setTag(null);
        this.icon.setTag(null);
        this.lastActiveTime.setTag(null);
        this.name.setTag(null);
        this.peopleListItem.setTag(null);
        this.presenceIcon.setTag(null);
        this.subtitle.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public PeopleTabletPeopleListItemBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 16, sIncludes, sViewsWithIds));
    }
}
