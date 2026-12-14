package com.oculus.panelapp.messenger.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import android.widget.Space;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messenger.BR;
import com.oculus.panelapp.messenger.views.OneOnOneThreadBlockedViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class AnytimeTabletMessengerOneOnOneBlockedThreadBindingImpl extends AnytimeTabletMessengerOneOnOneBlockedThreadBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        String str = null;
        OneOnOneThreadBlockedViewModel oneOnOneThreadBlockedViewModel = this.mViewModel;
        int i = 0;
        if ((15 & j) != 0) {
            if ((j & 11) != 0 && oneOnOneThreadBlockedViewModel != null) {
                str = oneOnOneThreadBlockedViewModel.getTitleText();
            }
            if ((j & 13) != 0 && oneOnOneThreadBlockedViewModel != null) {
                i = C1Gc.A00(oneOnOneThreadBlockedViewModel.mIsReportButtonVisible ? 1 : 0);
            }
        }
        if ((j & 13) != 0) {
            this.oneOnOneBlockedThreadReportBtn.setVisibility(i);
        }
        if ((j & 11) != 0) {
            C3SF.A02(this.oneOnOneThreadBlockedMessageTitle, str);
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

    @Override // com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerOneOnOneBlockedThreadBinding
    public void setViewModel(@Nullable OneOnOneThreadBlockedViewModel oneOnOneThreadBlockedViewModel) {
        updateRegistration(0, oneOnOneThreadBlockedViewModel);
        this.mViewModel = oneOnOneThreadBlockedViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    private boolean onChangeViewModel(OneOnOneThreadBlockedViewModel oneOnOneThreadBlockedViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.titleText) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i != BR.reportButtonVisibility) {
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
        return onChangeViewModel((OneOnOneThreadBlockedViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((OneOnOneThreadBlockedViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.one_on_one_thread_blocked_message_outline, 3);
        A0O.put(R.id.one_on_one_thread_blocked_message_top_buffer, 4);
        A0O.put(R.id.one_on_one_thread_blocked_info_icon, 5);
        A0O.put(R.id.one_on_one_thread_blocked_message_body, 6);
        A0O.put(R.id.one_on_one_blocked_thread_unblock_btn, 7);
    }

    public AnytimeTabletMessengerOneOnOneBlockedThreadBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (OCButton) C1Gd.A0i(objArr), (OCButton) C3xa.A0L(objArr), C3xa.A09(objArr), (ImageView) C3xa.A0J(objArr), (OCTextView) C3xa.A0K(objArr), (View) C1Gc.A0o(objArr), C3xa.A0G(objArr), (Space) C1Gd.A0j(objArr));
        this.mDirtyFlags = -1L;
        this.oneOnOneBlockedThreadReportBtn.setTag(null);
        this.oneOnOneBlockedThreadView.setTag(null);
        this.oneOnOneThreadBlockedMessageTitle.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public AnytimeTabletMessengerOneOnOneBlockedThreadBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 8, sIncludes, sViewsWithIds));
    }
}
