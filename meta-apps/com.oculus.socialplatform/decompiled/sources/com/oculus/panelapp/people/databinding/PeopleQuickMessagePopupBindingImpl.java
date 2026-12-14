package com.oculus.panelapp.people.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.google.android.flexbox.FlexboxLayout;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.people.BR;
import com.oculus.panelapp.people.views.PeopleQuickMessagePopupViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class PeopleQuickMessagePopupBindingImpl extends PeopleQuickMessagePopupBinding {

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
            this.mDirtyFlags = 8L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.people.databinding.PeopleQuickMessagePopupBinding
    public void setViewModel(@Nullable PeopleQuickMessagePopupViewModel peopleQuickMessagePopupViewModel) {
        updateRegistration(0, peopleQuickMessagePopupViewModel);
        this.mViewModel = peopleQuickMessagePopupViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        C3xa.A0P(this);
        super.requestRebind();
    }

    private boolean onChangeViewModel(PeopleQuickMessagePopupViewModel peopleQuickMessagePopupViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.isLoading) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i != BR.isSuccess) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:49:0x007d, code lost:
    
        if (r11 != 0) goto L47;
     */
    /* JADX WARN: Code restructure failed: missing block: B:67:0x00b7, code lost:
    
        if (r11 != 0) goto L16;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:35:0x005d  */
    /* JADX WARN: Removed duplicated region for block: B:44:0x0071  */
    /* JADX WARN: Removed duplicated region for block: B:52:0x0085  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x0090  */
    /* JADX WARN: Removed duplicated region for block: B:58:0x00a4  */
    /* JADX WARN: Removed duplicated region for block: B:61:? A[RETURN, SYNTHETIC] */
    @Override // kotlin.C3xa
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void executeBindings() {
        /*
            Method dump skipped, instructions count: 208
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.databinding.PeopleQuickMessagePopupBindingImpl.executeBindings():void");
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((PeopleQuickMessagePopupViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((PeopleQuickMessagePopupViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.context_menu_title, 6);
        A0O.put(R.id.quick_message_wrapper, 7);
        A0O.put(R.id.quick_message_1, 8);
        A0O.put(R.id.quick_message_2, 9);
        A0O.put(R.id.quick_message_3, 10);
        A0O.put(R.id.quick_message_4, 11);
    }

    public PeopleQuickMessagePopupBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, C3xa.A09(objArr), (OCTextView) C3xa.A0K(objArr), (OCButton) C1Gd.A0h(objArr), (OCSpinner) C1Gd.A0j(objArr), (View) C1Gc.A0o(objArr), (OCTextView) C3xa.A0J(objArr), (OCButton) C3xa.A0M(objArr), (OCButton) C3xa.A0N(objArr), (OCButton) objArr[10], (OCButton) objArr[11], (FlexboxLayout) C3xa.A0L(objArr), C3xa.A0H(objArr));
        this.mDirtyFlags = -1L;
        this.container.setTag(null);
        this.ctaButton.setTag(null);
        this.ctaLoadingSpinner.setTag(null);
        this.loadingContainer.setTag(null);
        this.loadingText.setTag(null);
        this.successText.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public PeopleQuickMessagePopupBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 12, sIncludes, sViewsWithIds));
    }
}
