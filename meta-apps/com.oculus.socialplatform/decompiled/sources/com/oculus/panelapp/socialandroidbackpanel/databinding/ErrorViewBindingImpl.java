package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorView;
import com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class ErrorViewBindingImpl extends ErrorViewBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    @NonNull
    public final ErrorView mboundView0;

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        String str;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        ErrorViewModel errorViewModel = this.mErrorViewModel;
        String str2 = null;
        if ((15 & j) != 0) {
            String str3 = ((j & 13) == 0 || errorViewModel == null) ? null : errorViewModel.mMessage;
            if ((j & 11) != 0 && errorViewModel != null) {
                str2 = errorViewModel.mTitle;
            }
            str = str2;
            str2 = str3;
        } else {
            str = null;
        }
        if ((j & 13) != 0) {
            C3SF.A02(this.errorViewMessage, str2);
        }
        if ((j & 11) != 0) {
            C3SF.A02(this.errorViewTitle, str);
        }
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
            this.mDirtyFlags = 8L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.databinding.ErrorViewBinding
    public void setErrorViewModel(@Nullable ErrorViewModel errorViewModel) {
        updateRegistration(0, errorViewModel);
        this.mErrorViewModel = errorViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.errorViewModel);
        super.requestRebind();
    }

    private boolean onChangeErrorViewModel(ErrorViewModel errorViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.title) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i != BR.message) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        return true;
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeErrorViewModel((ErrorViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.errorViewModel != i) {
            return false;
        }
        setErrorViewModel((ErrorViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.error_view_secondary_button, 3);
        A0O.put(R.id.error_view_primary_secondary_button, 4);
        A0O.put(R.id.error_view_primary_button, 5);
    }

    public ErrorViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, C3xa.A0H(objArr), C3xa.A0E(objArr), C3xa.A0D(objArr), (OCButton) C1Gc.A0o(objArr), (OCTextView) objArr[1]);
        this.mDirtyFlags = -1L;
        this.errorViewMessage.setTag(null);
        this.errorViewTitle.setTag(null);
        ErrorView errorView = (ErrorView) C1Ge.A0d(objArr);
        this.mboundView0 = errorView;
        errorView.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public ErrorViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0Y(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
