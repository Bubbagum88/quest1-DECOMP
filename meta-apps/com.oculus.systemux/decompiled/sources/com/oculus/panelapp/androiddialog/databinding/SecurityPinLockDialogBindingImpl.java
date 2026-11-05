package com.oculus.panelapp.androiddialog.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.androiddialog.BR;
import com.oculus.panelapp.androiddialog.dialogs.security.SecurityLockDialog;
import com.oculus.panelapp.androiddialog.dialogs.security.SecurityPinViewModel;
import com.oculus.panelapp.androiddialog.dialogs.security.lockpinview.SecurityLockPinView;

/* loaded from: classes.dex */
public class SecurityPinLockDialogBindingImpl extends SecurityPinLockDialogBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = null;
    private long mDirtyFlags;

    @NonNull
    private final SecurityLockDialog mboundView0;

    public SecurityPinLockDialogBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 4, sIncludes, sViewsWithIds));
    }

    private SecurityPinLockDialogBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (OCBackButton) objArr[2], (OCButton) objArr[3], (SecurityLockPinView) objArr[1]);
        this.mDirtyFlags = -1L;
        this.backButton.setTag(null);
        this.mboundView0 = (SecurityLockDialog) objArr[0];
        this.mboundView0.setTag(null);
        this.secondaryButton.setTag(null);
        this.securityPinView.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 16L;
        }
        requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean hasPendingBindings() {
        synchronized (this) {
            return this.mDirtyFlags != 0;
        }
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((SecurityPinViewModel) obj);
        return true;
    }

    @Override // com.oculus.panelapp.androiddialog.databinding.SecurityPinLockDialogBinding
    public void setViewModel(@Nullable SecurityPinViewModel securityPinViewModel) {
        updateRegistration(0, securityPinViewModel);
        this.mViewModel = securityPinViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((SecurityPinViewModel) obj, i2);
    }

    private boolean onChangeViewModel(SecurityPinViewModel securityPinViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.isForgotStepsVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.isBackButtonVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i != BR.secondaryButtonText) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:26:0x004a A[PHI: r2
      0x004a: PHI (r2v3 long) = (r2v0 long), (r2v7 long) binds: [B:13:0x002d, B:23:0x0044] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:29:0x0051  */
    @Override // androidx.databinding.ViewDataBinding
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected void executeBindings() {
        /*
            r19 = this;
            r1 = r19
            monitor-enter(r19)
            long r2 = r1.mDirtyFlags     // Catch: java.lang.Throwable -> L91
            r4 = 0
            r1.mDirtyFlags = r4     // Catch: java.lang.Throwable -> L91
            monitor-exit(r19)     // Catch: java.lang.Throwable -> L91
            r0 = 0
            com.oculus.panelapp.androiddialog.dialogs.security.SecurityPinViewModel r6 = r1.mViewModel
            r7 = 31
            long r7 = r7 & r2
            r9 = 19
            r11 = 25
            r13 = 21
            r15 = 0
            int r16 = (r7 > r4 ? 1 : (r7 == r4 ? 0 : -1))
            if (r16 == 0) goto L6b
            long r7 = r2 & r11
            int r16 = (r7 > r4 ? 1 : (r7 == r4 ? 0 : -1))
            if (r16 == 0) goto L27
            if (r6 == 0) goto L27
            java.lang.String r0 = r6.getSecondaryButtonText()
        L27:
            long r7 = r2 & r13
            r16 = 8
            int r17 = (r7 > r4 ? 1 : (r7 == r4 ? 0 : -1))
            if (r17 == 0) goto L4a
            if (r6 == 0) goto L36
            boolean r17 = r6.getIsBackButtonVisible()
            goto L38
        L36:
            r17 = 0
        L38:
            int r18 = (r7 > r4 ? 1 : (r7 == r4 ? 0 : -1))
            if (r18 == 0) goto L44
            if (r17 == 0) goto L41
            r7 = 64
            goto L43
        L41:
            r7 = 32
        L43:
            long r2 = r2 | r7
        L44:
            if (r17 == 0) goto L47
            goto L4a
        L47:
            r7 = 8
            goto L4b
        L4a:
            r7 = 0
        L4b:
            long r17 = r2 & r9
            int r8 = (r17 > r4 ? 1 : (r17 == r4 ? 0 : -1))
            if (r8 == 0) goto L6c
            if (r6 == 0) goto L58
            boolean r6 = r6.getIsForgotStepsVisible()
            goto L59
        L58:
            r6 = 0
        L59:
            int r8 = (r17 > r4 ? 1 : (r17 == r4 ? 0 : -1))
            if (r8 == 0) goto L66
            if (r6 == 0) goto L62
            r17 = 256(0x100, double:1.265E-321)
            goto L64
        L62:
            r17 = 128(0x80, double:6.3E-322)
        L64:
            long r2 = r2 | r17
        L66:
            if (r6 == 0) goto L6c
            r15 = 8
            goto L6c
        L6b:
            r7 = 0
        L6c:
            long r13 = r13 & r2
            int r6 = (r13 > r4 ? 1 : (r13 == r4 ? 0 : -1))
            if (r6 == 0) goto L76
            com.oculus.ocui.OCBackButton r6 = r1.backButton
            r6.setVisibility(r7)
        L76:
            long r6 = r2 & r11
            int r8 = (r6 > r4 ? 1 : (r6 == r4 ? 0 : -1))
            if (r8 == 0) goto L81
            com.oculus.ocui.OCButton r6 = r1.secondaryButton
            androidx.databinding.adapters.TextViewBindingAdapter.setText(r6, r0)
        L81:
            long r2 = r2 & r9
            int r0 = (r2 > r4 ? 1 : (r2 == r4 ? 0 : -1))
            if (r0 == 0) goto L90
            com.oculus.ocui.OCButton r0 = r1.secondaryButton
            r0.setVisibility(r15)
            com.oculus.panelapp.androiddialog.dialogs.security.lockpinview.SecurityLockPinView r0 = r1.securityPinView
            r0.setVisibility(r15)
        L90:
            return
        L91:
            r0 = move-exception
            monitor-exit(r19)     // Catch: java.lang.Throwable -> L91
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.androiddialog.databinding.SecurityPinLockDialogBindingImpl.executeBindings():void");
    }
}
