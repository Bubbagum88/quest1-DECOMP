package X;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.IBinder;
import android.os.RemoteException;
import com.oculus.aidl.OVRServiceInterface;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.0fI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05900fI {
    public OVRServiceInterface A00;
    public final Context A03;
    public final AtomicBoolean A02 = new AtomicBoolean(false);
    public final AtomicBoolean A01 = new AtomicBoolean(false);
    public final ServiceConnection A04 = new ServiceConnection() { // from class: X.0fw
        @Override // android.content.ServiceConnection
        public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
            C05900fI c05900fI = C05900fI.this;
            synchronized (c05900fI) {
                C0LX.A0F("OVRServiceClient", "Connected to OVRService");
                c05900fI.A02.set(false);
                c05900fI.A00 = OVRServiceInterface.Stub.asInterface(iBinder);
                if (c05900fI.A01.get()) {
                    c05900fI.A01();
                } else if (c05900fI.A00 == null) {
                    C0S9.A0x(C09740po.A00, "OVRServiceInterface null");
                }
            }
        }

        @Override // android.content.ServiceConnection
        public final void onServiceDisconnected(ComponentName componentName) {
            C0LX.A0F("OVRServiceClient", "Disconnected to OVRService");
            C05900fI c05900fI = C05900fI.this;
            c05900fI.A00 = null;
            c05900fI.A02.set(false);
            c05900fI.A01.set(true);
        }
    };

    public final synchronized void A00() {
        if (this.A00 == null && !this.A02.getAndSet(true)) {
            this.A01.set(false);
            try {
                Intent A00 = C0SB.A00();
                C0S9.A0q(A00, "com.oculus.horizon", "com.oculus.horizon.service.OVRService");
                this.A03.bindService(A00, this.A04, 1);
            } catch (SecurityException e) {
                C0LX.A0M("OVRServiceClient", "Failed to bind to OVRService", e);
            }
        }
    }

    public final synchronized void A01() {
        AtomicBoolean atomicBoolean = this.A01;
        if (!atomicBoolean.get()) {
            atomicBoolean.set(true);
            if (this.A00 != null) {
                this.A03.unbindService(this.A04);
                this.A00 = null;
                C0LX.A0F("OVRServiceClient", "Disconnected from OVRService");
            }
        }
    }

    public final boolean A02() {
        try {
            OVRServiceInterface oVRServiceInterface = this.A00;
            String systemVoipStatus = oVRServiceInterface != null ? oVRServiceInterface.getSystemVoipStatus(C0S9.A0C()) : null;
            if (!C02940Rv.A0D("ACTIVE", systemVoipStatus)) {
                if (!C02940Rv.A0D("SUPPRESSED", systemVoipStatus)) {
                    return false;
                }
            }
            return true;
        } catch (RemoteException e) {
            C0LX.A0M("OVRServiceClient", "error while getSystemVoipStatus", e);
            C09740po.A00.logException("getSystemVoipStatus exception", e);
            return false;
        }
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("OVRServiceClient{, mIsConnecting=");
        A0O.append(this.A02.get());
        A0O.append(", mDisconnnected=");
        A0O.append(this.A01.get());
        return AnonymousClass000.A0J(A0O, '}');
    }

    public C05900fI(Context context) {
        this.A03 = context;
    }
}
