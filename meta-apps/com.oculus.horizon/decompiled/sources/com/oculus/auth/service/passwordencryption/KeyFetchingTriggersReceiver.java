package com.oculus.auth.service.passwordencryption;

import android.content.Context;
import android.content.Intent;
import android.net.NetworkInfo;
import com.oculus.horizon.fbconnect.FBConnectHelper;
import com.oculus.security.basecomponent.OculusPublicBroadcastReceiver;
import javax.annotation.Nullable;
import kotlin.AnonymousClass123;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0To;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC06560ly;

/* loaded from: classes2.dex */
public class KeyFetchingTriggersReceiver extends OculusPublicBroadcastReceiver implements C0To {
    public static final String ACTION_MOUNT_STATE_CHANGED = "com.oculus.intent.action.MOUNT_STATE_CHANGED";
    public static final String KEY_STATE = "state";
    public static final String TAG = "KeyFetchingTriggersReceiver";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<FBConnectHelper> mFBConnectHelper;

    @Nullable
    public InterfaceC04230eN<PasswordEncryptionHelper> mPasswordEncryptionHelper;
    public final InterfaceC04230eN<PasswordEncryptionLogger> mPasswordEncryptionLogger;

    private void handleMountStateChanged(Intent intent) {
        if (intent.getBooleanExtra("state", false)) {
            logKeyFetchingTrigger(PasswordEncryptionLogger.TRIGGER_SCREEN_ON, null);
            this.mPasswordEncryptionHelper.get().triggerKeyFetching();
        }
    }

    private void handleNetworkStateChanged(Intent intent) {
        NetworkInfo networkInfo = (NetworkInfo) intent.getParcelableExtra("networkInfo");
        if (networkInfo == null || !networkInfo.isConnected()) {
            return;
        }
        logKeyFetchingTrigger(PasswordEncryptionLogger.TRIGGER_WIFI_CONNECTED, null);
        this.mPasswordEncryptionHelper.get().triggerKeyFetching();
    }

    private void logKeyFetchingTrigger(@Nullable String str, @Nullable String str2) {
        this.mPasswordEncryptionLogger.get().logKeyFetchingEvent(PasswordEncryptionLogger.EVENT_KEY_FETCHING_TRIGGER, str, str2);
    }

    @Override // com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase
    public void onReceive(Context context, Intent intent, InterfaceC06560ly interfaceC06560ly) {
        this.mPasswordEncryptionHelper = C08530qc.A0H(context, AnonymousClass123.A5S);
        String action = intent.getAction();
        if (action == null || C08540qd.A0T(this.mFBConnectHelper).isFacebookLinked()) {
            return;
        }
        int iHashCode = action.hashCode();
        if (iHashCode == -1542846910) {
            if (action.equals("com.oculus.intent.action.MOUNT_STATE_CHANGED")) {
                handleMountStateChanged(intent);
            }
        } else if (iHashCode == -343630553 && action.equals("android.net.wifi.STATE_CHANGE")) {
            handleNetworkStateChanged(intent);
        }
    }

    /* JADX WARN: Illegal instructions before constructor call */
    public KeyFetchingTriggersReceiver() {
        String[] strArrA1b = C08540qd.A1b();
        strArrA1b[0] = "android.net.wifi.STATE_CHANGE";
        strArrA1b[1] = "com.oculus.intent.action.MOUNT_STATE_CHANGED";
        super(strArrA1b);
        this.mFBConnectHelper = C08530qc.A0G(AnonymousClass123.A5V);
        this.mPasswordEncryptionLogger = C08530qc.A0G(AnonymousClass123.A2Y);
    }
}
