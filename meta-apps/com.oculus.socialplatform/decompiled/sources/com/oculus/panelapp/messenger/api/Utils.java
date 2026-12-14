package com.oculus.panelapp.messenger.api;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.messengervr.interfaces.MessengerMessage;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class Utils {
    public static boolean isSendFailureStatus(MessengerMessage.MessageStatus messageStatus) {
        return messageStatus == MessengerMessage.MessageStatus.RETRIABLE_ERROR || messageStatus == MessengerMessage.MessageStatus.NON_RETRIABLE_ERROR;
    }
}
