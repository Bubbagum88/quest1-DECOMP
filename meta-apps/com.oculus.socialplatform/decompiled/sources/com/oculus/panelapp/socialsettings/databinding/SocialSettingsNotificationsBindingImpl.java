package com.oculus.panelapp.socialsettings.databinding;

import android.content.res.Resources;
import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialsettings.BR;
import com.oculus.panelapp.socialsettings.views.SocialSettingsNotificationsViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class SocialSettingsNotificationsBindingImpl extends SocialSettingsNotificationsBinding {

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
        String str = null;
        SocialSettingsNotificationsViewModel socialSettingsNotificationsViewModel = this.mViewModel;
        long j2 = j & 7;
        if (j2 != 0) {
            boolean shouldDisplayOculusToMetaRebranding = socialSettingsNotificationsViewModel != null ? socialSettingsNotificationsViewModel.getShouldDisplayOculusToMetaRebranding() : false;
            if (j2 != 0) {
                j |= shouldDisplayOculusToMetaRebranding ? 16L : 8L;
            }
            Resources resources = this.notificationsBody.getResources();
            int i = R.string.social_settings_notifications_body;
            if (shouldDisplayOculusToMetaRebranding) {
                i = R.string.meta_quest_social_settings_notifications_body;
            }
            str = resources.getString(i);
        }
        if ((j & 7) != 0) {
            C3SF.A02(this.notificationsBody, str);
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
            this.mDirtyFlags = 4L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.socialsettings.databinding.SocialSettingsNotificationsBinding
    public void setViewModel(@Nullable SocialSettingsNotificationsViewModel socialSettingsNotificationsViewModel) {
        updateRegistration(0, socialSettingsNotificationsViewModel);
        this.mViewModel = socialSettingsNotificationsViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    private boolean onChangeViewModel(SocialSettingsNotificationsViewModel socialSettingsNotificationsViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i != BR.shouldDisplayOculusToMetaRebranding) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        return true;
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((SocialSettingsNotificationsViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((SocialSettingsNotificationsViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.notifications_header, 2);
        A0O.put(R.id.notifications_description, 3);
        A0O.put(R.id.notifications_button, 4);
    }

    public SocialSettingsNotificationsBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, C3xa.A0G(objArr), C3xa.A0D(objArr), (OCTextView) C1Gc.A0o(objArr), C3xa.A0H(objArr));
        this.mDirtyFlags = -1L;
        ConstraintLayout A08 = C3xa.A08(objArr);
        this.mboundView0 = A08;
        A08.setTag(null);
        this.notificationsBody.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public SocialSettingsNotificationsBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0X(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
