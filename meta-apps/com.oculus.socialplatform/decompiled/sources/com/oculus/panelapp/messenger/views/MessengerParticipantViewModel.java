package com.oculus.panelapp.messenger.views;

import androidx.databinding.Bindable;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.messengervr.interfaces.MessengerParticipant;
import kotlin.C3xn;

/* loaded from: classes2.dex */
public class MessengerParticipantViewModel extends C3xn {
    public static final String TAG = LoggingUtil.tag(MessengerParticipantViewModel.class);
    public String mName;

    @Bindable
    public String getName() {
        String str = this.mName;
        return str == null ? "Unknown User" : str;
    }

    public void setParticipant(MessengerParticipant messengerParticipant) {
        this.mName = messengerParticipant.getName();
        notifyPropertyChanged(326);
    }
}
