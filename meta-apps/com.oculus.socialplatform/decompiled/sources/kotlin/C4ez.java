package kotlin;

import android.app.PendingIntent;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.Looper;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.WorkerThread;
import com.facebook.acra.config.StartupBlockingConfig;
import com.google.android.gms.common.ConnectionResult;
import com.google.android.gms.common.GoogleApiAvailability;
import com.google.android.gms.common.annotation.KeepForSdk;
import com.google.android.gms.common.api.GoogleApiActivity;
import com.google.android.gms.common.api.Status;
import com.google.android.gms.common.internal.ShowFirstParty;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.atomic.AtomicInteger;
import javax.annotation.concurrent.GuardedBy;
import org.checkerframework.checker.initialization.qual.NotOnlyInitialized;

@ShowFirstParty
@KeepForSdk
/* renamed from: X.4ez, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4ez implements Handler.Callback {

    @Nullable
    @GuardedBy("lock")
    public static C4ez A0D;

    @NonNull
    public static final Status A0E = new Status(4, "Sign-out occurred while this API call was in progress.");
    public static final Status A0F = new Status(4, "The user must be signed in to make this API call.");
    public static final Object A0G = new Object();

    @Nullable
    public C4fP A01;
    public final Context A03;

    @NotOnlyInitialized
    public final Handler A04;
    public final GoogleApiAvailability A05;
    public final C4fS A06;
    public volatile boolean A0C;
    public long A00 = StartupBlockingConfig.BLOCKING_UPLOAD_MAX_WAIT_MILLIS;
    public boolean A02 = false;
    public final AtomicInteger A09 = new AtomicInteger(1);
    public final AtomicInteger A0A = new AtomicInteger(0);
    public final Map<C4fH<?>, C4ey<?>> A07 = new ConcurrentHashMap(5, 0.75f, 1);

    @GuardedBy("lock")
    public final Set<C4fH<?>> A08 = new C03R();
    public final Set<C4fH<?>> A0B = new C03R();

    /* JADX WARN: Incorrect types in method signature: (LX/4fH<*>;Lcom/google/android/gms/common/ConnectionResult;)Lcom/google/android/gms/common/api/Status; */
    public static Status A00(ConnectionResult connectionResult, C4fH c4fH) {
        String str = c4fH.A00.A01;
        String valueOf = String.valueOf(connectionResult);
        StringBuilder A06 = AnonymousClass002.A06(C17194Xx.A04(str) + 63 + C17194Xx.A04(valueOf));
        A06.append("API: ");
        A06.append(str);
        A06.append(" is not available on this device. Connection failed with: ");
        return new Status(connectionResult.A02, connectionResult, AnonymousClass001.A0Z(valueOf, A06), 1, 17);
    }

    @NonNull
    public static C4ez A01(@NonNull Context context) {
        C4ez c4ez;
        HandlerThread handlerThread;
        synchronized (A0G) {
            c4ez = A0D;
            if (c4ez == null) {
                synchronized (C10002aE.A07) {
                    handlerThread = C10002aE.A05;
                    if (handlerThread == null) {
                        HandlerThread handlerThread2 = new HandlerThread("GoogleApiHandler", 9);
                        C10002aE.A05 = handlerThread2;
                        handlerThread2.start();
                        handlerThread = C10002aE.A05;
                    }
                }
                c4ez = new C4ez(context.getApplicationContext(), handlerThread.getLooper(), GoogleApiAvailability.A00);
                A0D = c4ez;
            }
        }
        return c4ez;
    }

    @WorkerThread
    private final C4ey<?> A02(C4f1<?> c4f1) {
        C4fH<?> c4fH = c4f1.A06;
        Map<C4fH<?>, C4ey<?>> map = this.A07;
        C4ey<?> c4ey = map.get(c4fH);
        if (c4ey == null) {
            c4ey = new C4ey<>(c4f1, this);
            map.put(c4fH, c4ey);
        }
        if (c4ey.A03.A85()) {
            this.A0B.add(c4fH);
        }
        c4ey.A08();
        return c4ey;
    }

    public final boolean A05(ConnectionResult connectionResult, int i) {
        boolean isInstantApp;
        Intent A02;
        PendingIntent activity;
        Boolean bool;
        GoogleApiAvailability googleApiAvailability = this.A05;
        Context context = this.A03;
        synchronized (C4a2.class) {
            Context applicationContext = context.getApplicationContext();
            Context context2 = C4a2.A00;
            if (context2 == null || (bool = C4a2.A01) == null || context2 != applicationContext) {
                C4a2.A01 = null;
                isInstantApp = applicationContext.getPackageManager().isInstantApp();
                C4a2.A01 = Boolean.valueOf(isInstantApp);
                C4a2.A00 = applicationContext;
            } else {
                isInstantApp = bool.booleanValue();
            }
        }
        if (isInstantApp) {
            return false;
        }
        int i2 = connectionResult.A01;
        if ((i2 == 0 || (activity = connectionResult.A02) == null) && ((A02 = googleApiAvailability.A02(context, null, i2)) == null || (activity = PendingIntent.getActivity(context, 0, A02, C12042rP.A00 | 134217728)) == null)) {
            return false;
        }
        Intent intent = new Intent(context, (Class<?>) GoogleApiActivity.class);
        intent.putExtra(C1Gb.A00(21), activity);
        intent.putExtra(C1Gb.A00(12), i);
        intent.putExtra(C1Gb.A00(20), true);
        GoogleApiAvailability.A00(PendingIntent.getActivity(context, 0, intent, C12082rW.A00 | 134217728), context, googleApiAvailability, i2);
        return true;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:126:0x0257, code lost:
    
        if (r1.A01 != false) goto L111;
     */
    @Override // android.os.Handler.Callback
    @androidx.annotation.WorkerThread
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean handleMessage(@androidx.annotation.NonNull android.os.Message r12) {
        /*
            Method dump skipped, instructions count: 892
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4ez.handleMessage(android.os.Message):boolean");
    }

    @KeepForSdk
    public C4ez(Context context, Looper looper, GoogleApiAvailability googleApiAvailability) {
        this.A0C = true;
        this.A03 = context;
        HandlerC12102rY handlerC12102rY = new HandlerC12102rY(looper, this);
        this.A04 = handlerC12102rY;
        this.A05 = googleApiAvailability;
        this.A06 = new C4fS(googleApiAvailability);
        PackageManager packageManager = context.getPackageManager();
        Boolean bool = C12002rG.A03;
        if (bool == null) {
            bool = Boolean.valueOf(packageManager.hasSystemFeature("android.hardware.type.automotive"));
            C12002rG.A03 = bool;
        }
        if (bool.booleanValue()) {
            this.A0C = false;
        }
        handlerC12102rY.sendMessage(handlerC12102rY.obtainMessage(6));
    }

    @WorkerThread
    private final void A03() {
    }

    public final void A04(@NonNull ConnectionResult connectionResult, int i) {
        if (A05(connectionResult, i)) {
            return;
        }
        Handler handler = this.A04;
        handler.sendMessage(handler.obtainMessage(5, i, 0, connectionResult));
    }
}
