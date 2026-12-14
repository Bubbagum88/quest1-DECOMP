package X;

import android.content.Context;
import android.os.Bundle;
import android.os.DeadObjectException;
import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import android.os.Parcel;
import android.os.RemoteException;
import android.util.Log;
import android.util.SparseIntArray;
import androidx.collection.ArrayMap;
import androidx.collection.ArraySet;
import com.facebook.errorreporting.lacrima.sender.post.networkutil.NetworkUtil;
import com.facebook.superpack.SuperpackUnloader;
import com.google.android.gms.common.ConnectionResult;
import com.google.android.gms.common.Feature;
import com.google.android.gms.common.api.Status;
import com.google.android.gms.common.api.internal.zact;
import com.google.android.gms.common.internal.TelemetryData;
import com.google.android.gms.common.internal.service.zai;
import com.google.android.gms.common.internal.zzj;
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;
import java.util.Map;
import java.util.Queue;
import java.util.Set;
import java.util.concurrent.Executor;

/* renamed from: X.1fP, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1fP implements C0x3, C0x4 {
    public boolean A01;
    public final int A02;
    public final InterfaceC03951h2 A03;
    public final C1h4 A04;
    public final C1fh A05;
    public final zact A09;
    public final /* synthetic */ C03441fO A0B;
    public final Queue A08 = new LinkedList();
    public final Set A0A = AnonymousClass002.A0w();
    public final Map A07 = AnonymousClass001.A11();
    public final List A06 = AnonymousClass000.A0v();
    public ConnectionResult A00 = null;

    /* JADX WARN: Multi-variable type inference failed */
    public C1fP(AbstractC03471fX abstractC03471fX, C03441fO c03441fO) {
        this.A0B = c03441fO;
        Handler handler = c03441fO.A04;
        Looper looper = handler.getLooper();
        C04111hP c04111hP = C04111hP.A00;
        Set emptySet = Collections.emptySet();
        ArraySet arraySet = new ArraySet();
        arraySet.addAll(emptySet);
        Context context = abstractC03471fX.A01;
        String A0i = AnonymousClass000.A0i(context);
        C1fk c1fk = new C1fk(c04111hP, context.getPackageName(), A0i, arraySet);
        AbstractC03801gh abstractC03801gh = abstractC03471fX.A04.A00;
        C0xF.A01(abstractC03801gh);
        InterfaceC03951h2 A00 = abstractC03801gh.A00(context, looper, this, this, c1fk, abstractC03471fX.A03);
        String str = abstractC03471fX.A09;
        if (str != null && (A00 instanceof C1fR)) {
            ((C1fR) A00).A0M = str;
        }
        this.A03 = A00;
        this.A04 = abstractC03471fX.A06;
        this.A05 = new C1fh();
        this.A02 = abstractC03471fX.A00;
        if (!this.A03.A5X()) {
            this.A09 = null;
            return;
        }
        Context context2 = c03441fO.A03;
        Set emptySet2 = Collections.emptySet();
        ArraySet arraySet2 = new ArraySet();
        arraySet2.addAll(emptySet2);
        this.A09 = new zact(context2, handler, new C1fk(c04111hP, context.getPackageName(), A0i, arraySet2));
    }

    @Override // X.InterfaceC04401iH
    public final void A3x(ConnectionResult connectionResult) {
        A0B(connectionResult, null);
    }

    private final void A00(ConnectionResult connectionResult) {
        Set set = this.A0A;
        Iterator it = set.iterator();
        if (!it.hasNext()) {
            set.clear();
            return;
        }
        it.next();
        if (C1Ye.A00(connectionResult, ConnectionResult.A04)) {
            C1fR c1fR = (C1fR) this.A03;
            if (!c1fR.isConnected() || c1fR.A04 == null) {
                throw AnonymousClass003.A0P("Failed to connect when checking package");
            }
        }
        throw AnonymousClass001.A0l("zac");
    }

    public static final void A01(Status status, C1fP c1fP) {
        C0xF.A00(c1fP.A0B.A04);
        c1fP.A02(status, null, false);
    }

    private final void A02(Status status, Exception exc, boolean z) {
        C0xF.A00(this.A0B.A04);
        if ((status == null) == (exc == null)) {
            throw AnonymousClass000.A0X("Status XOR exception should be null");
        }
        Iterator it = this.A08.iterator();
        while (it.hasNext()) {
            AbstractC03561fu abstractC03561fu = (AbstractC03561fu) it.next();
            if (!z || abstractC03561fu.A00 == 2) {
                if (status != null) {
                    abstractC03561fu.A00(status);
                } else {
                    abstractC03561fu.A01(exc);
                }
                it.remove();
            }
        }
    }

    public static final void A03(C1fP c1fP) {
        Queue queue = c1fP.A08;
        ArrayList arrayList = new ArrayList(queue);
        int size = arrayList.size();
        for (int i = 0; i < size; i++) {
            AbstractC03561fu abstractC03561fu = (AbstractC03561fu) arrayList.get(i);
            if (!c1fP.A03.isConnected()) {
                return;
            }
            c1fP.A08(abstractC03561fu);
            queue.remove(abstractC03561fu);
        }
    }

    public static final void A04(C1fP c1fP) {
        Handler handler = c1fP.A0B.A04;
        C0xF.A00(handler);
        c1fP.A00 = null;
        c1fP.A00(ConnectionResult.A04);
        if (c1fP.A01) {
            C1h4 c1h4 = c1fP.A04;
            handler.removeMessages(11, c1h4);
            handler.removeMessages(9, c1h4);
            c1fP.A01 = false;
        }
        Iterator A0v = C02000zV.A0v(c1fP.A07);
        if (A0v.hasNext()) {
            A0v.next();
            throw AnonymousClass001.A0l("zaa");
        }
        A03(c1fP);
        A05(c1fP);
    }

    public static final void A05(C1fP c1fP) {
        C03441fO c03441fO = c1fP.A0B;
        Handler handler = c03441fO.A04;
        C1h4 c1h4 = c1fP.A04;
        handler.removeMessages(12, c1h4);
        handler.sendMessageDelayed(handler.obtainMessage(12, c1h4), c03441fO.A00);
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0076 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:6:0x0024  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x0066  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A06(X.C1fP r7, int r8) {
        /*
            X.1fO r5 = r7.A0B
            android.os.Handler r4 = r5.A04
            X.C0xF.A00(r4)
            r0 = 0
            r7.A00 = r0
            r6 = 1
            r7.A01 = r6
            X.1fh r3 = r7.A05
            X.1h2 r0 = r7.A03
            X.1fR r0 = (X.C1fR) r0
            java.lang.String r2 = r0.A0N
            java.lang.String r0 = "The connection to Google Play services was lost"
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0o(r0)
            if (r8 != r6) goto L70
            java.lang.String r0 = " due to service disconnection."
        L1f:
            r1.append(r0)
        L22:
            if (r2 == 0) goto L2c
            java.lang.String r0 = " Last reason for disconnect: "
            r1.append(r0)
            r1.append(r2)
        L2c:
            r2 = 20
            java.lang.String r1 = r1.toString()
            com.google.android.gms.common.api.Status r0 = new com.google.android.gms.common.api.Status
            r0.<init>(r2, r1)
            X.C1fh.A00(r0, r3, r6)
            X.1h4 r3 = r7.A04
            r0 = 9
            android.os.Message r2 = android.os.Message.obtain(r4, r0, r3)
            r0 = 5000(0x1388, double:2.4703E-320)
            r4.sendMessageDelayed(r2, r0)
            r0 = 11
            android.os.Message r2 = android.os.Message.obtain(r4, r0, r3)
            r0 = 120000(0x1d4c0, double:5.9288E-319)
            r4.sendMessageDelayed(r2, r0)
            X.1gy r0 = r5.A06
            android.util.SparseIntArray r0 = r0.A01
            r0.clear()
            java.util.Map r0 = r7.A07
            java.util.Iterator r1 = X.C02000zV.A0v(r0)
            boolean r0 = r1.hasNext()
            if (r0 == 0) goto L76
            r1.next()
            java.lang.String r0 = "zac"
            java.lang.NullPointerException r0 = X.AnonymousClass001.A0l(r0)
            throw r0
        L70:
            r0 = 3
            if (r8 != r0) goto L22
            java.lang.String r0 = " due to dead object exception."
            goto L1f
        L76:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1fP.A06(X.1fP, int):void");
    }

    public static void A07(AbstractC03561fu abstractC03561fu, String str, Throwable th) {
        abstractC03561fu.A00(new Status(19, C00170Hu.A0B(str, ": ", th.getLocalizedMessage())));
    }

    /* JADX WARN: Multi-variable type inference failed */
    private final boolean A08(AbstractC03561fu abstractC03561fu) {
        C03721gT c03721gT;
        if (abstractC03561fu instanceof AbstractC04031hG) {
            AbstractC04031hG abstractC04031hG = (AbstractC04031hG) abstractC03561fu;
            boolean z = abstractC04031hG instanceof C1fj;
            if (z) {
                this.A07.get(null);
            } else {
                Feature[] featureArr = ((C1fi) abstractC04031hG).A00.A00;
                if (featureArr != null && (featureArr.length) != 0) {
                    Object obj = this.A03;
                    zzj zzjVar = ((C1fR) obj).A0L;
                    Feature[] featureArr2 = zzjVar == null ? null : zzjVar.A03;
                    if (featureArr2 == null) {
                        featureArr2 = new Feature[0];
                    }
                    ArrayMap arrayMap = new ArrayMap(featureArr2.length);
                    for (Feature feature : featureArr2) {
                        String str = feature.A02;
                        long j = feature.A01;
                        if (j == -1) {
                            j = feature.A00;
                        }
                        arrayMap.put(str, Long.valueOf(j));
                    }
                    for (Feature feature2 : featureArr) {
                        Number number = (Number) arrayMap.get(feature2.A02);
                        if (number != null) {
                            long longValue = number.longValue();
                            long j2 = feature2.A01;
                            if (j2 == -1) {
                                j2 = feature2.A00;
                            }
                            if (longValue >= j2) {
                            }
                        }
                        String A0i = AnonymousClass000.A0i(obj);
                        String str2 = feature2.A02;
                        long j3 = feature2.A01;
                        if (j3 == -1) {
                            j3 = feature2.A00;
                        }
                        StringBuilder A0V = AnonymousClass003.A0V(A0i.length() + 77 + C02000zV.A0E(str2));
                        A0V.append(A0i);
                        A0V.append(" could not execute call because it requires feature (");
                        A0V.append(str2);
                        A0V.append(", ");
                        A0V.append(j3);
                        Log.w("GoogleApiManager", AnonymousClass000.A0k(").", A0V));
                        if (this.A0B.A0C && z) {
                            this.A07.get(null);
                        }
                        abstractC04031hG.A01(new C04081hL(feature2));
                        return true;
                    }
                }
            }
        }
        C1fh c1fh = this.A05;
        InterfaceC03951h2 interfaceC03951h2 = this.A03;
        boolean A5X = interfaceC03951h2.A5X();
        boolean z2 = abstractC03561fu instanceof C1fj;
        if (!z2) {
            C03721gT c03721gT2 = ((C1fi) abstractC03561fu).A01;
            c1fh.A01.put(c03721gT2, Boolean.valueOf(A5X));
            C03531fp c03531fp = c03721gT2.A00;
            C1h6 c1h6 = new C1h6(c1fh, c03721gT2);
            Executor executor = C1CO.A00;
            C03701gQ c03701gQ = c03531fp.A03;
            C04131hR c04131hR = new C04131hR(c1h6, executor);
            synchronized (c03701gQ.A02) {
                Queue queue = c03701gQ.A00;
                if (queue == null) {
                    queue = new ArrayDeque();
                    c03701gQ.A00 = queue;
                }
                queue.add(c04131hR);
            }
            synchronized (c03531fp.A04) {
                if (c03531fp.A02) {
                    c03701gQ.A00(c03531fp);
                }
            }
        }
        try {
            if (z2) {
                C1fj c1fj = (C1fj) abstractC03561fu;
                try {
                    try {
                        this.A07.remove(null);
                        C03531fp c03531fp2 = c1fj.A01.A00;
                        synchronized (c03531fp2.A04) {
                            if (c03531fp2.A02) {
                                return true;
                            }
                            c03531fp2.A02 = true;
                            c03531fp2.A01 = false;
                            c03531fp2.A03.A00(c03531fp2);
                            return true;
                        }
                    } catch (DeadObjectException e) {
                        A07(c1fj, AnonymousClass001.A0t(e), e);
                        throw e;
                    }
                } catch (RemoteException e2) {
                    A07(c1fj, AnonymousClass001.A0t(e2), e2);
                    return true;
                } catch (RuntimeException e3) {
                    e = e3;
                    c03721gT = c1fj.A01;
                    c03721gT.A00(e);
                    return true;
                }
            }
            C1fi c1fi = (C1fi) abstractC03561fu;
            try {
                try {
                    C04161hU c04161hU = c1fi.A00;
                    C03721gT c03721gT3 = c1fi.A01;
                    TelemetryData telemetryData = ((C1i3) c04161hU.A01.A00).A00;
                    zai zaiVar = (zai) ((C1fR) interfaceC03951h2).A02();
                    Parcel obtain = Parcel.obtain();
                    obtain.writeInterfaceToken(zaiVar.A01);
                    if (telemetryData == null) {
                        obtain.writeInt(0);
                    } else {
                        obtain.writeInt(1);
                        telemetryData.writeToParcel(obtain, 0);
                    }
                    try {
                        zaiVar.A00.transact(1, obtain, null, 1);
                        obtain.recycle();
                        C03531fp c03531fp3 = c03721gT3.A00;
                        synchronized (c03531fp3.A04) {
                            try {
                                if (c03531fp3.A02) {
                                    try {
                                        final Exception exc = c03531fp3.A00;
                                        final String A0s = C02000zV.A0s(exc != null ? "failure" : "result ".concat(String.valueOf(c03531fp3.A01)), "Complete with: ");
                                        throw new IllegalStateException(A0s, exc) { // from class: X.19b
                                        };
                                    } catch (Throwable th) {
                                        throw th;
                                    }
                                }
                                c03531fp3.A02 = true;
                                c03531fp3.A01 = null;
                            } finally {
                            }
                        }
                        c03531fp3.A03.A00(c03531fp3);
                        return true;
                    } catch (Throwable th2) {
                        obtain.recycle();
                        throw th2;
                    }
                } catch (RuntimeException e4) {
                    e = e4;
                    c03721gT = c1fi.A01;
                    c03721gT.A00(e);
                    return true;
                }
            } catch (DeadObjectException e5) {
                throw e5;
            } catch (RemoteException e6) {
                A07(c1fi, AnonymousClass001.A0t(e6), e6);
                return true;
            }
        } catch (DeadObjectException unused) {
            A3z(1);
            C1fR c1fR = (C1fR) interfaceC03951h2;
            c1fR.A0N = "DeadObjectException thrown while running ApiCallRunner.";
            c1fR.A1h();
            return true;
        }
        A3z(1);
        C1fR c1fR2 = (C1fR) interfaceC03951h2;
        c1fR2.A0N = "DeadObjectException thrown while running ApiCallRunner.";
        c1fR2.A1h();
        return true;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v14, types: [X.1h2, X.1iY] */
    public final void A09() {
        boolean z;
        C03441fO c03441fO = this.A0B;
        C0xF.A00(c03441fO.A04);
        InterfaceC03951h2 interfaceC03951h2 = this.A03;
        if (interfaceC03951h2.isConnected()) {
            return;
        }
        C1fR c1fR = (C1fR) interfaceC03951h2;
        synchronized (c1fR.A0E) {
            int i = c1fR.A00;
            z = true;
            if (i != 2 && i != 3) {
                z = false;
            }
        }
        if (z) {
            return;
        }
        try {
            C03921gy c03921gy = c03441fO.A06;
            Context context = c03441fO.A03;
            C0xF.A01(context);
            int A2g = interfaceC03951h2.A2g();
            SparseIntArray sparseIntArray = c03921gy.A01;
            int i2 = sparseIntArray.get(A2g, -1);
            if (i2 == -1) {
                int i3 = 0;
                while (true) {
                    if (i3 >= sparseIntArray.size()) {
                        i2 = c03921gy.A00.A01(context, A2g);
                        break;
                    }
                    int keyAt = sparseIntArray.keyAt(i3);
                    if (keyAt > A2g && sparseIntArray.get(keyAt) == 0) {
                        i2 = 0;
                        break;
                    }
                    i3++;
                }
                sparseIntArray.put(A2g, i2);
            }
            if (i2 != 0) {
                ConnectionResult connectionResult = new ConnectionResult(null, null, 1, i2);
                String A0i = AnonymousClass000.A0i(interfaceC03951h2);
                String obj = connectionResult.toString();
                StringBuilder A0V = AnonymousClass003.A0V(A0i.length() + 35 + obj.length());
                A0V.append("The service for ");
                A0V.append(A0i);
                A0V.append(" is not available: ");
                Log.w("GoogleApiManager", AnonymousClass000.A0k(obj, A0V));
                A0B(connectionResult, null);
                return;
            }
            C03461fT c03461fT = new C03461fT(interfaceC03951h2, this.A04, c03441fO);
            if (interfaceC03951h2.A5X()) {
                final zact zactVar = this.A09;
                C0xF.A01(zactVar);
                InterfaceC04521iY interfaceC04521iY = zactVar.A01;
                if (interfaceC04521iY != null) {
                    interfaceC04521iY.A1h();
                }
                C1fk c1fk = zactVar.A05;
                c1fk.A00 = Integer.valueOf(System.identityHashCode(zactVar));
                AbstractC03801gh abstractC03801gh = zactVar.A04;
                Context context2 = zactVar.A02;
                Handler handler = zactVar.A03;
                zactVar.A01 = abstractC03801gh.A00(context2, handler.getLooper(), zactVar, zactVar, c1fk, c1fk.A01);
                zactVar.A00 = c03461fT;
                Set set = zactVar.A06;
                if (set == null || set.isEmpty()) {
                    handler.post(new Runnable() { // from class: X.1h5
                        public static final String __redex_internal_original_name = "zacq";

                        @Override // java.lang.Runnable
                        public final void run() {
                            zact.this.A00.A77(ConnectionResult.A00(4));
                        }
                    });
                } else {
                    final C1fR c1fR2 = (C1fR) zactVar.A01;
                    c1fR2.A02 = new InterfaceC04421iJ() { // from class: X.1gJ
                        @Override // X.InterfaceC04421iJ
                        public final void A4U(ConnectionResult connectionResult2) {
                            if (connectionResult2.A01 == 0) {
                                C1fR c1fR3 = C1fR.this;
                                c1fR3.A2v(null, ((AbstractC03481fY) c1fR3).A01);
                            } else {
                                InterfaceC04631ij interfaceC04631ij = C1fR.this.A0D;
                                if (interfaceC04631ij != null) {
                                    ((C04301i1) interfaceC04631ij).A00.A3x(connectionResult2);
                                }
                            }
                        }
                    };
                    C1fR.A00(null, c1fR2, 2);
                }
            }
            try {
                c1fR.A02 = c03461fT;
                C1fR.A00(null, c1fR, 2);
            } catch (SecurityException e) {
                A0B(ConnectionResult.A00(10), e);
            }
        } catch (IllegalStateException e2) {
            A0B(ConnectionResult.A00(10), e2);
        }
    }

    public final void A0A() {
        C0xF.A00(this.A0B.A04);
        Status status = C03441fO.A0E;
        A01(status, this);
        C1fh.A00(status, this.A05, false);
        for (C04591if c04591if : (C04591if[]) this.A07.keySet().toArray(new C04591if[0])) {
            A0C(new C1fj(c04591if, new C03721gT()));
        }
        A00(ConnectionResult.A00(4));
        if (this.A03.isConnected()) {
            final C1iD c1iD = new C1iD(this);
            c1iD.A00.A0B.A04.post(new Runnable() { // from class: X.1gY
                public static final String __redex_internal_original_name = "zabo";

                @Override // java.lang.Runnable
                public final void run() {
                    Object obj = C1iD.this.A00.A03;
                    String concat = AnonymousClass000.A0i(obj).concat(" disconnecting because it was signed out.");
                    C1fR c1fR = (C1fR) obj;
                    c1fR.A0N = concat;
                    c1fR.A1h();
                }
            });
        }
    }

    public final void A0B(ConnectionResult connectionResult, Exception exc) {
        Status A00;
        InterfaceC04521iY interfaceC04521iY;
        C03441fO c03441fO = this.A0B;
        Handler handler = c03441fO.A04;
        C0xF.A00(handler);
        zact zactVar = this.A09;
        if (zactVar != null && (interfaceC04521iY = zactVar.A01) != null) {
            interfaceC04521iY.A1h();
        }
        C0xF.A00(handler);
        this.A00 = null;
        c03441fO.A06.A01.clear();
        A00(connectionResult);
        if ((this.A03 instanceof C03571fw) && connectionResult.A01 != 24) {
            c03441fO.A02 = true;
            handler.sendMessageDelayed(handler.obtainMessage(19), SuperpackUnloader.LEVEL_2_LIBRARIES_THRESHOLD);
        }
        int i = connectionResult.A01;
        if (i == 4) {
            A00 = C03441fO.A0F;
        } else {
            Queue queue = this.A08;
            if (queue.isEmpty()) {
                this.A00 = connectionResult;
                return;
            }
            if (exc != null) {
                C0xF.A00(handler);
                A02(null, exc, false);
                return;
            }
            boolean z = c03441fO.A0C;
            C1h4 c1h4 = this.A04;
            if (z) {
                A02(C03441fO.A00(connectionResult, c1h4), null, true);
                if (queue.isEmpty()) {
                    return;
                }
                synchronized (C03441fO.A0G) {
                }
                if (c03441fO.A04(connectionResult, this.A02)) {
                    return;
                }
                if (i == 18) {
                    this.A01 = true;
                }
                if (this.A01) {
                    handler.sendMessageDelayed(Message.obtain(handler, 9, c1h4), NetworkUtil.MIN_ELAPSED_TIME_MS);
                    return;
                }
            }
            A00 = C03441fO.A00(connectionResult, c1h4);
        }
        A01(A00, this);
    }

    public final void A0C(AbstractC03561fu abstractC03561fu) {
        C0xF.A00(this.A0B.A04);
        if (this.A03.isConnected()) {
            A08(abstractC03561fu);
            A05(this);
            return;
        }
        this.A08.add(abstractC03561fu);
        ConnectionResult connectionResult = this.A00;
        if (connectionResult == null || connectionResult.A01 == 0 || connectionResult.A02 == null) {
            A09();
        } else {
            A0B(connectionResult, null);
        }
    }

    @Override // X.InterfaceC04361iA
    public final void A3v(Bundle bundle) {
        Looper myLooper = Looper.myLooper();
        Handler handler = this.A0B.A04;
        if (myLooper == handler.getLooper()) {
            A04(this);
        } else {
            handler.post(new Runnable() { // from class: X.1ht
                public static final String __redex_internal_original_name = "zabm";

                @Override // java.lang.Runnable
                public final void run() {
                    C1fP.A04(C1fP.this);
                }
            });
        }
    }

    @Override // X.InterfaceC04361iA
    public final void A3z(final int i) {
        Looper myLooper = Looper.myLooper();
        Handler handler = this.A0B.A04;
        if (myLooper == handler.getLooper()) {
            A06(this, i);
        } else {
            handler.post(new Runnable() { // from class: X.1hu
                public static final String __redex_internal_original_name = "zabn";

                @Override // java.lang.Runnable
                public final void run() {
                    C1fP.A06(C1fP.this, i);
                }
            });
        }
    }
}
