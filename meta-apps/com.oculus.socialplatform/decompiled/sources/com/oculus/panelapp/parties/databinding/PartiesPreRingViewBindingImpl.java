package com.oculus.panelapp.parties.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.parties.BR;
import com.oculus.panelapp.parties.views.PartiesPreRingView;
import com.oculus.panelapp.parties.views.PartiesPreRingViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class PartiesPreRingViewBindingImpl extends PartiesPreRingViewBinding {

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
            this.mDirtyFlags = 16L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.parties.databinding.PartiesPreRingViewBinding
    public void setViewModel(@Nullable PartiesPreRingViewModel partiesPreRingViewModel) {
        updateRegistration(0, partiesPreRingViewModel);
        this.mViewModel = partiesPreRingViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    private boolean onChangeViewModel(PartiesPreRingViewModel partiesPreRingViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.isDestinationPreviewVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.ringingText) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i != BR.shouldDisplayOculusToMetaRebranding) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:20:0x003c, code lost:
    
        if (r13 != 0) goto L21;
     */
    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C3xa
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void executeBindings() {
        /*
            r20 = this;
            r7 = r20
            monitor-enter(r7)
            long r3 = r7.mDirtyFlags     // Catch: java.lang.Throwable -> L8c
            r1 = 0
            r7.mDirtyFlags = r1     // Catch: java.lang.Throwable -> L8c
            monitor-exit(r7)     // Catch: java.lang.Throwable -> L8c
            com.oculus.panelapp.parties.views.PartiesPreRingViewModel r12 = r7.mViewModel
            r8 = 31
            long r8 = r8 & r3
            r18 = 25
            r16 = 21
            r14 = 19
            r5 = 0
            r10 = 0
            int r0 = (r8 > r1 ? 1 : (r8 == r1 ? 0 : -1))
            if (r0 == 0) goto L8a
            long r8 = r3 & r16
            int r0 = (r8 > r1 ? 1 : (r8 == r1 ? 0 : -1))
            if (r0 == 0) goto L88
            if (r12 == 0) goto L88
            java.lang.CharSequence r6 = r12.getRingingText()
        L27:
            long r8 = r3 & r14
            int r0 = (r8 > r1 ? 1 : (r8 == r1 ? 0 : -1))
            if (r0 == 0) goto L3e
            if (r12 == 0) goto L86
            boolean r13 = r12.mIsDestinationPreviewVisible
        L31:
            int r0 = (r8 > r1 ? 1 : (r8 == r1 ? 0 : -1))
            if (r0 == 0) goto L3a
            long r8 = kotlin.C3xa.A02(r13)
            long r3 = r3 | r8
        L3a:
            r11 = 8
            if (r13 == 0) goto L3f
        L3e:
            r11 = 0
        L3f:
            long r8 = r3 & r18
            int r0 = (r8 > r1 ? 1 : (r8 == r1 ? 0 : -1))
            if (r0 == 0) goto L64
            if (r12 == 0) goto L49
            boolean r10 = r12.mShouldDisplayOculusToMetaRebranding
        L49:
            int r0 = (r8 > r1 ? 1 : (r8 == r1 ? 0 : -1))
            if (r0 == 0) goto L52
            long r8 = kotlin.C3xa.A00(r10)
            long r3 = r3 | r8
        L52:
            com.oculus.ocui.OCTextView r0 = r7.privacyText
            android.content.res.Resources r5 = r0.getResources()
            r0 = 2131756120(0x7f100458, float:1.9143139E38)
            if (r10 == 0) goto L60
            r0 = 2131755507(0x7f1001f3, float:1.9141895E38)
        L60:
            java.lang.String r5 = r5.getString(r0)
        L64:
            r10 = r11
        L65:
            long r14 = r14 & r3
            int r0 = (r14 > r1 ? 1 : (r14 == r1 ? 0 : -1))
            if (r0 == 0) goto L6f
            android.widget.ImageView r0 = r7.partiesPreRingDestinationPreview
            r0.setVisibility(r10)
        L6f:
            long r18 = r18 & r3
            int r0 = (r18 > r1 ? 1 : (r18 == r1 ? 0 : -1))
            if (r0 == 0) goto L7a
            com.oculus.ocui.OCTextView r0 = r7.privacyText
            kotlin.C3SF.A02(r0, r5)
        L7a:
            long r3 = r3 & r16
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 == 0) goto L85
            com.oculus.ocui.OCTextView r0 = r7.ringingText
            kotlin.C3SF.A02(r0, r6)
        L85:
            return
        L86:
            r13 = 0
            goto L31
        L88:
            r6 = r5
            goto L27
        L8a:
            r6 = r5
            goto L65
        L8c:
            r0 = move-exception
            monitor-exit(r7)     // Catch: java.lang.Throwable -> L8c
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.parties.databinding.PartiesPreRingViewBindingImpl.executeBindings():void");
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((PartiesPreRingViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((PartiesPreRingViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.invited_users_recycler_view, 4);
        A0O.put(R.id.cancel_button, 5);
    }

    public PartiesPreRingViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, C3xa.A0E(objArr), (OCRecyclerView) C1Gd.A0j(objArr), (ImageView) C1Gd.A0h(objArr), (PartiesPreRingView) C1Ge.A0d(objArr), (OCTextView) C1Gc.A0o(objArr), C3xa.A0H(objArr));
        this.mDirtyFlags = -1L;
        this.partiesPreRingDestinationPreview.setTag(null);
        this.preRingView.setTag(null);
        this.privacyText.setTag(null);
        this.ringingText.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public PartiesPreRingViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0Y(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
