package com.oculus.panelapp.messengercall.views.wrapper;

import android.view.View;
import android.widget.ImageView;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.messengercall.views.databinding.MessengerCallCalleeItemViewBinding;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class Qds1CalleeBinding extends ICalleeBinding {
    public MessengerCallCalleeItemViewBinding mBinding;

    @Override // com.oculus.panelapp.messengercall.views.wrapper.ICalleeBinding
    public ImageView getProfilePicture() {
        return this.mBinding.profilePicture;
    }

    @Override // com.oculus.panelapp.messengercall.views.wrapper.ICalleeBinding
    public View getRoot() {
        return this.mBinding.mRoot;
    }

    public Qds1CalleeBinding(MessengerCallCalleeItemViewBinding messengerCallCalleeItemViewBinding) {
        this.mBinding = messengerCallCalleeItemViewBinding;
        this.profilePicture = messengerCallCalleeItemViewBinding.profilePicture;
        this.messengerCallCalleeItem = messengerCallCalleeItemViewBinding.messengerCallCalleeItem;
    }
}
