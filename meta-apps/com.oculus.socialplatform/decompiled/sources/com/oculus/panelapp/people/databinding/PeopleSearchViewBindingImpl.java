package com.oculus.panelapp.people.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.FrameLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCSpinner;
import com.oculus.panelapp.people.BR;
import com.oculus.panelapp.people.views.PeopleSearchTopBar;
import com.oculus.panelapp.people.views.PeopleSearchViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class PeopleSearchViewBindingImpl extends PeopleSearchViewBinding {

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
            this.mDirtyFlags = 4L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.people.databinding.PeopleSearchViewBinding
    public void setViewModel(@Nullable PeopleSearchViewModel peopleSearchViewModel) {
        updateRegistration(0, peopleSearchViewModel);
        this.mViewModel = peopleSearchViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        C3xa.A0P(this);
        super.requestRebind();
    }

    private boolean onChangeViewModel(PeopleSearchViewModel peopleSearchViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i != BR.isControlBarEnabled) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:19:0x0031, code lost:
    
        if (r3 != false) goto L19;
     */
    @Override // kotlin.C3xa
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void executeBindings() {
        /*
            r21 = this;
            r7 = r21
            monitor-enter(r7)
            long r4 = r7.mDirtyFlags     // Catch: java.lang.Throwable -> L81
            r1 = 0
            r7.mDirtyFlags = r1     // Catch: java.lang.Throwable -> L81
            monitor-exit(r7)     // Catch: java.lang.Throwable -> L81
            com.oculus.panelapp.people.views.PeopleSearchViewModel r11 = r7.mViewModel
            r6 = 0
            r19 = 7
            long r8 = r4 & r19
            r17 = 64
            r15 = 5
            r13 = 32
            r12 = 0
            int r0 = (r8 > r1 ? 1 : (r8 == r1 ? 0 : -1))
            if (r0 == 0) goto L7e
            long r8 = r4 & r15
            int r0 = (r8 > r1 ? 1 : (r8 == r1 ? 0 : -1))
            if (r0 == 0) goto L33
            if (r11 == 0) goto L7c
            boolean r3 = r11.mIsLoading
        L26:
            int r0 = (r8 > r1 ? 1 : (r8 == r1 ? 0 : -1))
            if (r0 == 0) goto L2f
            if (r3 == 0) goto L79
            r8 = 16
        L2e:
            long r4 = r4 | r8
        L2f:
            r10 = 8
            if (r3 == 0) goto L34
        L33:
            r10 = 0
        L34:
            if (r11 == 0) goto L77
            boolean r11 = r11.mIsControlBarEnabled
        L38:
            long r8 = r4 & r19
            int r0 = (r8 > r1 ? 1 : (r8 == r1 ? 0 : -1))
            if (r0 == 0) goto L42
            if (r11 == 0) goto L75
            long r4 = r4 | r17
        L42:
            long r13 = r13 & r4
            int r0 = (r13 > r1 ? 1 : (r13 == r1 ? 0 : -1))
            r3 = 0
            if (r0 == 0) goto L4b
            r3 = 2131231123(0x7f080193, float:1.8078318E38)
        L4b:
            long r17 = r17 & r4
            int r0 = (r17 > r1 ? 1 : (r17 == r1 ? 0 : -1))
            if (r0 == 0) goto L54
            r12 = 2131231124(0x7f080194, float:1.807832E38)
        L54:
            long r19 = r19 & r4
            int r0 = (r19 > r1 ? 1 : (r19 == r1 ? 0 : -1))
            if (r0 == 0) goto L61
            if (r11 == 0) goto L5d
            r3 = r12
        L5d:
            android.graphics.drawable.Drawable r6 = kotlin.C3xa.A07(r7, r3)
        L61:
            long r4 = r4 & r15
            int r0 = (r4 > r1 ? 1 : (r4 == r1 ? 0 : -1))
            if (r0 == 0) goto L6b
            com.oculus.ocui.OCSpinner r0 = r7.loadingSpinner
            r0.setVisibility(r10)
        L6b:
            int r0 = (r19 > r1 ? 1 : (r19 == r1 ? 0 : -1))
            if (r0 == 0) goto L74
            androidx.constraintlayout.widget.ConstraintLayout r0 = r7.peopleSearchView
            r0.setBackground(r6)
        L74:
            return
        L75:
            long r4 = r4 | r13
            goto L42
        L77:
            r11 = 0
            goto L38
        L79:
            r8 = 8
            goto L2e
        L7c:
            r3 = 0
            goto L26
        L7e:
            r11 = 0
            r10 = 0
            goto L42
        L81:
            r0 = move-exception
            monitor-exit(r7)     // Catch: java.lang.Throwable -> L81
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.databinding.PeopleSearchViewBindingImpl.executeBindings():void");
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((PeopleSearchViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((PeopleSearchViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.people_search_top_bar, 2);
        A0O.put(R.id.people_list, 3);
    }

    public PeopleSearchViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (OCSpinner) C1Gd.A0h(objArr), (FrameLayout) C1Gc.A0o(objArr), (PeopleSearchTopBar) C1Gd.A0i(objArr), C3xa.A09(objArr));
        this.mDirtyFlags = -1L;
        this.loadingSpinner.setTag(null);
        this.peopleSearchView.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public PeopleSearchViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0W(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
