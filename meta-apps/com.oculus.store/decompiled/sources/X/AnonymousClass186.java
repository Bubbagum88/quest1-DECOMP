package X;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.os.Message;
import android.os.Messenger;
import android.os.PowerManager;
import android.os.RemoteException;
import java.util.ArrayDeque;
import java.util.concurrent.TimeUnit;

/* renamed from: X.186, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass186 {
    public static AnonymousClass186 A02;
    public static final long A03 = TimeUnit.SECONDS.toMillis(60);
    public final Context A00;
    public final C18B A01;

    public AnonymousClass186(Context context) {
        this.A00 = context.getApplicationContext();
        this.A01 = new C18B(context.getApplicationContext());
    }

    public static synchronized AnonymousClass186 A00(Context context) {
        AnonymousClass186 anonymousClass186;
        anonymousClass186 = A02;
        if (anonymousClass186 == null) {
            anonymousClass186 = new AnonymousClass186(context);
            A02 = anonymousClass186;
        }
        return anonymousClass186;
    }

    public static void A01(final AnonymousClass185 anonymousClass185, final C18V c18v, AnonymousClass186 anonymousClass186, String str) {
        final C18B c18b;
        final C18R c18r;
        if ("com.facebook.analytics2.logger.UPLOAD_NOW".equals(str)) {
            c18b = anonymousClass186.A01;
            AbstractC16150o7.A03(c18b);
            int i = anonymousClass185.A02;
            c18r = new C18R(anonymousClass185.A06, anonymousClass185.A08, i);
        } else {
            if (!"com.facebook.analytics2.logger.USER_LOGOUT".equals(str)) {
                throw AbstractC10410d4.A01("Unknown action=", str);
            }
            Bundle bundle = anonymousClass185.A04;
            AbstractC16150o7.A03(bundle);
            bundle.getString("user_id");
            c18b = anonymousClass186.A01;
            AbstractC16150o7.A03(c18b);
            int i2 = anonymousClass185.A02;
            AnonymousClass189 anonymousClass189 = anonymousClass185.A06;
            String str2 = anonymousClass185.A08;
            AbstractC16150o7.A03(str2);
            c18r = new C18R(anonymousClass189, str2, i2);
        }
        final InterfaceC236018d interfaceC236018d = anonymousClass185.A01;
        if (interfaceC236018d == null) {
            final AnonymousClass184 anonymousClass184A00 = AnonymousClass184.A00(anonymousClass185.A03);
            interfaceC236018d = new InterfaceC236018d(anonymousClass184A00, anonymousClass185) { // from class: X.17Y
                public final AnonymousClass184 A00;
                public final /* synthetic */ AnonymousClass185 A01;

                {
                    this.A01 = anonymousClass185;
                    this.A00 = anonymousClass184A00;
                }

                @Override // X.InterfaceC236018d
                public final void AEM() {
                    PowerManager.WakeLock wakeLock = this.A01.A00;
                    if (wakeLock != null) {
                        wakeLock.release();
                    }
                }

                @Override // X.InterfaceC236018d
                public final void AIH(boolean z) {
                    AnonymousClass185 anonymousClass1852;
                    C229315b c229315b;
                    if (!z || (c229315b = (anonymousClass1852 = this.A01).A07) == null) {
                        return;
                    }
                    this.A00.A01(anonymousClass1852.A06, c229315b.A02, anonymousClass1852.A02, c229315b.A01, c229315b.A00);
                }
            };
            anonymousClass185.A01 = interfaceC236018d;
        }
        final InterfaceC236018d interfaceC236018d2 = new InterfaceC236018d(interfaceC236018d, c18v) { // from class: X.18K
            public final InterfaceC236018d A00;
            public final C18V A01;

            {
                this.A00 = interfaceC236018d;
                this.A01 = c18v;
            }

            @Override // X.InterfaceC236018d
            public final void AEM() {
                this.A00.AEM();
                C18V c18v2 = this.A01;
                if (c18v2 != null) {
                    c18v2.A01.stopSelf(c18v2.A00);
                }
            }

            @Override // X.InterfaceC236018d
            public final void AIH(boolean z) {
                this.A00.AIH(z);
            }
        };
        synchronized (c18b) {
            C18P c18p = c18b.A01.get(c18r.A00);
            synchronized (c18b) {
                if (c18p != null) {
                    if (c18p.A00 != null) {
                        Runnable runnable = new Runnable() { // from class: X.18L
                            public static final String __redex_internal_original_name = "UploadJobHandlerManager$1";

                            @Override // java.lang.Runnable
                            public final void run() {
                                C18B.A00(c18r, interfaceC236018d2, c18b);
                            }
                        };
                        ArrayDeque<Runnable> arrayDequeA0s = c18p.A01;
                        if (arrayDequeA0s == null) {
                            arrayDequeA0s = AnonymousClass000.A0s();
                            c18p.A01 = arrayDequeA0s;
                        }
                        arrayDequeA0s.offer(runnable);
                    }
                }
                C18B.A00(c18r, interfaceC236018d2, c18b);
            }
        }
    }

    public final int A02(Intent intent, C18V c18v) throws C236618l, RemoteException {
        String str;
        try {
        } catch (C236618l e) {
            e = e;
            str = "Misunderstood service intent: %s";
            C18D.A05("UploadServiceLogic", str, e);
            c18v.A01.stopSelf(c18v.A00);
        } catch (IllegalArgumentException e2) {
            e = e2;
            str = "Failure in runJobNow";
            C18D.A05("UploadServiceLogic", str, e);
            c18v.A01.stopSelf(c18v.A00);
        }
        if (intent == null) {
            throw new C236618l("Received a null intent in runJobFromService, did you ever return START_STICKY?");
        }
        Bundle extras = intent.getExtras();
        Context context = this.A00;
        AnonymousClass185 anonymousClass185A00 = AnonymousClass185.A00(context, extras);
        PowerManager powerManager = (PowerManager) anonymousClass185A00.A03.getApplicationContext().getSystemService("power");
        ComponentName component = intent.getComponent();
        if (powerManager != null && component != null) {
            PowerManager.WakeLock wakeLockNewWakeLock = powerManager.newWakeLock(1, AbstractC10410d4.A0P("UploadServiceLogic-", component.getShortClassName(), "-service-", anonymousClass185A00.A02));
            anonymousClass185A00.A00 = wakeLockNewWakeLock;
            wakeLockNewWakeLock.setReferenceCounted(false);
            wakeLockNewWakeLock.acquire(A03);
        }
        Messenger messenger = anonymousClass185A00.A05;
        if (messenger != null) {
            try {
                messenger.send(Message.obtain());
            } catch (RemoteException unused) {
                C18D.A01("UploadServiceLogic", "The peer died unexpectedly, possible wakelock gap detected.");
            }
        }
        AnonymousClass189 anonymousClass189 = anonymousClass185A00.A06;
        String str2 = anonymousClass189.A0B;
        if (str2 != null) {
            C18A c18aA00 = C18A.A00(context);
            C18A.A02(c18aA00, str2, c18aA00.A04);
        }
        A01(anonymousClass185A00, c18v, this, intent.getAction());
        return !anonymousClass189.A0D ? 3 : 2;
    }

    public final void A03(int i) {
        AnonymousClass183 anonymousClass183;
        C18B c18b = this.A01;
        AbstractC16150o7.A03(c18b);
        synchronized (c18b) {
            C18P c18p = c18b.A01.get(i);
            if (c18p != null && (anonymousClass183 = c18p.A00) != null) {
                anonymousClass183.sendMessageAtFrontOfQueue(anonymousClass183.obtainMessage(3));
            }
        }
    }

    public final void A04(AnonymousClass189 anonymousClass189, final C18i c18i, String str, int i) {
        boolean z;
        String str2 = anonymousClass189.A0B;
        if (str2 != null) {
            C18A c18aA00 = C18A.A00(this.A00);
            C18A.A02(c18aA00, str2, c18aA00.A04);
        }
        C18B c18b = this.A01;
        AbstractC16150o7.A03(c18b);
        C18R c18r = new C18R(anonymousClass189, str, i);
        InterfaceC236018d interfaceC236018d = new InterfaceC236018d(c18i) { // from class: X.18T
            public final C18i A00;

            {
                this.A00 = c18i;
            }

            @Override // X.InterfaceC236018d
            public final void AEM() {
            }

            @Override // X.InterfaceC236018d
            public final void AIH(boolean z2) {
                this.A00.AIH(z2);
            }
        };
        synchronized (c18b) {
            C18P c18p = c18b.A01.get(c18r.A00);
            if (c18p != null) {
                z = c18p.A00 == null;
            }
            C18B.A00(c18r, interfaceC236018d, c18b);
        }
        if (z) {
            return;
        }
        c18i.AIH(true);
    }
}
