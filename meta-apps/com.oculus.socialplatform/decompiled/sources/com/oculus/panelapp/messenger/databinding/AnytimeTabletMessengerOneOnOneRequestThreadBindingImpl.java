package com.oculus.panelapp.messenger.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.Space;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.messenger.BR;
import com.oculus.panelapp.messenger.views.OneOnOneRequestThreadViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class AnytimeTabletMessengerOneOnOneRequestThreadBindingImpl extends AnytimeTabletMessengerOneOnOneRequestThreadBinding {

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
        OneOnOneRequestThreadViewModel oneOnOneRequestThreadViewModel = this.mViewModel;
        String str2 = null;
        if ((15 & j) != 0) {
            String bodyText = ((j & 13) == 0 || oneOnOneRequestThreadViewModel == null) ? null : oneOnOneRequestThreadViewModel.getBodyText();
            if ((j & 11) != 0 && oneOnOneRequestThreadViewModel != null) {
                str2 = oneOnOneRequestThreadViewModel.getTitleText();
            }
            str = str2;
            str2 = bodyText;
        } else {
            str = null;
        }
        if ((j & 13) != 0) {
            C3SF.A02(this.oneOnOneRequestThreadMessageBody, str2);
        }
        if ((j & 11) != 0) {
            C3SF.A02(this.oneOnOneRequestThreadMessageTitle, str);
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

    @Override // com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerOneOnOneRequestThreadBinding
    public void setViewModel(@Nullable OneOnOneRequestThreadViewModel oneOnOneRequestThreadViewModel) {
        updateRegistration(0, oneOnOneRequestThreadViewModel);
        this.mViewModel = oneOnOneRequestThreadViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    private boolean onChangeViewModel(OneOnOneRequestThreadViewModel oneOnOneRequestThreadViewModel, int i) {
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
        return onChangeViewModel((OneOnOneRequestThreadViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((OneOnOneRequestThreadViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.one_on_one_request_thread_message_outline, 3);
        A0O.put(R.id.one_on_one_request_thread_message_top_buffer, 4);
        A0O.put(R.id.one_on_one_request_thread_block_btn, 5);
        A0O.put(R.id.one_on_one_request_thread_delete_btn, 6);
        A0O.put(R.id.one_on_one_request_thread_accept_btn, 7);
    }

    public AnytimeTabletMessengerOneOnOneRequestThreadBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (OCButton) C3xa.A0L(objArr), C3xa.A0E(objArr), C3xa.A0F(objArr), C3xa.A0H(objArr), (View) C1Gc.A0o(objArr), C3xa.A0G(objArr), (Space) C1Gd.A0j(objArr), C3xa.A09(objArr));
        this.mDirtyFlags = -1L;
        this.oneOnOneRequestThreadMessageBody.setTag(null);
        this.oneOnOneRequestThreadMessageTitle.setTag(null);
        this.oneOnOneRequestThreadView.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public AnytimeTabletMessengerOneOnOneRequestThreadBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 8, sIncludes, sViewsWithIds));
    }
}
