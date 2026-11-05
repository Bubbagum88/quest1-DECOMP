package com.oculus.ocms.antipiracy.internal;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.IBinder;
import android.os.RemoteException;
import android.provider.Settings;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.logging.utils.EventManager;
import com.oculus.logging.utils.EventManagerImpl;
import com.oculus.logging.utils.EventManagerImpl.EventImpl;
import com.oculus.os.ICompanionServer;
import com.oculus.util.thread.ThreadUtils;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.C0UQ;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class AntiPiracyManager {
    public static final String COMPANION_SERVER = "com.oculus.companion.server.CompanionServer";
    public static final String EVENT_ANTI_PIRACY_DEV_STATUS_FETCH_FAILED = "oculus_anti_piracy_failed_to_fetch_developer_status";
    public static final String EVENT_ANTI_PIRCY_KILLSWITCH_ACTION_COMPLETED = "oculus_anti_piracy_completed_killswitch_action";
    public static final String EVENT_FAILED_TO_PERFORM_ANTI_PIRACY_KILLSWITH_ACTION = "oculus_anti_piracy_failed_to_perform_killswitch_action";
    public static final String EVENT_STARTED_ANTI_PIRACY_KILLSWITCH_ACTION = "oculus_anti_piracy_started_killswitch_action";
    public static final String TAG = "AntiPiracyManager";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mContext;

    public static final class CompanionServerConnection implements ServiceConnection {
        public final CountDownLatch latch = C08530qc.A0s();

        @Nullable
        public ICompanionServer server;

        @Override // android.content.ServiceConnection
        public final void onServiceDisconnected(ComponentName componentName) {
            this.server = null;
        }

        public final ICompanionServer A00() throws InterruptedException {
            String str;
            if (this.latch.await(5L, TimeUnit.SECONDS)) {
                ICompanionServer iCompanionServer = this.server;
                if (iCompanionServer != null) {
                    return iCompanionServer;
                }
                str = "Failed to get CompanionServer connection Object";
            } else {
                str = "Timed out waiting to bind to CompanionServer";
            }
            throw AnonymousClass000.A0J(str);
        }

        @Override // android.content.ServiceConnection
        public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
            this.server = ICompanionServer.Stub.asInterface(iBinder);
            this.latch.countDown();
        }
    }

    private void A00(String str) {
        ((EventManagerImpl) ((EventManager) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A5R))).new EventImpl(str, null, false).A4g();
    }

    @Nullable
    public final OculusDeveloperQueryResponse A01() {
        OculusDeveloperQueryResponse oculusDeveloperStatus;
        try {
            oculusDeveloperStatus = ((AntiPiracyMethods) C08520qb.A0i(this._UL_mInjectionContext, AnonymousClass123.A2v)).mMethods.getOculusDeveloperStatus(GraphQLQuery.OCULUS_DEVELOPER_STATUS_QUERY);
        } catch (Exception e) {
            C0Qr.A0H(TAG, "Caught unexpected exception when trying to get OculusDeveloperStatus", e);
            oculusDeveloperStatus = null;
        }
        if (oculusDeveloperStatus == null || oculusDeveloperStatus.mOculusDeveloperStatus == null) {
            A00(EVENT_ANTI_PIRACY_DEV_STATUS_FETCH_FAILED);
        }
        return oculusDeveloperStatus;
    }

    public final void A02() throws InterruptedException {
        ((ThreadUtils) C08520qb.A0i(this._UL_mInjectionContext, AnonymousClass123.A3r)).A02();
        CompanionServerConnection companionServerConnection = new CompanionServerConnection();
        Intent intentA0B = C08540qd.A0B();
        C08520qb.A0x(intentA0B, "com.oculus.companion.server", "com.oculus.companion.server.CompanionServer");
        if (!C08520qb.A0A(this.mContext).bindService(intentA0B, companionServerConnection, 1)) {
            throw AnonymousClass000.A0J("Unable to bind to CompanionServer");
        }
        try {
            ICompanionServer iCompanionServerA00 = companionServerConnection.A00();
            try {
                A00(EVENT_STARTED_ANTI_PIRACY_KILLSWITCH_ACTION);
                iCompanionServerA00.performAntiPiracyKillSwitchAction();
            } catch (RemoteException e) {
                C0Qr.A0H(TAG, "Error during transaction with CompanionServer", e);
            }
        } finally {
            if (A03()) {
                C0Qr.A0D(TAG, "Failed to Disable Developer access on Device");
                A00(EVENT_FAILED_TO_PERFORM_ANTI_PIRACY_KILLSWITH_ACTION);
            } else {
                A00(EVENT_ANTI_PIRCY_KILLSWITCH_ACTION_COMPLETED);
            }
            C08520qb.A0A(this.mContext).unbindService(companionServerConnection);
        }
    }

    public final boolean A03() {
        return Settings.Global.getInt(C08520qb.A0A(this.mContext).getContentResolver(), "adb_enabled", 0) != 0;
    }

    @Inject
    public AntiPiracyManager(InterfaceC04240eO interfaceC04240eO) {
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A6o);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
