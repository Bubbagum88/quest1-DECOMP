package com.oculus.common.socialtablet.suggesteddestinations.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Guideline;
import com.oculus.common.socialtablet.suggesteddestinations.BR;
import com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationViewModel;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSpinner;
import com.oculus.socialplatform.R;
import kotlin.C0EY;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class SuggestedDestinationsViewBindingImpl extends SuggestedDestinationsViewBinding {

    @Nullable
    public static final C3xt sIncludes;

    @Nullable
    public static final SparseIntArray sViewsWithIds = null;
    public long mDirtyFlags;

    static {
        C3xt c3xt = new C3xt(5);
        sIncludes = c3xt;
        c3xt.A00(new int[]{4}, new int[]{R.layout.suggested_destinations_header}, new String[]{"suggested_destinations_header"}, 0);
    }

    @Override // kotlin.C3xa
    public boolean hasPendingBindings() {
        synchronized (this) {
            if (this.mDirtyFlags != 0) {
                return true;
            }
            return C3xa.A0S(this.header);
        }
    }

    @Override // kotlin.C3xa
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 16L;
        }
        this.header.invalidateAll();
        requestRebind();
    }

    @Override // com.oculus.common.socialtablet.suggesteddestinations.databinding.SuggestedDestinationsViewBinding
    public void setViewModel(@Nullable SuggestedDestinationViewModel suggestedDestinationViewModel) {
        updateRegistration(1, suggestedDestinationViewModel);
        this.mViewModel = suggestedDestinationViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    private boolean onChangeHeader(SuggestedDestinationsHeaderBinding suggestedDestinationsHeaderBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        return true;
    }

    private boolean onChangeViewModel(SuggestedDestinationViewModel suggestedDestinationViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.groupDestinationsType) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i != BR.loading) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:16:0x0032, code lost:
    
        if (r12 != 0) goto L17;
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x0060, code lost:
    
        if (r10 != false) goto L32;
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
            long r4 = r6.mDirtyFlags     // Catch: java.lang.Throwable -> Lb3
            r2 = 0
            r6.mDirtyFlags = r2     // Catch: java.lang.Throwable -> Lb3
            monitor-exit(r6)     // Catch: java.lang.Throwable -> Lb3
            r8 = 0
            com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationViewModel r10 = r6.mViewModel
            r12 = 30
            long r12 = r12 & r4
            r19 = 22
            r17 = 26
            r15 = 128(0x80, double:6.3E-322)
            r11 = 0
            int r0 = (r12 > r2 ? 1 : (r12 == r2 ? 0 : -1))
            if (r0 == 0) goto Lae
            long r13 = r4 & r17
            r9 = 8
            int r0 = (r13 > r2 ? 1 : (r13 == r2 ? 0 : -1))
            if (r0 == 0) goto L34
            if (r10 == 0) goto Lab
            boolean r12 = r10.loading
        L27:
            int r0 = (r13 > r2 ? 1 : (r13 == r2 ? 0 : -1))
            if (r0 == 0) goto L30
            long r0 = kotlin.C3xa.A03(r12)
            long r4 = r4 | r0
        L30:
            r7 = 8
            if (r12 == 0) goto L35
        L34:
            r7 = 0
        L35:
            long r12 = r4 & r19
            int r0 = (r12 > r2 ? 1 : (r12 == r2 ? 0 : -1))
            if (r0 == 0) goto La8
            if (r10 == 0) goto La6
            boolean r10 = r10.isGroupDestinationsType
        L3f:
            int r0 = (r12 > r2 ? 1 : (r12 == r2 ? 0 : -1))
            if (r0 == 0) goto L4e
            if (r10 == 0) goto L9f
            r0 = 64
            long r4 = r4 | r0
            r0 = 256(0x100, double:1.265E-321)
            long r4 = r4 | r0
            r0 = 4096(0x1000, double:2.0237E-320)
        L4d:
            long r4 = r4 | r0
        L4e:
            com.oculus.ocui.OCRecyclerView r0 = r6.destinationsHorizontalRecycler
            android.content.res.Resources r1 = r0.getResources()
            r0 = 2131165204(0x7f070014, float:1.7944619E38)
            if (r10 == 0) goto L5c
            r0 = 2131165207(0x7f070017, float:1.7944625E38)
        L5c:
            float r1 = r1.getDimension(r0)
            if (r10 == 0) goto Lb1
        L62:
            long r15 = r15 & r4
            int r0 = (r15 > r2 ? 1 : (r15 == r2 ? 0 : -1))
            if (r0 == 0) goto L6a
            r11 = 2131231123(0x7f080193, float:1.8078318E38)
        L6a:
            long r19 = r19 & r4
            int r0 = (r19 > r2 ? 1 : (r19 == r2 ? 0 : -1))
            if (r0 == 0) goto L79
            if (r10 == 0) goto L75
            r11 = 17170445(0x106000d, float:2.461195E-38)
        L75:
            android.graphics.drawable.Drawable r8 = kotlin.C3xa.A07(r6, r11)
        L79:
            int r0 = (r19 > r2 ? 1 : (r19 == r2 ? 0 : -1))
            if (r0 == 0) goto L8e
            com.oculus.ocui.OCRecyclerView r0 = r6.destinationsHorizontalRecycler
            com.oculus.common.socialtablet.suggesteddestinations.BindingAdapters.setLayoutMarginStart(r0, r1)
            com.oculus.common.socialtablet.suggesteddestinations.databinding.SuggestedDestinationsHeaderBinding r0 = r6.header
            android.view.View r0 = r0.mRoot
            r0.setVisibility(r9)
            androidx.constraintlayout.widget.ConstraintLayout r0 = r6.suggestedDestinationsView
            r0.setBackground(r8)
        L8e:
            long r4 = r4 & r17
            int r0 = (r4 > r2 ? 1 : (r4 == r2 ? 0 : -1))
            if (r0 == 0) goto L99
            com.oculus.ocui.OCSpinner r0 = r6.loadingSpinner
            r0.setVisibility(r7)
        L99:
            com.oculus.common.socialtablet.suggesteddestinations.databinding.SuggestedDestinationsHeaderBinding r0 = r6.header
            kotlin.C3xa.executeBindingsOn(r0)
            return
        L9f:
            r0 = 32
            long r4 = r4 | r0
            long r4 = r4 | r15
            r0 = 2048(0x800, double:1.012E-320)
            goto L4d
        La6:
            r10 = 0
            goto L3f
        La8:
            r10 = 0
            r1 = 0
            goto Lb1
        Lab:
            r12 = 0
            goto L27
        Lae:
            r10 = 0
            r1 = 0
            r7 = 0
        Lb1:
            r9 = 0
            goto L62
        Lb3:
            r0 = move-exception
            monitor-exit(r6)     // Catch: java.lang.Throwable -> Lb3
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.socialtablet.suggesteddestinations.databinding.SuggestedDestinationsViewBindingImpl.executeBindings():void");
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i == 0) {
            return onChangeHeader((SuggestedDestinationsHeaderBinding) obj, i2);
        }
        if (i != 1) {
            return false;
        }
        return onChangeViewModel((SuggestedDestinationViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((SuggestedDestinationViewModel) obj);
        return true;
    }

    public SuggestedDestinationsViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 2, (OCRecyclerView) C1Gc.A0o(objArr), (SuggestedDestinationsHeaderBinding) C1Gd.A0j(objArr), (Guideline) C1Gd.A0h(objArr), (OCSpinner) C1Gd.A0i(objArr), C3xa.A09(objArr));
        this.mDirtyFlags = -1L;
        this.destinationsHorizontalRecycler.setTag(null);
        this.headerGuideline.setTag(null);
        this.loadingSpinner.setTag(null);
        this.suggestedDestinationsView.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // kotlin.C3xa
    public void setLifecycleOwner(@Nullable C0EY c0ey) {
        super.setLifecycleOwner(c0ey);
        this.header.setLifecycleOwner(c0ey);
    }

    public SuggestedDestinationsViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0X(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
