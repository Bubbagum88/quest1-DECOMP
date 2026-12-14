package com.oculus.panelapp.messenger.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.Space;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.panelapp.messenger.BR;
import com.oculus.panelapp.messenger.views.GroupRequestThreadViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class AnytimeTabletMessengerGroupRequestThreadBindingImpl extends AnytimeTabletMessengerGroupRequestThreadBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        String str;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        GroupRequestThreadViewModel groupRequestThreadViewModel = this.mViewModel;
        String str2 = null;
        if ((15 & j) != 0) {
            String bodyText = ((j & 13) == 0 || groupRequestThreadViewModel == null) ? null : groupRequestThreadViewModel.getBodyText();
            if ((j & 11) != 0 && groupRequestThreadViewModel != null) {
                str2 = groupRequestThreadViewModel.getTitleText();
            }
            str = str2;
            str2 = bodyText;
        } else {
            str = null;
        }
        if ((j & 13) != 0) {
            C3SF.A02(this.groupRequestThreadMessageBody, str2);
        }
        if ((j & 11) != 0) {
            C3SF.A02(this.groupRequestThreadMessageTitle, str);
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

    @Override // com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerGroupRequestThreadBinding
    public void setViewModel(@Nullable GroupRequestThreadViewModel groupRequestThreadViewModel) {
        updateRegistration(0, groupRequestThreadViewModel);
        this.mViewModel = groupRequestThreadViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    private boolean onChangeViewModel(GroupRequestThreadViewModel groupRequestThreadViewModel, int i) {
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
        if (i != BR.bodyText) {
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
        return onChangeViewModel((GroupRequestThreadViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((GroupRequestThreadViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.group_request_thread_message_outline, 3);
        A0O.put(R.id.group_request_thread_message_top_buffer, 4);
        A0O.put(R.id.group_request_thread_leave_btn, 5);
        A0O.put(R.id.group_request_thread_accept_btn, 6);
    }

    public AnytimeTabletMessengerGroupRequestThreadBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, C3xa.A0F(objArr), C3xa.A0E(objArr), C3xa.A0H(objArr), (View) C1Gc.A0o(objArr), C3xa.A0G(objArr), (Space) C1Gd.A0j(objArr), C3xa.A09(objArr));
        this.mDirtyFlags = -1L;
        this.groupRequestThreadMessageBody.setTag(null);
        this.groupRequestThreadMessageTitle.setTag(null);
        this.groupRequestThreadView.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public AnytimeTabletMessengerGroupRequestThreadBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0Z(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
