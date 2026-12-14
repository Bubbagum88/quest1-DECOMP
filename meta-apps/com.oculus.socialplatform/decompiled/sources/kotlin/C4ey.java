package kotlin;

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
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.WorkerThread;
import com.google.android.gms.common.ConnectionResult;
import com.google.android.gms.common.Feature;
import com.google.android.gms.common.api.Scope;
import com.google.android.gms.common.api.Status;
import com.google.android.gms.common.api.internal.zaci;
import com.google.android.gms.common.api.internal.zact;
import com.google.android.gms.common.api.internal.zal;
import com.google.android.gms.common.internal.TelemetryData;
import com.google.android.gms.common.internal.service.zai;
import com.google.android.gms.common.internal.zzj;
import com.oculus.auth.logging.AuthLogger;
import com.squareup.okhttp.ConnectionPool;
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;
import java.util.Map;
import java.util.Queue;
import java.util.Set;
import java.util.concurrent.Executor;
import kotlin.InterfaceC17594ff;
import org.checkerframework.checker.initialization.qual.NotOnlyInitialized;

/* JADX WARN: Unexpected interfaces in signature: [com.google.android.gms.common.api.internal.zau] */
/* renamed from: X.4ey, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4ey<O extends InterfaceC17594ff> implements C1Cg, InterfaceC07331Ch {
    public boolean A01;
    public final int A02;

    @NotOnlyInitialized
    public final C4fI A03;
    public final C4fH<O> A04;
    public final C4eJ A05;

    @Nullable
    public final zact A09;
    public final /* synthetic */ C4ez A0B;
    public final Queue<C4fB> A08 = new LinkedList();
    public final Set<zal> A0A = new HashSet();
    public final Map<C12122rn<?>, zaci> A07 = AnonymousClass001.A0p();
    public final List<C4cS> A06 = AnonymousClass001.A0m();

    @Nullable
    public ConnectionResult A00 = null;

    /* JADX WARN: Multi-variable type inference failed */
    @WorkerThread
    public C4ey(C4f1 c4f1, C4f1<O> c4f12) {
        this.A0B = c4f12;
        Handler handler = c4f12.A04;
        Looper looper = handler.getLooper();
        C4a0 c4a0 = C4a0.A00;
        Set emptySet = Collections.emptySet();
        C03R c03r = new C03R();
        c03r.addAll(emptySet);
        Context context = c4f1.A01;
        String A0U = AnonymousClass001.A0U(context);
        C4ep c4ep = new C4ep(c4a0, context.getPackageName(), A0U, c03r);
        C4fA<?, O> c4fA = c4f1.A04.A00;
        C11902qj.A01(c4fA);
        C4fI A00 = c4fA.A00(context, looper, this, this, c4ep, c4f1.A03);
        String str = c4f1.A09;
        if (str != null && (A00 instanceof C4ew)) {
            ((C4ew) A00).A0M = str;
        }
        this.A03 = A00;
        this.A04 = c4f1.A06;
        this.A05 = new C4eJ();
        this.A02 = c4f1.A00;
        if (!A00.A85()) {
            this.A09 = null;
            return;
        }
        Context context2 = c4f12.A03;
        Set emptySet2 = Collections.emptySet();
        C03R c03r2 = new C03R();
        c03r2.addAll(emptySet2);
        this.A09 = new zact(context2, handler, new C4ep(c4a0, context.getPackageName(), A0U, c03r2));
    }

    @Override // kotlin.C4et
    @WorkerThread
    public final void A61(@NonNull ConnectionResult connectionResult) {
        A0A(connectionResult, null);
    }

    @WorkerThread
    private final void A00(ConnectionResult connectionResult) {
        Set<zal> set = this.A0A;
        Iterator<zal> it = set.iterator();
        if (!it.hasNext()) {
            set.clear();
            return;
        }
        it.next();
        ConnectionResult connectionResult2 = ConnectionResult.A04;
        if (connectionResult == connectionResult2 || (connectionResult != null && connectionResult.equals(connectionResult2))) {
            C4ew c4ew = (C4ew) this.A03;
            if (!c4ew.isConnected() || c4ew.A04 == null) {
                throw new RuntimeException("Failed to connect when checking package");
            }
        }
        throw AnonymousClass001.A0O("zac");
    }

    @WorkerThread
    public static final void A01(Status status, C4ey c4ey) {
        C11902qj.A00(c4ey.A0B.A04);
        c4ey.A02(status, null, false);
    }

    @WorkerThread
    private final void A02(@Nullable Status status, @Nullable Exception exc, boolean z) {
        C11902qj.A00(this.A0B.A04);
        if ((status == null) == (exc == null)) {
            throw AnonymousClass001.A0M("Status XOR exception should be null");
        }
        Iterator<C4fB> it = this.A08.iterator();
        while (it.hasNext()) {
            C4fB next = it.next();
            if (!z || next.A00 == 2) {
                if (status != null) {
                    next.A00(status);
                } else {
                    next.A01(exc);
                }
                it.remove();
            }
        }
    }

    @WorkerThread
    public static final void A03(C4ey c4ey) {
        Queue<C4fB> queue = c4ey.A08;
        ArrayList arrayList = new ArrayList(queue);
        int size = arrayList.size();
        for (int i = 0; i < size; i++) {
            C4fB c4fB = (C4fB) arrayList.get(i);
            if (!c4ey.A03.isConnected()) {
                return;
            }
            c4ey.A07(c4fB);
            queue.remove(c4fB);
        }
    }

    @WorkerThread
    public static final void A04(C4ey c4ey) {
        Handler handler = c4ey.A0B.A04;
        C11902qj.A00(handler);
        c4ey.A00 = null;
        c4ey.A00(ConnectionResult.A04);
        if (c4ey.A01) {
            C4fH<O> c4fH = c4ey.A04;
            handler.removeMessages(11, c4fH);
            handler.removeMessages(9, c4fH);
            c4ey.A01 = false;
        }
        Iterator A13 = C1Gc.A13(c4ey.A07);
        if (A13.hasNext()) {
            A13.next();
            throw AnonymousClass001.A0O("zaa");
        }
        A03(c4ey);
        A05(c4ey);
    }

    public static final void A05(C4ey c4ey) {
        C4ez c4ez = c4ey.A0B;
        Handler handler = c4ez.A04;
        C4fH<O> c4fH = c4ey.A04;
        handler.removeMessages(12, c4fH);
        handler.sendMessageDelayed(handler.obtainMessage(12, c4fH), c4ez.A00);
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0076 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:6:0x0024  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x0066  */
    @androidx.annotation.WorkerThread
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A06(kotlin.C4ey r7, int r8) {
        /*
            X.4ez r5 = r7.A0B
            android.os.Handler r4 = r5.A04
            kotlin.C11902qj.A00(r4)
            r0 = 0
            r7.A00 = r0
            r6 = 1
            r7.A01 = r6
            X.4eJ r3 = r7.A05
            X.4fI r0 = r7.A03
            X.4ew r0 = (kotlin.C4ew) r0
            java.lang.String r2 = r0.A0N
            java.lang.String r0 = "The connection to Google Play services was lost"
            java.lang.StringBuilder r1 = kotlin.AnonymousClass001.A0j(r0)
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
            kotlin.C4eJ.A00(r0, r3, r6)
            X.4fH<O extends X.4ff> r3 = r7.A04
            r0 = 9
            android.os.Message r2 = android.os.Message.obtain(r4, r0, r3)
            r0 = 5000(0x1388, double:2.4703E-320)
            r4.sendMessageDelayed(r2, r0)
            r0 = 11
            android.os.Message r2 = android.os.Message.obtain(r4, r0, r3)
            r0 = 120000(0x1d4c0, double:5.9288E-319)
            r4.sendMessageDelayed(r2, r0)
            X.4fS r0 = r5.A06
            android.util.SparseIntArray r0 = r0.A01
            r0.clear()
            java.util.Map<X.2rn<?>, com.google.android.gms.common.api.internal.zaci> r0 = r7.A07
            java.util.Iterator r1 = kotlin.C1Gc.A13(r0)
            boolean r0 = r1.hasNext()
            if (r0 == 0) goto L76
            r1.next()
            java.lang.String r0 = "zac"
            java.lang.NullPointerException r0 = kotlin.AnonymousClass001.A0O(r0)
            throw r0
        L70:
            r0 = 3
            if (r8 != r0) goto L22
            java.lang.String r0 = " due to dead object exception."
            goto L1f
        L76:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4ey.A06(X.4ey, int):void");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r3v5, types: [TResult, java.lang.Boolean] */
    @WorkerThread
    private final boolean A07(C4fB c4fB) {
        C4fE c4fE;
        String concat;
        if (c4fB instanceof C4fQ) {
            C4fQ c4fQ = (C4fQ) c4fB;
            boolean z = c4fQ instanceof C4f4;
            if (z) {
                this.A07.get(null);
            } else {
                Feature[] featureArr = ((C4f3) c4fQ).A00.A00;
                if (featureArr.length != 0) {
                    Object obj = this.A03;
                    zzj zzjVar = ((C4ew) obj).A0L;
                    Feature[] featureArr2 = zzjVar == null ? null : zzjVar.A03;
                    if (featureArr2 == null) {
                        featureArr2 = new Feature[0];
                    }
                    C0wx c0wx = new C0wx(featureArr2.length);
                    for (Feature feature : featureArr2) {
                        String str = feature.A02;
                        long j = feature.A01;
                        if (j == -1) {
                            j = feature.A00;
                        }
                        c0wx.put(str, Long.valueOf(j));
                    }
                    for (Feature feature2 : featureArr) {
                        Long l = (Long) c0wx.get(feature2.A02);
                        if (l != null) {
                            long longValue = l.longValue();
                            long j2 = feature2.A01;
                            if (j2 == -1) {
                                j2 = feature2.A00;
                            }
                            if (longValue >= j2) {
                            }
                        }
                        String A0U = AnonymousClass001.A0U(obj);
                        String str2 = feature2.A02;
                        long j3 = feature2.A01;
                        if (j3 == -1) {
                            j3 = feature2.A00;
                        }
                        StringBuilder A06 = AnonymousClass002.A06(C17194Xx.A04(A0U) + 77 + C17194Xx.A04(str2));
                        A06.append(A0U);
                        A06.append(" could not execute call because it requires feature (");
                        A06.append(str2);
                        A06.append(", ");
                        A06.append(j3);
                        Log.w("GoogleApiManager", AnonymousClass001.A0Z(").", A06));
                        if (this.A0B.A0C && z) {
                            this.A07.get(null);
                        }
                        c4fQ.A01(new C4c0(feature2));
                        return true;
                    }
                }
            }
        }
        C4eJ c4eJ = this.A05;
        C4fI c4fI = this.A03;
        boolean A85 = c4fI.A85();
        boolean z2 = c4fB instanceof C4f4;
        if (!z2) {
            C4fE<ResultT> c4fE2 = ((C4f3) c4fB).A01;
            c4eJ.A01.put(c4fE2, Boolean.valueOf(A85));
            C4f9<TResult> c4f9 = c4fE2.A00;
            C4fW c4fW = new C4fW(c4eJ, c4fE2);
            Executor executor = C4XS.A00;
            C4fG<TResult> c4fG = c4f9.A03;
            C4fK c4fK = new C4fK(c4fW, executor);
            synchronized (c4fG.A02) {
                Queue queue = c4fG.A00;
                if (queue == null) {
                    queue = new ArrayDeque();
                    c4fG.A00 = queue;
                }
                queue.add(c4fK);
            }
            synchronized (c4f9.A04) {
                if (c4f9.A02) {
                    c4fG.A00(c4f9);
                }
            }
        }
        try {
            if (z2) {
                C4f4 c4f4 = (C4f4) c4fB;
                try {
                    try {
                        this.A07.remove(null);
                        C4f9<TResult> c4f92 = c4f4.A01.A00;
                        synchronized (c4f92.A04) {
                            if (c4f92.A02) {
                                return true;
                            }
                            c4f92.A02 = true;
                            c4f92.A01 = false;
                            c4f92.A03.A00(c4f92);
                            return true;
                        }
                    } catch (DeadObjectException e) {
                        c4f4.A00(new Status(19, C03K.A0C(AnonymousClass001.A0T(e), ": ", e.getLocalizedMessage())));
                        throw e;
                    }
                } catch (RemoteException e2) {
                    c4f4.A00(new Status(19, C03K.A0C(AnonymousClass001.A0T(e2), ": ", e2.getLocalizedMessage())));
                    return true;
                } catch (RuntimeException e3) {
                    e = e3;
                    c4fE = c4f4.A01;
                    c4fE.A00(e);
                    return true;
                }
            }
            C4f3 c4f3 = (C4f3) c4fB;
            try {
                try {
                    Object obj2 = c4f3.A00;
                    C4fE<ResultT> c4fE3 = c4f3.A01;
                    TelemetryData telemetryData = ((C17664fm) ((C17574fd) obj2).A00.A00).A00;
                    zai zaiVar = (zai) ((C4ew) c4fI).A02();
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
                        C4f9<TResult> c4f93 = c4fE3.A00;
                        synchronized (c4f93.A04) {
                            try {
                                if (c4f93.A02) {
                                    try {
                                        final Exception exc = c4f93.A00;
                                        if (exc != null) {
                                            concat = AuthLogger.STATUS_FAILURE;
                                        } else {
                                            String valueOf = String.valueOf(c4f93.A01);
                                            String.valueOf(valueOf);
                                            concat = "result ".concat(String.valueOf(valueOf));
                                        }
                                        final String concat2 = concat.length() != 0 ? "Complete with: ".concat(concat) : new String("Complete with: ");
                                        throw new IllegalStateException(concat2, exc) { // from class: X.4Yq
                                        };
                                    } catch (Throwable th) {
                                        throw th;
                                    }
                                }
                                c4f93.A02 = true;
                                c4f93.A01 = null;
                            } finally {
                            }
                        }
                        c4f93.A03.A00(c4f93);
                        return true;
                    } catch (Throwable th2) {
                        obtain.recycle();
                        throw th2;
                    }
                } catch (RuntimeException e4) {
                    e = e4;
                    c4fE = c4f3.A01;
                    c4fE.A00(e);
                    return true;
                }
            } catch (DeadObjectException e5) {
                throw e5;
            } catch (RemoteException e6) {
                c4f3.A00(new Status(19, C03K.A0C(AnonymousClass001.A0T(e6), ": ", e6.getLocalizedMessage())));
                return true;
            }
        } catch (DeadObjectException unused) {
            A63(1);
            C4ew c4ew = (C4ew) c4fI;
            c4ew.A0N = "DeadObjectException thrown while running ApiCallRunner.";
            c4ew.disconnect();
            return true;
        }
        A63(1);
        C4ew c4ew2 = (C4ew) c4fI;
        c4ew2.A0N = "DeadObjectException thrown while running ApiCallRunner.";
        c4ew2.disconnect();
        return true;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v15, types: [X.4eh, X.4fI] */
    @WorkerThread
    public final void A08() {
        boolean z;
        C4ez c4ez = this.A0B;
        C11902qj.A00(c4ez.A04);
        C4fI c4fI = this.A03;
        if (c4fI.isConnected()) {
            return;
        }
        C4ew c4ew = (C4ew) c4fI;
        synchronized (c4ew.A0E) {
            int i = c4ew.A00;
            z = true;
            if (i != 2 && i != 3) {
                z = false;
            }
        }
        if (z) {
            return;
        }
        try {
            C4fS c4fS = c4ez.A06;
            Context context = c4ez.A03;
            C11902qj.A01(context);
            int A3q = c4fI.A3q();
            SparseIntArray sparseIntArray = c4fS.A01;
            int i2 = sparseIntArray.get(A3q, -1);
            if (i2 == -1) {
                int i3 = 0;
                while (true) {
                    if (i3 >= sparseIntArray.size()) {
                        i2 = c4fS.A00.A01(context, A3q);
                        break;
                    }
                    int keyAt = sparseIntArray.keyAt(i3);
                    if (keyAt > A3q && sparseIntArray.get(keyAt) == 0) {
                        i2 = 0;
                        break;
                    }
                    i3++;
                }
                sparseIntArray.put(A3q, i2);
            }
            if (i2 != 0) {
                ConnectionResult connectionResult = new ConnectionResult(i2, null);
                String A0U = AnonymousClass001.A0U(c4fI);
                String connectionResult2 = connectionResult.toString();
                StringBuilder A06 = AnonymousClass002.A06(C17194Xx.A04(A0U) + 35 + connectionResult2.length());
                A06.append("The service for ");
                A06.append(A0U);
                A06.append(" is not available: ");
                Log.w("GoogleApiManager", AnonymousClass001.A0Z(connectionResult2, A06));
                A0A(connectionResult, null);
                return;
            }
            C4f0 c4f0 = new C4f0(c4fI, this.A04, c4ez);
            if (c4fI.A85()) {
                final zact zactVar = this.A09;
                C11902qj.A01(zactVar);
                C4eh c4eh = zactVar.A01;
                if (c4eh != null) {
                    c4eh.disconnect();
                }
                C4ep c4ep = zactVar.A05;
                c4ep.A00 = Integer.valueOf(System.identityHashCode(zactVar));
                C4fA<? extends C4eh, C4a0> c4fA = zactVar.A04;
                Context context2 = zactVar.A02;
                Handler handler = zactVar.A03;
                zactVar.A01 = c4fA.A00(context2, handler.getLooper(), zactVar, zactVar, c4ep, c4ep.A01);
                zactVar.A00 = c4f0;
                Set<Scope> set = zactVar.A06;
                if (set == null || set.isEmpty()) {
                    handler.post(new Runnable() { // from class: X.4ef
                        public static final String __redex_internal_original_name = "zacq";

                        @Override // java.lang.Runnable
                        public final void run() {
                            zact.this.A00.AA0(ConnectionResult.A00(4));
                        }
                    });
                } else {
                    final C4ew c4ew2 = (C4ew) zactVar.A01;
                    c4ew2.A02 = new InterfaceC17584fe() { // from class: X.4fF
                        @Override // kotlin.InterfaceC17584fe
                        public final void A6s(@NonNull ConnectionResult connectionResult3) {
                            if (connectionResult3.A01 == 0) {
                                C4ew c4ew3 = C4ew.this;
                                c4ew3.A48(null, ((C4f6) c4ew3).A01);
                            } else {
                                InterfaceC17764fw interfaceC17764fw = C4ew.this.A0D;
                                if (interfaceC17764fw != null) {
                                    ((C17644fk) interfaceC17764fw).A00.A61(connectionResult3);
                                }
                            }
                        }
                    };
                    C4ew.A00(null, c4ew2, 2);
                }
            }
            try {
                c4ew.A02 = c4f0;
                C4ew.A00(null, c4ew, 2);
            } catch (SecurityException e) {
                A0A(ConnectionResult.A00(10), e);
            }
        } catch (IllegalStateException e2) {
            A0A(ConnectionResult.A00(10), e2);
        }
    }

    @WorkerThread
    public final void A09() {
        C11902qj.A00(this.A0B.A04);
        Status status = C4ez.A0E;
        A01(status, this);
        C4eJ.A00(status, this.A05, false);
        for (C12122rn c12122rn : (C12122rn[]) this.A07.keySet().toArray(new C12122rn[0])) {
            A0B(new C4f4(c12122rn, new C4fE()));
        }
        A00(ConnectionResult.A00(4));
        if (this.A03.isConnected()) {
            final C17674fn c17674fn = new C17674fn(this);
            c17674fn.A00.A0B.A04.post(new Runnable() { // from class: X.4fM
                public static final String __redex_internal_original_name = "zabo";

                @Override // java.lang.Runnable
                public final void run() {
                    Object obj = C17674fn.this.A00.A03;
                    String concat = String.valueOf(AnonymousClass001.A0U(obj)).concat(" disconnecting because it was signed out.");
                    C4ew c4ew = (C4ew) obj;
                    c4ew.A0N = concat;
                    c4ew.disconnect();
                }
            });
        }
    }

    @WorkerThread
    public final void A0A(@NonNull ConnectionResult connectionResult, @Nullable Exception exc) {
        Status A00;
        C4eh c4eh;
        C4ez c4ez = this.A0B;
        Handler handler = c4ez.A04;
        C11902qj.A00(handler);
        zact zactVar = this.A09;
        if (zactVar != null && (c4eh = zactVar.A01) != null) {
            c4eh.disconnect();
        }
        C11902qj.A00(handler);
        this.A00 = null;
        c4ez.A06.A01.clear();
        A00(connectionResult);
        if ((this.A03 instanceof C17534ej) && connectionResult.A01 != 24) {
            c4ez.A02 = true;
            handler.sendMessageDelayed(handler.obtainMessage(19), ConnectionPool.DEFAULT_KEEP_ALIVE_DURATION_MS);
        }
        int i = connectionResult.A01;
        if (i == 4) {
            A00 = C4ez.A0F;
        } else {
            Queue<C4fB> queue = this.A08;
            if (queue.isEmpty()) {
                this.A00 = connectionResult;
                return;
            }
            if (exc != null) {
                C11902qj.A00(handler);
                A02(null, exc, false);
                return;
            }
            boolean z = c4ez.A0C;
            C4fH<O> c4fH = this.A04;
            if (z) {
                A02(C4ez.A00(connectionResult, c4fH), null, true);
                if (queue.isEmpty()) {
                    return;
                }
                synchronized (C4ez.A0G) {
                }
                if (c4ez.A05(connectionResult, this.A02)) {
                    return;
                }
                if (i == 18) {
                    this.A01 = true;
                }
                if (this.A01) {
                    handler.sendMessageDelayed(Message.obtain(handler, 9, c4fH), 5000L);
                    return;
                }
            }
            A00 = C4ez.A00(connectionResult, c4fH);
        }
        A01(A00, this);
    }

    @WorkerThread
    public final void A0B(C4fB c4fB) {
        C11902qj.A00(this.A0B.A04);
        if (this.A03.isConnected()) {
            A07(c4fB);
            A05(this);
            return;
        }
        this.A08.add(c4fB);
        ConnectionResult connectionResult = this.A00;
        if (connectionResult == null || connectionResult.A01 == 0 || connectionResult.A02 == null) {
            A08();
        } else {
            A0A(connectionResult, null);
        }
    }

    @Override // kotlin.C4ev
    public final void A5y(@Nullable Bundle bundle) {
        Looper myLooper = Looper.myLooper();
        Handler handler = this.A0B.A04;
        if (myLooper == handler.getLooper()) {
            A04(this);
        } else {
            handler.post(new Runnable() { // from class: X.4fi
                public static final String __redex_internal_original_name = "zabm";

                @Override // java.lang.Runnable
                public final void run() {
                    C4ey.A04(C4ey.this);
                }
            });
        }
    }

    @Override // kotlin.C4ev
    public final void A63(final int i) {
        Looper myLooper = Looper.myLooper();
        Handler handler = this.A0B.A04;
        if (myLooper == handler.getLooper()) {
            A06(this, i);
        } else {
            handler.post(new Runnable() { // from class: X.4fj
                public static final String __redex_internal_original_name = "zabn";

                @Override // java.lang.Runnable
                public final void run() {
                    C4ey.A06(C4ey.this, i);
                }
            });
        }
    }
}
