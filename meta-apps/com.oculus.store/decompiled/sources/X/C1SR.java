package X;

import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import android.os.Messenger;
import android.os.RemoteException;
import android.util.Log;
import java.lang.ref.WeakReference;

/* renamed from: X.1SR, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1SR {
    public static final String A0G = C36411nq.A02.A03(C1SR.class);
    public static final InterfaceC16980pn<Looper> A0H = new C36021nD(new C17940ri(9));
    public Messenger A00;
    public C2O2<? super Integer, ? super String, C2RN> A01;
    public C2O2<? super Integer, ? super String, C2RN> A02;
    public final Context A03;
    public final Intent A04;
    public final ServiceConnection A05;
    public final Messenger A06;
    public final C1SU A07;
    public final InterfaceC16980pn A08 = new C36021nD(new C12780hR());
    public final C12940hh<Message> A09;
    public final Looper A0A;
    public volatile long A0B;
    public volatile Long A0C;
    public volatile boolean A0D;
    public volatile boolean A0E;
    public volatile PackageInfo A0F;

    /* JADX WARN: Type inference failed for: r1v1, types: [X.1SU, android.os.Handler] */
    public C1SR(Context context, final Looper looper) throws PackageManager.NameNotFoundException {
        this.A03 = context;
        this.A0A = looper;
        final WeakReference weakReference = new WeakReference(this);
        ?? r1 = new Handler(looper, weakReference) { // from class: X.1SU
            public final WeakReference<C1SR> A00;

            /* JADX WARN: Incorrect types in method signature: (Ljava/lang/ref/WeakReference<LX/1SR;>;Landroid/os/Looper;)V */
            {
                this.A00 = weakReference;
            }

            @Override // android.os.Handler
            public final void handleMessage(Message message) {
                C12060fs.A0P(message, 0);
                String str = C1SR.A0G;
                C1SR c1sr = this.A00.get();
                if (c1sr == null || c1sr.A0E) {
                    return;
                }
                int i = message.what;
                if (i == 12) {
                    Bundle data = message.getData();
                    if (data != null) {
                        data.getString("server_version");
                    }
                    c1sr.A0B = data != null ? data.getLong("server_capabilities", -1L) : -1L;
                    return;
                }
                if (i != 13) {
                    c1sr.A07(message);
                    return;
                }
                Bundle data2 = message.getData();
                int i2 = data2 != null ? data2.getInt("model_swap_state", 0) : 0;
                String string = data2 != null ? data2.getString("model_id") : null;
                C2O2<? super Integer, ? super String, C2RN> c2o2 = c1sr.A01;
                if (i2 == 0 || i2 == 2) {
                    c1sr.A01 = null;
                }
                C2O2<? super Integer, ? super String, C2RN> c2o22 = c1sr.A02;
                if (c2o22 != null) {
                    c2o22.ABF(Integer.valueOf(i2), string);
                }
                if (c2o2 != null) {
                    c2o2.ABF(Integer.valueOf(i2), string);
                }
            }
        };
        this.A07 = r1;
        this.A06 = new Messenger((Handler) r1);
        this.A09 = new C12940hh<>();
        PackageInfo packageInfo = null;
        try {
            PackageManager packageManager = this.A03.getPackageManager();
            if (packageManager != null) {
                packageInfo = packageManager.getPackageInfo("com.oculus.horizonmediaplayer", 0);
            }
        } catch (PackageManager.NameNotFoundException unused) {
        }
        this.A0F = packageInfo;
        PackageInfo packageInfo2 = this.A0F;
        this.A0C = packageInfo2 != null ? Long.valueOf(packageInfo2.getLongVersionCode()) : null;
        Long l = this.A0C;
        this.A0B = l == null ? -2L : l.longValue() < 32 ? -3L : -1L;
        Intent intent = new Intent();
        AnonymousClass001.A0z(intent, "com.oculus.horizonmediaplayer", "com.oculus.spatialify.service.SpatialifyService");
        intent.setPackage("com.oculus.horizonmediaplayer");
        this.A04 = intent;
        this.A05 = new ServiceConnectionC34281kN(this, 2);
    }

    public static final void A00(C1SR c1sr) throws PackageManager.NameNotFoundException {
        if (c1sr.A0B < 0) {
            PackageInfo packageInfo = null;
            try {
                PackageManager packageManager = c1sr.A03.getPackageManager();
                if (packageManager != null) {
                    packageInfo = packageManager.getPackageInfo("com.oculus.horizonmediaplayer", 0);
                }
            } catch (PackageManager.NameNotFoundException unused) {
            }
            c1sr.A0F = packageInfo;
            PackageInfo packageInfo2 = c1sr.A0F;
            c1sr.A0C = packageInfo2 != null ? Long.valueOf(packageInfo2.getLongVersionCode()) : null;
            Long l = c1sr.A0C;
            c1sr.A0B = l == null ? -2L : l.longValue() < 32 ? -3L : -1L;
        }
    }

    public static final void A01(C1SR c1sr) {
        Long l = c1sr.A0C;
        c1sr.A0B = l == null ? -2L : l.longValue() < 32 ? -3L : -1L;
    }

    public static final void A02(C1SR c1sr, Runnable runnable) {
        Looper looperMyLooper = Looper.myLooper();
        InterfaceC16980pn interfaceC16980pn = c1sr.A08;
        if (C12060fs.areEqual(looperMyLooper, ((Handler) interfaceC16980pn.getValue()).getLooper())) {
            runnable.run();
        } else {
            ((Handler) interfaceC16980pn.getValue()).post(runnable);
        }
    }

    public final void A04() throws PackageManager.NameNotFoundException {
        A00(this);
        Long l = this.A0C;
        if (l != null && l.longValue() >= 32) {
            A02(this, new Runnable() { // from class: X.1Sa
                public static final String __redex_internal_original_name = "SpatializerClientBase$connectToService$1";

                @Override // java.lang.Runnable
                public final void run() {
                    try {
                        C1SR c1sr = this.A00;
                        c1sr.A03.bindService(c1sr.A04, c1sr.A05, 1);
                        c1sr.A0D = true;
                    } catch (Exception e) {
                        Log.e(C1SR.A0G, "Failed to start service", e);
                        final C1SR c1sr2 = this.A00;
                        c1sr2.A05(new Runnable() { // from class: X.1Se
                            public static final String __redex_internal_original_name = "SpatializerClientBase$connectToService$1$1";

                            @Override // java.lang.Runnable
                            public final void run() {
                                c1sr2.A09.clear();
                            }
                        });
                    }
                }
            });
        } else {
            Log.w(A0G, "Not connecting: host service app is not installed or too old");
            this.A09.clear();
        }
    }

    public final void A05(Runnable runnable) {
        if (C12060fs.areEqual(Looper.myLooper(), this.A0A)) {
            runnable.run();
        } else {
            post(runnable);
        }
    }

    public void A06() throws RemoteException {
        if (this.A0E) {
            return;
        }
        this.A0E = true;
        removeCallbacksAndMessages(null);
        A01(this);
        try {
            Messenger messenger = this.A00;
            if (messenger != null) {
                Message messageObtain = Message.obtain((Handler) null, 6);
                messageObtain.replyTo = this.A06;
                messenger.send(messageObtain);
            }
        } catch (Exception e) {
            Log.e(A0G, "Error sending disconnect message", e);
        }
        A02(this, new RunnableC27091Sb(this));
    }

    public abstract void A07(Message message);

    public final void finalize() throws RemoteException {
        A06();
    }
}
