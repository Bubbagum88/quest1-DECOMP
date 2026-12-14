package com.oculus.os;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.ContextWrapper;
import android.content.ServiceConnection;
import android.view.Window;
import oculus.internal.ui.VrBase;

/* loaded from: classes.dex */
public class DialogContext extends ContextWrapper {
    private final Window mWindow;

    public DialogContext(Context context, Window window) {
        super(context);
        VrBase.scaleDensity(context);
        this.mWindow = window;
    }

    @Override // android.content.ContextWrapper, android.content.Context
    public void unregisterReceiver(BroadcastReceiver broadcastReceiver) {
        try {
            super.unregisterReceiver(broadcastReceiver);
        } catch (IllegalArgumentException e) {
        }
    }

    @Override // android.content.ContextWrapper, android.content.Context
    public void unbindService(ServiceConnection serviceConnection) {
        try {
            super.unbindService(serviceConnection);
        } catch (IllegalArgumentException e) {
        }
    }

    public Window getWindow() {
        return this.mWindow;
    }
}
