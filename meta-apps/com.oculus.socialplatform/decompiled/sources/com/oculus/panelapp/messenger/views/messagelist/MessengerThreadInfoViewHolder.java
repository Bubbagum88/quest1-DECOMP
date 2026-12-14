package com.oculus.panelapp.messenger.views.messagelist;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerThreadInfoBinding;
import kotlin.C1Gc;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerThreadInfoViewHolder extends C4Y1 {
    public static final String TAG = LoggingUtil.tag(MessengerThreadInfoViewHolder.class);
    public AnytimeTabletMessengerThreadInfoBinding mBinding;
    public MessengerPanelApp mPanelApp;

    public MessengerThreadInfoViewHolder(MessengerPanelApp messengerPanelApp, AnytimeTabletMessengerThreadInfoBinding anytimeTabletMessengerThreadInfoBinding) {
        super(anytimeTabletMessengerThreadInfoBinding.mRoot);
        this.mPanelApp = messengerPanelApp;
        this.mBinding = anytimeTabletMessengerThreadInfoBinding;
    }

    public void initializeThreadInfo() {
        MessengerThread currentThread = C1Gc.A0a(this.mPanelApp).getCurrentThread();
        this.mBinding.threadInfo.setCurrentThreadInfo(this.mPanelApp, currentThread, currentThread.getThreadKey().mEncryptionType);
    }
}
