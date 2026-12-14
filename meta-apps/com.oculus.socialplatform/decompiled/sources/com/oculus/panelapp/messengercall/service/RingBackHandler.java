package com.oculus.panelapp.messengercall.service;

import android.content.Context;
import android.content.Intent;
import androidx.annotation.RequiresApi;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider;
import com.oculus.panelapp.messengercall.models.ConnectionState;
import com.oculus.panelapp.messengercall.models.MessengerCallState;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class RingBackHandler implements IMessengerCallDataProvider.OnActiveCallChangedCallback {
    public static final String MESSENGER_CALL_OUTBOUND_CALL_STARTED = "com.facebook.messengercall.notification.OUTBOUND_CALL_STARTED";
    public final Context mContext;

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider.OnActiveCallChangedCallback
    public void onCallEnded(int i) {
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider.OnActiveCallChangedCallback
    @RequiresApi(api = 24)
    public void onCallUpdated(MessengerCallState messengerCallState) {
        if (ConnectionState.RINGING.equals(messengerCallState.connectionState)) {
            Intent intent = new Intent(this.mContext, (Class<?>) MessengerCallNotificationService.class);
            intent.setAction("com.facebook.messengercall.notification.OUTBOUND_CALL_STARTED");
            intent.setPackage("com.oculus.panelapp.messengercall");
            this.mContext.startService(intent);
        }
    }

    public RingBackHandler(Context context) {
        this.mContext = context;
    }
}
