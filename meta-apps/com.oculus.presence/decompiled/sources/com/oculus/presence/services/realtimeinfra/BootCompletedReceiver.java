package com.oculus.presence.services.realtimeinfra;

import android.accounts.Account;
import android.accounts.AccountManager;
import android.accounts.OnAccountsUpdateListener;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.Looper;
import com.oculus.deviceconfigclient.DeviceConfigHolder;
import com.oculus.presence.systems.authmanager.AccountType;
import java.util.concurrent.atomic.AtomicBoolean;

/* loaded from: classes2.dex */
public final class BootCompletedReceiver extends BroadcastReceiver {
    public static final AtomicBoolean sIsListeningAccountsUpdate = new AtomicBoolean(false);
    public AccountManager mAccountManager;
    public HandlerThread mHandlerThread;
    public OnAccountsUpdateListener mOnAccountsUpdateListener;

    @Override // android.content.BroadcastReceiver
    public final void onReceive(final Context context, Intent intent) {
        intent.getAction();
        if (sIsListeningAccountsUpdate.getAndSet(true)) {
            return;
        }
        HandlerThread handlerThread = new HandlerThread("BootCompletedReceiver");
        this.mHandlerThread = handlerThread;
        handlerThread.start();
        this.mOnAccountsUpdateListener = new OnAccountsUpdateListener() { // from class: com.oculus.presence.services.realtimeinfra.-$$Lambda$BootCompletedReceiver$hL-ttj0somp6JZmxubv3Lta5zk4
            @Override // android.accounts.OnAccountsUpdateListener
            public final void onAccountsUpdated(Account[] accountArr) {
                this.A00(context, accountArr);
            }
        };
        this.mAccountManager = AccountManager.get(context);
        Looper looper = this.mHandlerThread.getLooper();
        if (looper != null) {
            this.mAccountManager.addOnAccountsUpdatedListener(this.mOnAccountsUpdateListener, Handler.createAsync(looper), true);
        }
    }

    public final /* synthetic */ void A00(Context context, Account[] accountArr) {
        OnAccountsUpdateListener onAccountsUpdateListener;
        if (accountArr != null) {
            for (Account account : accountArr) {
                if (AccountType.OCULUS.mName.equals(account.type)) {
                    if (DeviceConfigHolder.A00(context).A0I("oc_realtimeinfra:pulsar_enabled")) {
                        Intent intent = new Intent(context, (Class<?>) RequestStreamService.class);
                        intent.setAction(RequestStreamService.ACTION_START_PULSAR_TEST);
                        context.startService(intent);
                    }
                    sIsListeningAccountsUpdate.set(false);
                    AccountManager accountManager = this.mAccountManager;
                    if (accountManager != null && (onAccountsUpdateListener = this.mOnAccountsUpdateListener) != null) {
                        accountManager.removeOnAccountsUpdatedListener(onAccountsUpdateListener);
                    }
                    HandlerThread handlerThread = this.mHandlerThread;
                    if (handlerThread != null) {
                        handlerThread.quitSafely();
                    }
                }
            }
        }
    }
}
