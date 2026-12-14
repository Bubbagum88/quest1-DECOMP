package com.oculus.panelapp.messengercall.views.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messengercall.views.BR;
import com.oculus.panelapp.messengercall.views.MessengerCallTravelInfoView;
import com.oculus.panelapp.messengercall.views.MessengerCallTravelInfoViewModel;
import com.oculus.socialplatform.R;
import kotlin.C0v9;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class MessengerCallTravelInfoViewBindingImpl extends MessengerCallTravelInfoViewBinding {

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
            this.mDirtyFlags = 256L;
        }
        requestRebind();
    }

    private boolean onChangeViewModelGroupLaunchAppName(C0v9<String> c0v9, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        return true;
    }

    private boolean onChangeViewModelGroupLaunchDestinationName(C0v9<String> c0v9, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        return true;
    }

    private boolean onChangeViewModelPrimaryTravelBarButtonText(C0v9<String> c0v9, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        return true;
    }

    private boolean onChangeViewModelSecondaryTravelBarButtonText(C0v9<String> c0v9, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 16;
        }
        return true;
    }

    private boolean onChangeViewModelShouldShowSecondaryTravelBarButton(C0v9<Boolean> c0v9, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 32;
        }
        return true;
    }

    private boolean onChangeViewModelShouldShowTravelInfo(C0v9<Boolean> c0v9, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        return true;
    }

    private boolean onChangeViewModelSubtitle(C0v9<String> c0v9, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 64;
        }
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:22:0x0049, code lost:
    
        if (r7 != null) goto L23;
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x0095, code lost:
    
        if (r10 != false) goto L51;
     */
    /* JADX WARN: Removed duplicated region for block: B:101:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:106:0x015c  */
    /* JADX WARN: Removed duplicated region for block: B:117:0x0182  */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0039  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x005e  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x0076  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x009e  */
    /* JADX WARN: Removed duplicated region for block: B:62:0x00b6  */
    /* JADX WARN: Removed duplicated region for block: B:73:0x00df  */
    /* JADX WARN: Removed duplicated region for block: B:80:0x00f5  */
    /* JADX WARN: Removed duplicated region for block: B:83:0x0100  */
    /* JADX WARN: Removed duplicated region for block: B:86:0x011b  */
    /* JADX WARN: Removed duplicated region for block: B:89:0x012b  */
    /* JADX WARN: Removed duplicated region for block: B:92:0x0136  */
    /* JADX WARN: Removed duplicated region for block: B:95:0x0142  */
    /* JADX WARN: Removed duplicated region for block: B:98:0x014e  */
    @Override // kotlin.C3xa
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void executeBindings() {
        /*
            Method dump skipped, instructions count: 407
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messengercall.views.databinding.MessengerCallTravelInfoViewBindingImpl.executeBindings():void");
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((MessengerCallTravelInfoViewModel) obj);
        return true;
    }

    @Override // com.oculus.panelapp.messengercall.views.databinding.MessengerCallTravelInfoViewBinding
    public void setViewModel(@Nullable MessengerCallTravelInfoViewModel messengerCallTravelInfoViewModel) {
        this.mViewModel = messengerCallTravelInfoViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 128;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.presence_image, 7);
    }

    public MessengerCallTravelInfoViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 7, C3xa.A0G(objArr), (OCTextView) C1Gc.A0o(objArr), C3xa.A0H(objArr), (MessengerCallTravelInfoView) C1Ge.A0d(objArr), (ImageView) C3xa.A0L(objArr), C3xa.A0F(objArr), C3xa.A0E(objArr), (OCTextView) C1Gd.A0j(objArr));
        this.mDirtyFlags = -1L;
        this.applicationName.setTag(null);
        this.destinationName.setTag(null);
        this.destinationSeparator.setTag(null);
        this.messengerCallTravelInfoView.setTag(null);
        this.primaryTravelBarButton.setTag(null);
        this.secondaryTravelBarButton.setTag(null);
        this.subtitle.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        switch (i) {
            case 0:
                return onChangeViewModelPrimaryTravelBarButtonText((C0v9) obj, i2);
            case 1:
                return onChangeViewModelGroupLaunchDestinationName((C0v9) obj, i2);
            case 2:
                return onChangeViewModelGroupLaunchAppName((C0v9) obj, i2);
            case 3:
                return onChangeViewModelShouldShowTravelInfo((C0v9) obj, i2);
            case 4:
                return onChangeViewModelSecondaryTravelBarButtonText((C0v9) obj, i2);
            case 5:
                return onChangeViewModelShouldShowSecondaryTravelBarButton((C0v9) obj, i2);
            case 6:
                return onChangeViewModelSubtitle((C0v9) obj, i2);
            default:
                return false;
        }
    }

    public MessengerCallTravelInfoViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 8, sIncludes, sViewsWithIds));
    }
}
