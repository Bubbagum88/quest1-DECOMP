package com.oculus.panelapp.settings.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.settings.BR;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.ui.AndroidSettingsViewModel;

/* loaded from: classes2.dex */
public class SettingsStorageMultiItemsActionModeBindingImpl extends SettingsStorageMultiItemsActionModeBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private long mDirtyFlags;

    static {
        sViewsWithIds.put(R.id.cancel, 3);
    }

    public SettingsStorageMultiItemsActionModeBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 4, sIncludes, sViewsWithIds));
    }

    private SettingsStorageMultiItemsActionModeBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (ConstraintLayout) objArr[0], (OCButton) objArr[3], (OCTextView) objArr[1], (OCButton) objArr[2]);
        this.mDirtyFlags = -1L;
        this.actionMode.setTag(null);
        this.title.setTag(null);
        this.uninstall.setTag(null);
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
        setViewModel((AndroidSettingsViewModel) obj);
        return true;
    }

    @Override // com.oculus.panelapp.settings.databinding.SettingsStorageMultiItemsActionModeBinding
    public void setViewModel(@Nullable AndroidSettingsViewModel androidSettingsViewModel) {
        updateRegistration(0, androidSettingsViewModel);
        this.mViewModel = androidSettingsViewModel;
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
        return onChangeViewModel((AndroidSettingsViewModel) obj, i2);
    }

    private boolean onChangeViewModel(AndroidSettingsViewModel androidSettingsViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.multiStorageItemActionHidden) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.multiStorageItemActionText) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i != BR.multiStorageItemActionUninstall) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:21:0x003b A[PHI: r2
      0x003b: PHI (r2v3 long) = (r2v0 long), (r2v8 long) binds: [B:9:0x001f, B:19:0x0036] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0042  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x0067  */
    @Override // androidx.databinding.ViewDataBinding
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected void executeBindings() throws android.content.res.Resources.NotFoundException {
        /*
            r18 = this;
            r1 = r18
            monitor-enter(r18)
            long r2 = r1.mDirtyFlags     // Catch: java.lang.Throwable -> L96
            r4 = 0
            r1.mDirtyFlags = r4     // Catch: java.lang.Throwable -> L96
            monitor-exit(r18)     // Catch: java.lang.Throwable -> L96
            com.oculus.panelapp.settings.ui.AndroidSettingsViewModel r0 = r1.mViewModel
            r6 = 31
            long r6 = r6 & r2
            r8 = 25
            r10 = 21
            r12 = 19
            r14 = 0
            r15 = 0
            int r16 = (r6 > r4 ? 1 : (r6 == r4 ? 0 : -1))
            if (r16 == 0) goto L75
            long r6 = r2 & r12
            int r16 = (r6 > r4 ? 1 : (r6 == r4 ? 0 : -1))
            if (r16 == 0) goto L3b
            if (r0 == 0) goto L28
            boolean r16 = r0.isMultiStorageItemActionHidden()
            goto L2a
        L28:
            r16 = 0
        L2a:
            int r17 = (r6 > r4 ? 1 : (r6 == r4 ? 0 : -1))
            if (r17 == 0) goto L36
            if (r16 == 0) goto L33
            r6 = 256(0x100, double:1.265E-321)
            goto L35
        L33:
            r6 = 128(0x80, double:6.3E-322)
        L35:
            long r2 = r2 | r6
        L36:
            if (r16 == 0) goto L3b
            r6 = 8
            goto L3c
        L3b:
            r6 = 0
        L3c:
            long r16 = r2 & r8
            int r7 = (r16 > r4 ? 1 : (r16 == r4 ? 0 : -1))
            if (r7 == 0) goto L67
            if (r0 == 0) goto L48
            boolean r15 = r0.isMultiStorageItemActionUninstall()
        L48:
            int r7 = (r16 > r4 ? 1 : (r16 == r4 ? 0 : -1))
            if (r7 == 0) goto L55
            if (r15 == 0) goto L51
            r16 = 64
            goto L53
        L51:
            r16 = 32
        L53:
            long r2 = r2 | r16
        L55:
            com.oculus.ocui.OCButton r7 = r1.uninstall
            android.content.res.Resources r7 = r7.getResources()
            if (r15 == 0) goto L60
            int r15 = com.oculus.panelapp.settings.R.string.settings_storage_uninstall_selected_items_button
            goto L62
        L60:
            int r15 = com.oculus.panelapp.settings.R.string.settings_storage_delete_selected_items_button
        L62:
            java.lang.String r7 = r7.getString(r15)
            goto L68
        L67:
            r7 = r14
        L68:
            long r15 = r2 & r10
            int r17 = (r15 > r4 ? 1 : (r15 == r4 ? 0 : -1))
            if (r17 == 0) goto L77
            if (r0 == 0) goto L77
            java.lang.String r14 = r0.getMultiStorageItemActionText()
            goto L77
        L75:
            r7 = r14
            r6 = 0
        L77:
            long r12 = r12 & r2
            int r0 = (r12 > r4 ? 1 : (r12 == r4 ? 0 : -1))
            if (r0 == 0) goto L81
            androidx.constraintlayout.widget.ConstraintLayout r0 = r1.actionMode
            r0.setVisibility(r6)
        L81:
            long r10 = r10 & r2
            int r0 = (r10 > r4 ? 1 : (r10 == r4 ? 0 : -1))
            if (r0 == 0) goto L8b
            com.oculus.ocui.OCTextView r0 = r1.title
            androidx.databinding.adapters.TextViewBindingAdapter.setText(r0, r14)
        L8b:
            long r2 = r2 & r8
            int r0 = (r2 > r4 ? 1 : (r2 == r4 ? 0 : -1))
            if (r0 == 0) goto L95
            com.oculus.ocui.OCButton r0 = r1.uninstall
            androidx.databinding.adapters.TextViewBindingAdapter.setText(r0, r7)
        L95:
            return
        L96:
            r0 = move-exception
            monitor-exit(r18)     // Catch: java.lang.Throwable -> L96
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.settings.databinding.SettingsStorageMultiItemsActionModeBindingImpl.executeBindings():void");
    }
}
