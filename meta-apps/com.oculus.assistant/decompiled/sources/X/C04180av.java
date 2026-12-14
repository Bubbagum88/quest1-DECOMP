package X;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.IBinder;
import com.oculus.aidl.IAuthService2;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.0av, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C04180av {
    public IAuthService2 A00;
    public C04340bE A01;
    public final Context A02;
    public final ServiceConnection A03;
    public final AtomicBoolean A04;
    public final C0gK A05;
    public final C0gK A06;

    public C04180av(Context context) {
        C02940Rv.A07(context, 1);
        this.A02 = context;
        C08400mB c08400mB = C08640ms.A00;
        this.A05 = new C0gK(c08400mB);
        this.A06 = new C0gK(c08400mB);
        this.A04 = new AtomicBoolean(false);
        this.A03 = new ServiceConnection() { // from class: X.0aw
            @Override // android.content.ServiceConnection
            public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
                C0LX.A0F("AuthServiceClient", "onServiceConnected");
                if (iBinder == null) {
                    IllegalArgumentException A09 = AnonymousClass000.A09("onServiceConnected: binder is null");
                    C04180av.this.A06.A09(A09);
                    C0LX.A0M("AuthServiceClient", "Could not get credentials", A09);
                    return;
                }
                C04180av c04180av = C04180av.this;
                c04180av.A00 = IAuthService2.Stub.asInterface(iBinder);
                c04180av.A04.set(false);
                try {
                    c04180av.A05.A09(new C04330bD(c04180av));
                } catch (SecurityException e) {
                    C0LX.A0M("AuthServiceClient", "onServiceConnected: Could not get credentials. Device out of date.", e);
                    c04180av.A06.A09(e);
                }
            }

            @Override // android.content.ServiceConnection
            public final void onServiceDisconnected(ComponentName componentName) {
                C0LX.A0F("AuthServiceClient", "onServiceDisconnected");
                C04180av c04180av = C04180av.this;
                c04180av.A00 = null;
                c04180av.A04.set(false);
            }
        };
    }

    public final void A01() {
        AtomicBoolean atomicBoolean = this.A04;
        if (atomicBoolean.get() || this.A00 != null) {
            return;
        }
        atomicBoolean.set(true);
        try {
            Intent A00 = C0SB.A00();
            C0S9.A0q(A00, "com.oculus.horizon", "com.oculus.auth.service.AuthService2");
            this.A02.bindService(A00, this.A03, 1);
        } catch (SecurityException e) {
            C0LX.A0M("AuthServiceClient", "Failed to bind to AuthService", e);
        }
    }

    public static C04180av A00(Context context) {
        C02940Rv.A03(context);
        C04180av c04180av = new C04180av(context);
        c04180av.A01();
        return c04180av;
    }
}
