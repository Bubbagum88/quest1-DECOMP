package com.oculus.binder;

import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;

/* loaded from: classes2.dex */
public interface BindingStrategy {
    public static final BindingStrategy DEFAULT = new BindingStrategy() { // from class: com.oculus.binder.BindingStrategy.1
        @Override // com.oculus.binder.BindingStrategy
        public boolean bindService(Context context, Intent intent, ServiceConnection serviceConnection, int i) {
            return context.bindService(intent, serviceConnection, i);
        }
    };

    boolean bindService(Context context, Intent intent, ServiceConnection serviceConnection, int i);
}
