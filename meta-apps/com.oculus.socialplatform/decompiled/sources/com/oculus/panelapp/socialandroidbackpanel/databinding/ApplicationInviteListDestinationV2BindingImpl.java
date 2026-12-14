package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.DestinationRowViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class ApplicationInviteListDestinationV2BindingImpl extends ApplicationInviteListDestinationV2Binding {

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

    @Override // com.oculus.panelapp.socialandroidbackpanel.databinding.ApplicationInviteListDestinationV2Binding
    public void setViewModel(@Nullable DestinationRowViewModel destinationRowViewModel) {
        updateRegistration(0, destinationRowViewModel);
        this.mViewModel = destinationRowViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        C3xa.A0Q(this);
        super.requestRebind();
    }

    private boolean onChangeViewModel(DestinationRowViewModel destinationRowViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.destinationName) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.appName) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.maxGroupLaunchCapacityString) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.maxGroupLaunchCapacityVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i != BR.shareButtonVisibility) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 32;
        }
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:30:0x0062  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x006f  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x007a  */
    /* JADX WARN: Removed duplicated region for block: B:39:0x0085  */
    /* JADX WARN: Removed duplicated region for block: B:42:0x0090  */
    /* JADX WARN: Removed duplicated region for block: B:45:0x0099  */
    /* JADX WARN: Removed duplicated region for block: B:48:0x00a5  */
    /* JADX WARN: Removed duplicated region for block: B:51:? A[RETURN, SYNTHETIC] */
    @Override // kotlin.C3xa
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void executeBindings() {
        /*
            r24 = this;
            r7 = r24
            monitor-enter(r7)
            long r4 = r7.mDirtyFlags     // Catch: java.lang.Throwable -> Lba
            r2 = 0
            r7.mDirtyFlags = r2     // Catch: java.lang.Throwable -> Lba
            monitor-exit(r7)     // Catch: java.lang.Throwable -> Lba
            com.oculus.panelapp.socialandroidbackpanel.views.application_invites.DestinationRowViewModel r6 = r7.mViewModel
            r8 = 127(0x7f, double:6.27E-322)
            long r8 = r8 & r4
            r14 = 97
            r22 = 81
            r20 = 73
            r18 = 69
            r16 = 67
            r1 = 0
            int r0 = (r8 > r2 ? 1 : (r8 == r2 ? 0 : -1))
            if (r0 == 0) goto Lb4
            long r8 = r4 & r16
            int r0 = (r8 > r2 ? 1 : (r8 == r2 ? 0 : -1))
            if (r0 == 0) goto Lb1
            if (r6 == 0) goto Lb1
            java.lang.String r12 = r6.mDestinationName
        L28:
            long r8 = r4 & r20
            int r0 = (r8 > r2 ? 1 : (r8 == r2 ? 0 : -1))
            if (r0 == 0) goto Laf
            if (r6 == 0) goto Laf
            java.lang.String r11 = r6.getMaxGroupLaunchCapacityString()
        L34:
            long r8 = r4 & r18
            int r0 = (r8 > r2 ? 1 : (r8 == r2 ? 0 : -1))
            if (r0 == 0) goto Lad
            if (r6 == 0) goto Lad
            java.lang.String r13 = r6.mAppName
        L3e:
            long r8 = r4 & r22
            int r0 = (r8 > r2 ? 1 : (r8 == r2 ? 0 : -1))
            if (r0 == 0) goto Lab
            if (r6 == 0) goto Lab
            int r0 = r6.mMaxGroupLaunchCapacity
            int r10 = kotlin.C1Gc.A00(r0)
        L4c:
            long r8 = r4 & r14
            int r0 = (r8 > r2 ? 1 : (r8 == r2 ? 0 : -1))
            if (r0 == 0) goto Lb8
            if (r6 == 0) goto Lb8
            boolean r0 = r6.mJoinable
            int r6 = kotlin.C1Gc.A00(r0)
        L5a:
            r8 = 64
            long r14 = r4 & r8
            int r0 = (r14 > r2 ? 1 : (r14 == r2 ? 0 : -1))
            if (r0 == 0) goto L69
            r0 = 2131231264(0x7f080220, float:1.8078604E38)
            android.graphics.drawable.Drawable r1 = kotlin.C3xa.A07(r7, r0)
        L69:
            long r8 = r4 & r18
            int r0 = (r8 > r2 ? 1 : (r8 == r2 ? 0 : -1))
            if (r0 == 0) goto L74
            com.oculus.ocui.OCTextView r0 = r7.appName
            kotlin.C3SF.A02(r0, r13)
        L74:
            long r8 = r4 & r16
            int r0 = (r8 > r2 ? 1 : (r8 == r2 ? 0 : -1))
            if (r0 == 0) goto L7f
            com.oculus.ocui.OCTextView r0 = r7.destinationName
            kotlin.C3SF.A02(r0, r12)
        L7f:
            long r8 = r4 & r20
            int r0 = (r8 > r2 ? 1 : (r8 == r2 ? 0 : -1))
            if (r0 == 0) goto L8a
            com.oculus.ocui.OCTextView r0 = r7.maxGroupLaunchCapacity
            kotlin.C3SF.A02(r0, r11)
        L8a:
            long r22 = r22 & r4
            int r0 = (r22 > r2 ? 1 : (r22 == r2 ? 0 : -1))
            if (r0 == 0) goto L95
            com.oculus.ocui.OCTextView r0 = r7.maxGroupLaunchCapacity
            r0.setVisibility(r10)
        L95:
            int r0 = (r14 > r2 ? 1 : (r14 == r2 ? 0 : -1))
            if (r0 == 0) goto L9e
            com.oculus.ocui.OCButton r0 = r7.shareButton
            kotlin.C3SF.A00(r1, r0)
        L9e:
            r0 = 97
            long r4 = r4 & r0
            int r0 = (r4 > r2 ? 1 : (r4 == r2 ? 0 : -1))
            if (r0 == 0) goto Laa
            com.oculus.ocui.OCButton r0 = r7.shareButton
            r0.setVisibility(r6)
        Laa:
            return
        Lab:
            r10 = 0
            goto L4c
        Lad:
            r13 = r1
            goto L3e
        Laf:
            r11 = r1
            goto L34
        Lb1:
            r12 = r1
            goto L28
        Lb4:
            r12 = r1
            r11 = r1
            r13 = r1
            r10 = 0
        Lb8:
            r6 = 0
            goto L5a
        Lba:
            r0 = move-exception
            monitor-exit(r7)     // Catch: java.lang.Throwable -> Lba
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.socialandroidbackpanel.databinding.ApplicationInviteListDestinationV2BindingImpl.executeBindings():void");
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((DestinationRowViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((DestinationRowViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.destination_image, 5);
    }

    public ApplicationInviteListDestinationV2BindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, C3xa.A0H(objArr), (ImageView) C3xa.A0J(objArr), C3xa.A09(objArr), C3xa.A0G(objArr), (OCTextView) C1Gc.A0o(objArr), C3xa.A0D(objArr));
        this.mDirtyFlags = -1L;
        this.appName.setTag(null);
        this.destinationListItemV2.setTag(null);
        this.destinationName.setTag(null);
        this.maxGroupLaunchCapacity.setTag(null);
        this.shareButton.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public ApplicationInviteListDestinationV2BindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0Y(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
