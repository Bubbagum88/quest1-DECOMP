package com.oculus.panelapp.socialsettings.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialsettings.BR;
import com.oculus.panelapp.socialsettings.views.SocialSettingsMessengerAccountViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class SocialSettingsMessengerAccountBindingImpl extends SocialSettingsMessengerAccountBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    @NonNull
    public final ConstraintLayout mboundView0;

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        boolean z = false;
        String str = null;
        SocialSettingsMessengerAccountViewModel socialSettingsMessengerAccountViewModel = this.mViewModel;
        if ((15 & j) != 0) {
            if ((j & 11) != 0 && socialSettingsMessengerAccountViewModel != null) {
                z = !socialSettingsMessengerAccountViewModel.mIsSigningOut;
            }
            if ((j & 13) != 0 && socialSettingsMessengerAccountViewModel != null) {
                str = socialSettingsMessengerAccountViewModel.mUserName;
            }
        }
        if ((j & 13) != 0) {
            C3SF.A02(this.messengerAccountProfileName, str);
        }
        if ((j & 11) != 0) {
            this.messengerAccountSignOutButton.setEnabled(z);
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

    @Override // com.oculus.panelapp.socialsettings.databinding.SocialSettingsMessengerAccountBinding
    public void setViewModel(@Nullable SocialSettingsMessengerAccountViewModel socialSettingsMessengerAccountViewModel) {
        updateRegistration(0, socialSettingsMessengerAccountViewModel);
        this.mViewModel = socialSettingsMessengerAccountViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    private boolean onChangeViewModel(SocialSettingsMessengerAccountViewModel socialSettingsMessengerAccountViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.signOutButtonEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i != BR.userName) {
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
        return onChangeViewModel((SocialSettingsMessengerAccountViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((SocialSettingsMessengerAccountViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.messenger_account_header, 3);
        A0O.put(R.id.messenger_account_body, 4);
        A0O.put(R.id.messenger_account_profile_picture, 5);
    }

    public SocialSettingsMessengerAccountBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (OCTextView) C1Gd.A0j(objArr), (OCTextView) C1Gc.A0o(objArr), C3xa.A0H(objArr), (ImageView) C3xa.A0J(objArr), (OCButton) objArr[1]);
        this.mDirtyFlags = -1L;
        ConstraintLayout A08 = C3xa.A08(objArr);
        this.mboundView0 = A08;
        A08.setTag(null);
        this.messengerAccountProfileName.setTag(null);
        this.messengerAccountSignOutButton.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public SocialSettingsMessengerAccountBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0Y(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
