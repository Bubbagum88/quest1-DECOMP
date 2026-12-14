package X;

import android.app.PendingIntent;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.Looper;
import androidx.collection.ArraySet;
import androidx.compose.runtime.SlotTableKt;
import com.google.android.gms.common.ConnectionResult;
import com.google.android.gms.common.api.GoogleApiActivity;
import com.google.android.gms.common.api.Status;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.1fO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C03441fO implements Handler.Callback {
    public static C03441fO A0D;
    public static final Status A0E = new Status(4, "Sign-out occurred while this API call was in progress.");
    public static final Status A0F = new Status(4, "The user must be signed in to make this API call.");
    public static final Object A0G = AnonymousClass002.A0j();
    public InterfaceC04271hx A01;
    public final Context A03;
    public final Handler A04;
    public final C1V1 A05;
    public final C03921gy A06;
    public volatile boolean A0C;
    public long A00 = 10000;
    public boolean A02 = false;
    public final AtomicInteger A09 = new AtomicInteger(1);
    public final AtomicInteger A0A = new AtomicInteger(0);
    public final Map A07 = new ConcurrentHashMap(5, 0.75f, 1);
    public final Set A08 = new ArraySet();
    public final Set A0B = new ArraySet();

    public static Status A00(ConnectionResult connectionResult, C1h4 c1h4) {
        String str = c1h4.A00.A01;
        String valueOf = String.valueOf(connectionResult);
        StringBuilder A0V = AnonymousClass003.A0V(C02000zV.A0E(str) + 63 + valueOf.length());
        A0V.append("API: ");
        A0V.append(str);
        A0V.append(" is not available on this device. Connection failed with: ");
        return new Status(connectionResult.A02, connectionResult, AnonymousClass000.A0k(valueOf, A0V), 1, 17);
    }

    public static C03441fO A01(Context context) {
        C03441fO c03441fO;
        HandlerThread handlerThread;
        synchronized (A0G) {
            c03441fO = A0D;
            if (c03441fO == null) {
                synchronized (C1Yc.A07) {
                    handlerThread = C1Yc.A05;
                    if (handlerThread == null) {
                        HandlerThread handlerThread2 = new HandlerThread("GoogleApiHandler", 9);
                        C1Yc.A05 = handlerThread2;
                        handlerThread2.start();
                        handlerThread = C1Yc.A05;
                    }
                }
                c03441fO = new C03441fO(context.getApplicationContext(), handlerThread.getLooper(), C1V1.A00);
                A0D = c03441fO;
            }
        }
        return c03441fO;
    }

    private final C1fP A02(AbstractC03471fX abstractC03471fX) {
        C1h4 c1h4 = abstractC03471fX.A06;
        Map map = this.A07;
        C1fP c1fP = (C1fP) map.get(c1h4);
        if (c1fP == null) {
            c1fP = new C1fP(abstractC03471fX, this);
            map.put(c1h4, c1fP);
        }
        if (c1fP.A03.A5X()) {
            this.A0B.add(c1h4);
        }
        c1fP.A09();
        return c1fP;
    }

    private final void A03() {
    }

    public final boolean A04(ConnectionResult connectionResult, int i) {
        boolean isInstantApp;
        Intent A02;
        PendingIntent activity;
        Boolean bool;
        C1V1 c1v1 = this.A05;
        Context context = this.A03;
        synchronized (C04321i5.class) {
            Context applicationContext = context.getApplicationContext();
            Context context2 = C04321i5.A00;
            if (context2 == null || (bool = C04321i5.A01) == null || context2 != applicationContext) {
                C04321i5.A01 = null;
                isInstantApp = applicationContext.getPackageManager().isInstantApp();
                C04321i5.A01 = Boolean.valueOf(isInstantApp);
                C04321i5.A00 = applicationContext;
            } else {
                isInstantApp = bool.booleanValue();
            }
        }
        if (isInstantApp) {
            return false;
        }
        int i2 = connectionResult.A01;
        if ((i2 == 0 || (activity = connectionResult.A02) == null) && ((A02 = c1v1.A02(context, null, i2)) == null || (activity = PendingIntent.getActivity(context, 0, A02, C1Tt.A00 | SlotTableKt.Mark_Mask)) == null)) {
            return false;
        }
        Intent intent = new Intent(context, (Class<?>) GoogleApiActivity.class);
        intent.putExtra("pending_intent", activity);
        intent.putExtra("failing_client_id", i);
        intent.putExtra("notify_manager", true);
        C1V1.A00(PendingIntent.getActivity(context, 0, intent, C1Ts.A00 | SlotTableKt.Mark_Mask), context, c1v1, i2);
        return true;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:126:0x025a, code lost:
    
        if (r1.A01 != false) goto L111;
     */
    @Override // android.os.Handler.Callback
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean handleMessage(android.os.Message r12) {
        /*
            Method dump skipped, instructions count: 892
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C03441fO.handleMessage(android.os.Message):boolean");
    }

    public C03441fO(Context context, Looper looper, C1V1 c1v1) {
        this.A0C = true;
        this.A03 = context;
        this.A04 = new C1VG(looper, this);
        this.A05 = c1v1;
        this.A06 = new C03921gy(c1v1);
        PackageManager packageManager = context.getPackageManager();
        Boolean bool = C1V9.A03;
        if (bool == null) {
            bool = Boolean.valueOf(packageManager.hasSystemFeature("android.hardware.type.automotive"));
            C1V9.A03 = bool;
        }
        if (bool.booleanValue()) {
            this.A0C = false;
        }
        Handler handler = this.A04;
        handler.sendMessage(handler.obtainMessage(6));
    }
}
