package com.oculus.panelapp.messengercall.views.wrapper;

import android.view.View;
import android.widget.ImageView;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.messengercall.views.databinding.MessengerCallCalleeItemViewQds2Binding;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class Qds2CalleeBinding extends ICalleeBinding {
    public MessengerCallCalleeItemViewQds2Binding mBinding;

    @Override // com.oculus.panelapp.messengercall.views.wrapper.ICalleeBinding
    public ImageView getProfilePicture() {
        return this.mBinding.profileQdsLayout.mProfilePhoto;
    }

    @Override // com.oculus.panelapp.messengercall.views.wrapper.ICalleeBinding
    public View getRoot() {
        return this.mBinding.mRoot;
    }

    public Qds2CalleeBinding(MessengerCallCalleeItemViewQds2Binding messengerCallCalleeItemViewQds2Binding) {
        this.mBinding = messengerCallCalleeItemViewQds2Binding;
        this.profileQdsLayout = messengerCallCalleeItemViewQds2Binding.profileQdsLayout;
        this.messengerCallCalleeItem = messengerCallCalleeItemViewQds2Binding.messengerCallCalleeItem;
    }
}
