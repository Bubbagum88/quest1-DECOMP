package com.oculus.panelapp.messengercall.views;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp;
import com.oculus.panelapp.messengercall.models.CallParticipantState;
import com.oculus.panelapp.messengercall.views.wrapper.ICalleeBinding;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerCallCalleeItemViewHolder extends C4Y1 {
    public static final String TAG = LoggingUtil.tag(MessengerCallCalleeItemViewHolder.class);
    public final ICalleeBinding mBinding;

    @Nullable
    public String mLoadedProfileImage;
    public final IMessengerCallPanelApp mPanelApp;

    private void loadImage(@Nullable CallParticipantState callParticipantState) {
        String str;
        if (callParticipantState == null || (str = callParticipantState.profileImageUri) == null || str.equals(this.mLoadedProfileImage)) {
            return;
        }
        this.mLoadedProfileImage = str;
        this.mPanelApp.getImageHandler().loadCircleCroppedToView(str, this.mBinding.getProfilePicture());
    }

    public MessengerCallCalleeItemViewHolder(ICalleeBinding iCalleeBinding, IMessengerCallPanelApp iMessengerCallPanelApp) {
        super(iCalleeBinding.getRoot());
        this.mBinding = iCalleeBinding;
        this.mPanelApp = iMessengerCallPanelApp;
    }

    public void setParticipant(@Nullable CallParticipantState callParticipantState) {
        loadImage(callParticipantState);
    }
}
