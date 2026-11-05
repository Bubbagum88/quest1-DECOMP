package com.oculus.remotewipe;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.IBinder;
import android.os.RemoteException;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.executors.OculusThreadExecutor;
import com.oculus.os.ICompanionServer;
import com.oculus.os.IRemoteWipeCallback;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class CompanionBinder {
    public static final String COMPANION_SERVER = "com.oculus.companion.server.CompanionServer";
    public static final String FAIL_BIND_FALSE = "bindService to CompanionServer false.";
    public static final String FAIL_REMOTE_EXCEPTION = "RemoteException from CompanionServer.";
    public static String TAG = "CompanionBinder";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mContext;
    public final InterfaceC04230eN<IRemoteWipeManager> mRemoteWipeManager;
    public final InterfaceC04230eN<WipeTelemetry> mTelemetry;

    public static /* synthetic */ void A00(final ServiceConnection serviceConnection, final ICompanionServer iCompanionServer, final IRemoteWipeCallback iRemoteWipeCallback, final CompanionBinder companionBinder, final WipeRequester wipeRequester) {
        new OculusThreadExecutor().execute(new Runnable() { // from class: com.oculus.remotewipe.CompanionBinder.2
            @Override // java.lang.Runnable
            public final void run() {
                try {
                    try {
                        iCompanionServer.performRemoteWipe(iRemoteWipeCallback);
                    } catch (RemoteException e) {
                        C0Qr.A0H(CompanionBinder.TAG, "RemoteException happened", e);
                        companionBinder.mTelemetry.get().A01(wipeRequester, e, CompanionBinder.TAG, CompanionBinder.FAIL_REMOTE_EXCEPTION);
                        companionBinder.mRemoteWipeManager.get().A7V(wipeRequester);
                    }
                } finally {
                    C08520qb.A0A(companionBinder.mContext).unbindService(serviceConnection);
                }
            }
        });
    }

    public final void A01(final IRemoteWipeCallback iRemoteWipeCallback, final WipeRequester wipeRequester) {
        ServiceConnection serviceConnection = new ServiceConnection() { // from class: com.oculus.remotewipe.CompanionBinder.1
            @Override // android.content.ServiceConnection
            public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
                CompanionBinder.A00(this, ICompanionServer.Stub.asInterface(iBinder), iRemoteWipeCallback, this, wipeRequester);
            }

            @Override // android.content.ServiceConnection
            public final void onServiceDisconnected(ComponentName componentName) {
            }
        };
        Intent intentA0B = C08540qd.A0B();
        C08520qb.A0x(intentA0B, "com.oculus.companion.server", "com.oculus.companion.server.CompanionServer");
        if (C08520qb.A0A(this.mContext).bindService(intentA0B, serviceConnection, 1)) {
            return;
        }
        this.mTelemetry.get().A02(wipeRequester, TAG, FAIL_BIND_FALSE);
    }

    @Inject
    public CompanionBinder(InterfaceC04240eO interfaceC04240eO) {
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this.mTelemetry = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3U);
        this.mRemoteWipeManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A0E);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
