package com.oculus.panelapp.messengercall.views.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Guideline;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messengercall.views.BR;
import com.oculus.panelapp.messengercall.views.MessengerCallInfoView;
import com.oculus.panelapp.messengercall.views.MessengerCallInfoViewModel;
import com.oculus.socialplatform.R;
import kotlin.C0v9;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class MessengerCallInfoViewBindingImpl extends MessengerCallInfoViewBinding {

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
            this.mDirtyFlags = 64L;
        }
        requestRebind();
    }

    private boolean onChangeViewModelInfoBody(C0v9<CharSequence> c0v9, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        return true;
    }

    private boolean onChangeViewModelIsEncryptedCallIndicatorVisible(C0v9<Boolean> c0v9, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        return true;
    }

    private boolean onChangeViewModelShouldShowInfoView(C0v9<Boolean> c0v9, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        return true;
    }

    private boolean onChangeViewModelSubtitle(C0v9<String> c0v9, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 16;
        }
        return true;
    }

    private boolean onChangeViewModelUsernameString(C0v9<String> c0v9, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:19:0x0042, code lost:
    
        if (r8 != false) goto L20;
     */
    /* JADX WARN: Removed duplicated region for block: B:29:0x0061  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x0077  */
    /* JADX WARN: Removed duplicated region for block: B:49:0x00a1  */
    /* JADX WARN: Removed duplicated region for block: B:76:0x0102  */
    @Override // kotlin.C3xa
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void executeBindings() {
        /*
            Method dump skipped, instructions count: 288
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messengercall.views.databinding.MessengerCallInfoViewBindingImpl.executeBindings():void");
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i == 0) {
            return onChangeViewModelShouldShowInfoView((C0v9) obj, i2);
        }
        if (i == 1) {
            return onChangeViewModelInfoBody((C0v9) obj, i2);
        }
        if (i == 2) {
            return onChangeViewModelUsernameString((C0v9) obj, i2);
        }
        if (i == 3) {
            return onChangeViewModelIsEncryptedCallIndicatorVisible((C0v9) obj, i2);
        }
        if (i != 4) {
            return false;
        }
        return onChangeViewModelSubtitle((C0v9) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((MessengerCallInfoViewModel) obj);
        return true;
    }

    @Override // com.oculus.panelapp.messengercall.views.databinding.MessengerCallInfoViewBinding
    public void setViewModel(@Nullable MessengerCallInfoViewModel messengerCallInfoViewModel) {
        this.mViewModel = messengerCallInfoViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 32;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.info_guideline, 7);
        A0O.put(R.id.ringing_text, 8);
    }

    public MessengerCallInfoViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 5, (OCRecyclerView) C1Gd.A0h(objArr), (OCTextView) C1Gd.A0j(objArr), (OCTextView) C3xa.A0K(objArr), (Guideline) C3xa.A0L(objArr), (MessengerCallInfoView) C1Ge.A0d(objArr), (ImageView) C3xa.A0J(objArr), (LinearLayout) C3xa.A0M(objArr), (OCTextView) C1Gc.A0o(objArr), C3xa.A0H(objArr));
        this.mDirtyFlags = -1L;
        this.calleeRecyclerView.setTag(null);
        this.encryptedCallIndicator.setTag(null);
        this.infoBodyText.setTag(null);
        this.messengerCallInfoView.setTag(null);
        this.phoneIcon.setTag(null);
        this.subtitle.setTag(null);
        this.usernameString.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public MessengerCallInfoViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 9, sIncludes, sViewsWithIds));
    }
}
