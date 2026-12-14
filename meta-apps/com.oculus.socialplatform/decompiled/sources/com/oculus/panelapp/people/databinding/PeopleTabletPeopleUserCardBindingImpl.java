package com.oculus.panelapp.people.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.facebook.breakpad.BreakpadManager;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.people.BR;
import com.oculus.panelapp.people.views.PeopleUserCardViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;
import okio.SegmentPool;

/* loaded from: classes2.dex */
public class PeopleTabletPeopleUserCardBindingImpl extends PeopleTabletPeopleUserCardBinding {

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
            this.mDirtyFlags = 131072L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.people.databinding.PeopleTabletPeopleUserCardBinding
    public void setViewModel(@Nullable PeopleUserCardViewModel peopleUserCardViewModel) {
        updateRegistration(0, peopleUserCardViewModel);
        this.mViewModel = peopleUserCardViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        C3xa.A0P(this);
        super.requestRebind();
    }

    private boolean onChangeViewModel(PeopleUserCardViewModel peopleUserCardViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.brandIcon) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.brandIconVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.lastActiveTime) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.displayNameText) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.subtitleRowVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.paddingTop) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.paddingBottom) {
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
        if (i == BR.ctaIcon) {
            synchronized (this) {
                this.mDirtyFlags |= 1024;
            }
            return true;
        }
        if (i == BR.leftCtaIcon) {
            synchronized (this) {
                this.mDirtyFlags |= BreakpadManager.MD_FB_WITH_UNWINDSTACK_STREAM;
            }
            return true;
        }
        if (i == BR.rightCtaIcon) {
            synchronized (this) {
                this.mDirtyFlags |= BreakpadManager.MD_FB_INSTALL_ALT_STACK;
            }
            return true;
        }
        if (i == BR.presenceIcon) {
            synchronized (this) {
                this.mDirtyFlags |= BreakpadManager.MD_FB_PROC_SMAPS;
            }
            return true;
        }
        if (i == BR.onlineSubtitleColor) {
            synchronized (this) {
                this.mDirtyFlags |= 16384;
            }
            return true;
        }
        if (i == BR.presenceIconVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 32768;
            }
            return true;
        }
        if (i != BR.subtitleText) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= SegmentPool.MAX_SIZE;
        }
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:44:0x00bc, code lost:
    
        if (r11 == null) goto L45;
     */
    @Override // kotlin.C3xa
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void executeBindings() {
        /*
            Method dump skipped, instructions count: 660
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.databinding.PeopleTabletPeopleUserCardBindingImpl.executeBindings():void");
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((PeopleUserCardViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((PeopleUserCardViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.profile_photo, 10);
        A0O.put(R.id.cta_row, 11);
        A0O.put(R.id.cta_left_button_overlay, 12);
        A0O.put(R.id.cta_loading_spinner, 13);
        A0O.put(R.id.secondary_cta_button, 14);
        A0O.put(R.id.secondary_cta_button_loading_spinner, 15);
        A0O.put(R.id.presence_info, 16);
        A0O.put(R.id.card_hover_overlay, 17);
    }

    public PeopleTabletPeopleUserCardBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (OCTextView) C1Gd.A0j(objArr), (ImageView) C1Gd.A0h(objArr), (View) objArr[17], (OCButton) C3xa.A0J(objArr), (OCButton) C3xa.A0K(objArr), (View) objArr[12], (OCSpinner) objArr[13], (OCButton) C3xa.A0L(objArr), (View) objArr[11], (OCTextView) C1Gc.A0o(objArr), (OCTextView) C1Gd.A0i(objArr), C3xa.A08(objArr), (ImageView) C3xa.A0M(objArr), (LinearLayout) objArr[16], (ImageView) objArr[10], (OCButton) objArr[14], (OCSpinner) objArr[15], (OCTextView) C3xa.A0N(objArr));
        this.mDirtyFlags = -1L;
        this.alias.setTag(null);
        this.brandIcon.setTag(null);
        this.ctaButton.setTag(null);
        this.ctaLeftButton.setTag(null);
        this.ctaRightButton.setTag(null);
        this.displayName.setTag(null);
        this.lastActiveTime.setTag(null);
        this.peopleUserCard.setTag(null);
        this.presenceIcon.setTag(null);
        this.subtitle.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public PeopleTabletPeopleUserCardBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 18, sIncludes, sViewsWithIds));
    }
}
