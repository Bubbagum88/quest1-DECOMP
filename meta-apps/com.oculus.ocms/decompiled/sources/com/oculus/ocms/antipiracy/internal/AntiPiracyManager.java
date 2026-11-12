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
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class AntiPiracyManager {
    public static final String COMPANION_SERVER = "com.oculus.companion.server.CompanionServer";
    public static final String EVENT_ANTI_PIRACY_DEV_STATUS_FETCH_FAILED = "oculus_anti_piracy_failed_to_fetch_developer_status";
    public static final String EVENT_ANTI_PIRCY_KILLSWITCH_ACTION_COMPLETED = "oculus_anti_piracy_completed_killswitch_action";
    public static final String EVENT_FAILED_TO_PERFORM_ANTI_PIRACY_KILLSWITH_ACTION = "oculus_anti_piracy_failed_to_perform_killswitch_action";
    public static final String EVENT_STARTED_ANTI_PIRACY_KILLSWITCH_ACTION = "oculus_anti_piracy_started_killswitch_action";
    public static final String TAG = "AntiPiracyManager";
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<Context> mContext;

    public static final class CompanionServerConnection implements ServiceConnection {
        public final CountDownLatch latch = new CountDownLatch(1);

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
            throw AnonymousClass000.A0H(str);
        }

        @Override // android.content.ServiceConnection
        public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
            this.server = ICompanionServer.Stub.asInterface(iBinder);
            this.latch.countDown();
        }
    }

    private void A00(String str) {
        ((EventManagerImpl) ((EventManager) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A2s))).new EventImpl(str, null, false).A4F();
    }

    @Nullable
    public final OculusDeveloperQueryResponse A01() {
        OculusDeveloperQueryResponse oculusDeveloperStatus;
        try {
            oculusDeveloperStatus = ((AntiPiracyMethods) C04780kz.A0m(this._UL_mInjectionContext, C0xV.A4K)).mMethods.getOculusDeveloperStatus(GraphQLQuery.OCULUS_DEVELOPER_STATUS_QUERY);
        } catch (Exception e) {
            C0LP.A0M(TAG, "Caught unexpected exception when trying to get OculusDeveloperStatus", e);
            oculusDeveloperStatus = null;
        }
        if (oculusDeveloperStatus == null || oculusDeveloperStatus.mOculusDeveloperStatus == null) {
            A00(EVENT_ANTI_PIRACY_DEV_STATUS_FETCH_FAILED);
        }
        return oculusDeveloperStatus;
    }

    public final void A02() throws InterruptedException {
        ((ThreadUtils) C04780kz.A0m(this._UL_mInjectionContext, C0xV.A0e)).A03();
        CompanionServerConnection companionServerConnection = new CompanionServerConnection();
        Intent intent = new Intent();
        C04790l0.A15(intent, "com.oculus.companion.server", COMPANION_SERVER);
        if (!C04780kz.A0B(this.mContext).bindService(intent, companionServerConnection, 1)) {
            throw AnonymousClass000.A0H("Unable to bind to CompanionServer");
        }
        try {
            ICompanionServer iCompanionServerA00 = companionServerConnection.A00();
            try {
                A00(EVENT_STARTED_ANTI_PIRACY_KILLSWITCH_ACTION);
                iCompanionServerA00.performAntiPiracyKillSwitchAction();
            } catch (RemoteException e) {
                C0LP.A0M(TAG, "Error during transaction with CompanionServer", e);
            }
        } finally {
            if (Settings.Global.getInt(C04780kz.A0B(this.mContext).getContentResolver(), "adb_enabled", 0) != 0) {
                C0LP.A0H(TAG, "Failed to Disable Developer access on Device");
                A00(EVENT_FAILED_TO_PERFORM_ANTI_PIRACY_KILLSWITH_ACTION);
            } else {
                A00(EVENT_ANTI_PIRCY_KILLSWITCH_ACTION_COMPLETED);
            }
            C04780kz.A0B(this.mContext).unbindService(companionServerConnection);
        }
    }

    @Inject
    public AntiPiracyManager(InterfaceC02600Ui interfaceC02600Ui) {
        this.mContext = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4g);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
