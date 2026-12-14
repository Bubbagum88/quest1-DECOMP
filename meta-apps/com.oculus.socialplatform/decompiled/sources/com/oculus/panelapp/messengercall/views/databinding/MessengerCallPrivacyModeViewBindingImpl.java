package com.oculus.panelapp.messengercall.views.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.ocui.OCToggle;
import com.oculus.panelapp.messengercall.views.BR;
import com.oculus.panelapp.messengercall.views.MessengerCallChangePrivacyViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3oP;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class MessengerCallPrivacyModeViewBindingImpl extends MessengerCallPrivacyModeViewBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;
    public OnClickListenerImpl mViewModelSaveCallVisibilitySettingAndroidViewViewOnClickListener;
    public C3oP toggleandroidCheckedAttrChanged;

    public static class OnClickListenerImpl implements View.OnClickListener {
        public MessengerCallChangePrivacyViewModel value;

        @Override // android.view.View.OnClickListener
        public void onClick(View view) {
            this.value.saveCallVisibilitySetting(view);
        }

        public OnClickListenerImpl setValue(MessengerCallChangePrivacyViewModel messengerCallChangePrivacyViewModel) {
            this.value = messengerCallChangePrivacyViewModel;
            if (messengerCallChangePrivacyViewModel == null) {
                return null;
            }
            return this;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:33:0x0064, code lost:
    
        if (r7 != null) goto L14;
     */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0034  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0047  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0053  */
    /* JADX WARN: Removed duplicated region for block: B:31:? A[RETURN, SYNTHETIC] */
    @Override // kotlin.C3xa
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void executeBindings() {
        /*
            r15 = this;
            monitor-enter(r15)
            long r4 = r15.mDirtyFlags     // Catch: java.lang.Throwable -> L6a
            r2 = 0
            r15.mDirtyFlags = r2     // Catch: java.lang.Throwable -> L6a
            monitor-exit(r15)     // Catch: java.lang.Throwable -> L6a
            com.oculus.panelapp.messengercall.views.MessengerCallChangePrivacyViewModel r7 = r15.mViewModel
            r13 = 7
            long r13 = r13 & r4
            r11 = 5
            r8 = 0
            r6 = 0
            int r0 = (r13 > r2 ? 1 : (r13 == r2 ? 0 : -1))
            if (r0 == 0) goto L67
            long r9 = r4 & r11
            int r0 = (r9 > r2 ? 1 : (r9 == r2 ? 0 : -1))
            if (r0 == 0) goto L62
            if (r7 == 0) goto L62
            com.oculus.panelapp.messengercall.views.databinding.MessengerCallPrivacyModeViewBindingImpl$OnClickListenerImpl r1 = r15.mViewModelSaveCallVisibilitySettingAndroidViewViewOnClickListener
            if (r1 != 0) goto L28
            com.oculus.panelapp.messengercall.views.databinding.MessengerCallPrivacyModeViewBindingImpl$OnClickListenerImpl r1 = new com.oculus.panelapp.messengercall.views.databinding.MessengerCallPrivacyModeViewBindingImpl$OnClickListenerImpl
            r1.<init>()
            r15.mViewModelSaveCallVisibilitySettingAndroidViewViewOnClickListener = r1
        L28:
            r1.value = r7
            boolean r0 = r7.mIsVisibleToFriends
        L2c:
            int r7 = r7.mVisibility
            r8 = r0
        L2f:
            long r11 = r11 & r4
            int r0 = (r11 > r2 ? 1 : (r11 == r2 ? 0 : -1))
            if (r0 == 0) goto L43
            com.oculus.ocui.OCButton r0 = r15.callVisiblitySaveButton
            r0.mOnClickListener = r1
            com.oculus.ocui.OCToggle r1 = r15.toggle
            boolean r0 = r1.isChecked()
            if (r0 == r8) goto L43
            r1.setChecked(r8)
        L43:
            int r0 = (r13 > r2 ? 1 : (r13 == r2 ? 0 : -1))
            if (r0 == 0) goto L4c
            androidx.constraintlayout.widget.ConstraintLayout r0 = r15.messengerCallPrivacyView
            r0.setVisibility(r7)
        L4c:
            r0 = 4
            long r4 = r4 & r0
            int r0 = (r4 > r2 ? 1 : (r4 == r2 ? 0 : -1))
            if (r0 == 0) goto L61
            com.oculus.ocui.OCToggle r1 = r15.toggle
            X.3oP r0 = r15.toggleandroidCheckedAttrChanged
            if (r0 == 0) goto L5e
            X.3oO r6 = new X.3oO
            r6.<init>()
        L5e:
            r1.setOnCheckedChangeListener(r6)
        L61:
            return
        L62:
            r1 = r6
            r0 = 0
            if (r7 == 0) goto L68
            goto L2c
        L67:
            r1 = r6
        L68:
            r7 = 0
            goto L2f
        L6a:
            r0 = move-exception
            monitor-exit(r15)     // Catch: java.lang.Throwable -> L6a
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messengercall.views.databinding.MessengerCallPrivacyModeViewBindingImpl.executeBindings():void");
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

    @Override // com.oculus.panelapp.messengercall.views.databinding.MessengerCallPrivacyModeViewBinding
    public void setViewModel(@Nullable MessengerCallChangePrivacyViewModel messengerCallChangePrivacyViewModel) {
        updateRegistration(0, messengerCallChangePrivacyViewModel);
        this.mViewModel = messengerCallChangePrivacyViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    private boolean onChangeViewModel(MessengerCallChangePrivacyViewModel messengerCallChangePrivacyViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i != BR.visibility) {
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
        return onChangeViewModel((MessengerCallChangePrivacyViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((MessengerCallChangePrivacyViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.call_visibility_title, 3);
        A0O.put(R.id.menu_item_icon_image, 4);
        A0O.put(R.id.menu_item_top_text, 5);
        A0O.put(R.id.menu_item_bottom_text, 6);
    }

    public MessengerCallPrivacyModeViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (OCTextView) C1Gc.A0o(objArr), (OCButton) C1Gd.A0i(objArr), (OCTextView) C3xa.A0K(objArr), (ImageView) C1Gd.A0j(objArr), (OCTextView) C3xa.A0J(objArr), C3xa.A09(objArr), (OCToggle) objArr[1]);
        this.toggleandroidCheckedAttrChanged = new C3oP() { // from class: com.oculus.panelapp.messengercall.views.databinding.MessengerCallPrivacyModeViewBindingImpl.1
            @Override // kotlin.C3oP
            public void onChange() {
                boolean isChecked = MessengerCallPrivacyModeViewBindingImpl.this.toggle.isChecked();
                MessengerCallChangePrivacyViewModel messengerCallChangePrivacyViewModel = MessengerCallPrivacyModeViewBindingImpl.this.mViewModel;
                if (messengerCallChangePrivacyViewModel != null) {
                    messengerCallChangePrivacyViewModel.mIsVisibleToFriends = isChecked;
                }
            }
        };
        this.mDirtyFlags = -1L;
        this.callVisiblitySaveButton.setTag(null);
        this.messengerCallPrivacyView.setTag(null);
        this.toggle.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public MessengerCallPrivacyModeViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0Z(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
