package com.oculus.common.socialtablet.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.common.socialtablet.BR;
import com.oculus.common.socialtablet.navbar.SocialTabletSlimSideNavViewModel;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRecyclerView;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class SocialTabletSlimSideNavBindingImpl extends SocialTabletSlimSideNavBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds = null;
    public long mDirtyFlags;

    public SocialTabletSlimSideNavBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View[] viewArr, Object[] objArr) {
        super(interfaceC01260Cc, viewArr[0], 1, (OCRecyclerView) C1Gc.A0o(objArr), (View) C1Gd.A0i(objArr), (OCButton) objArr[1], (OCButton) objArr[0]);
        this.mDirtyFlags = -1L;
        this.groupsList.setTag(null);
        this.headerDivider.setTag(null);
        this.tabletSwitcherBlendedPeopleButton.setTag(null);
        this.tabletSwitcherPeopleHubButton.setTag(null);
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
            this.mDirtyFlags = 64L;
        }
        requestRebind();
    }

    @Override // com.oculus.common.socialtablet.databinding.SocialTabletSlimSideNavBinding
    public void setViewModel(@Nullable SocialTabletSlimSideNavViewModel socialTabletSlimSideNavViewModel) {
        updateRegistration(0, socialTabletSlimSideNavViewModel);
        this.mViewModel = socialTabletSlimSideNavViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    private boolean onChangeViewModel(SocialTabletSlimSideNavViewModel socialTabletSlimSideNavViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.isPeopleHubButtonSelected) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.currentTabletType) {
            synchronized (this) {
                this.mDirtyFlags |= 10;
            }
            return true;
        }
        if (i == BR.isPeopleHubButtonVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 20;
            }
            return true;
        }
        if (i == BR.isBlendedPeopleButtonSelected) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i != BR.blendedPeopleButtonDrawable) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 16;
        }
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:16:0x0032, code lost:
    
        if (r9 != 0) goto L17;
     */
    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C3xa
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void executeBindings() {
        /*
            r21 = this;
            r6 = r21
            monitor-enter(r6)
            long r3 = r6.mDirtyFlags     // Catch: java.lang.Throwable -> L8b
            r1 = 0
            r6.mDirtyFlags = r1     // Catch: java.lang.Throwable -> L8b
            monitor-exit(r6)     // Catch: java.lang.Throwable -> L8b
            r10 = 0
            com.oculus.common.socialtablet.navbar.SocialTabletSlimSideNavViewModel r12 = r6.mViewModel
            r7 = 127(0x7f, double:6.27E-322)
            long r7 = r7 & r3
            r19 = 67
            r17 = 81
            r15 = 69
            r13 = 73
            r11 = 0
            int r0 = (r7 > r1 ? 1 : (r7 == r1 ? 0 : -1))
            if (r0 == 0) goto L88
            long r7 = r3 & r15
            int r0 = (r7 > r1 ? 1 : (r7 == r1 ? 0 : -1))
            if (r0 == 0) goto L34
            if (r12 == 0) goto L86
            boolean r9 = r12.mIsPeopleHubButtonVisible
        L27:
            int r0 = (r7 > r1 ? 1 : (r7 == r1 ? 0 : -1))
            if (r0 == 0) goto L30
            long r7 = kotlin.C3xa.A02(r9)
            long r3 = r3 | r7
        L30:
            r5 = 8
            if (r9 == 0) goto L35
        L34:
            r5 = 0
        L35:
            long r7 = r3 & r19
            int r0 = (r7 > r1 ? 1 : (r7 == r1 ? 0 : -1))
            if (r0 == 0) goto L84
            if (r12 == 0) goto L84
            boolean r9 = r12.getIsPeopleHubButtonSelected()
        L41:
            long r7 = r3 & r17
            int r0 = (r7 > r1 ? 1 : (r7 == r1 ? 0 : -1))
            if (r0 == 0) goto L4d
            if (r12 == 0) goto L4d
            android.graphics.drawable.Drawable r10 = r12.getBlendedPeopleButtonDrawable()
        L4d:
            long r7 = r3 & r13
            int r0 = (r7 > r1 ? 1 : (r7 == r1 ? 0 : -1))
            if (r0 == 0) goto L59
            if (r12 == 0) goto L59
            boolean r11 = r12.getIsBlendedPeopleButtonSelected()
        L59:
            long r13 = r13 & r3
            int r0 = (r13 > r1 ? 1 : (r13 == r1 ? 0 : -1))
            if (r0 == 0) goto L63
            com.oculus.ocui.OCButton r0 = r6.tabletSwitcherBlendedPeopleButton
            r0.setSelected(r11)
        L63:
            long r17 = r17 & r3
            int r0 = (r17 > r1 ? 1 : (r17 == r1 ? 0 : -1))
            if (r0 == 0) goto L6e
            com.oculus.ocui.OCButton r0 = r6.tabletSwitcherBlendedPeopleButton
            r0.setDrawableCenter(r10)
        L6e:
            long r19 = r19 & r3
            int r0 = (r19 > r1 ? 1 : (r19 == r1 ? 0 : -1))
            if (r0 == 0) goto L79
            com.oculus.ocui.OCButton r0 = r6.tabletSwitcherPeopleHubButton
            r0.setSelected(r9)
        L79:
            long r3 = r3 & r15
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 == 0) goto L83
            com.oculus.ocui.OCButton r0 = r6.tabletSwitcherPeopleHubButton
            r0.setVisibility(r5)
        L83:
            return
        L84:
            r9 = 0
            goto L41
        L86:
            r9 = 0
            goto L27
        L88:
            r5 = 0
            r9 = 0
            goto L59
        L8b:
            r0 = move-exception
            monitor-exit(r6)     // Catch: java.lang.Throwable -> L8b
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.socialtablet.databinding.SocialTabletSlimSideNavBindingImpl.executeBindings():void");
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((SocialTabletSlimSideNavViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((SocialTabletSlimSideNavViewModel) obj);
        return true;
    }

    public SocialTabletSlimSideNavBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View[] viewArr) {
        this(interfaceC01260Cc, viewArr, C3xa.mapBindings(interfaceC01260Cc, viewArr, 4, sIncludes, sViewsWithIds));
    }
}
