package kotlin;

import android.accounts.Account;
import android.content.Context;
import android.os.Bundle;
import android.os.DeadObjectException;
import android.os.Handler;
import android.os.IInterface;
import android.os.Looper;
import android.os.RemoteException;
import android.util.Log;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.WorkerThread;
import com.google.android.gms.common.ConnectionResult;
import com.google.android.gms.common.Feature;
import com.google.android.gms.common.annotation.KeepForSdk;
import com.google.android.gms.common.api.Scope;
import com.google.android.gms.common.internal.GetServiceRequest;
import com.google.android.gms.common.internal.IAccountAccessor;
import com.google.android.gms.common.internal.IGmsServiceBroker;
import com.google.android.gms.common.internal.zzd;
import com.google.android.gms.common.internal.zzj;
import com.google.android.gms.common.util.VisibleForTesting;
import java.util.ArrayList;
import java.util.Set;
import java.util.concurrent.atomic.AtomicInteger;
import javax.annotation.concurrent.GuardedBy;

@KeepForSdk
/* renamed from: X.4ew, reason: invalid class name */
/* loaded from: classes3.dex */
public abstract class C4ew<T extends IInterface> {
    public static final Feature[] A0O = new Feature[0];

    @NonNull
    @VisibleForTesting
    public InterfaceC17584fe A02;

    @Nullable
    @GuardedBy("mServiceBrokerLock")
    public IGmsServiceBroker A03;

    @VisibleForTesting
    public C17694fp A04;

    @Nullable
    @GuardedBy("mLock")
    public T A07;

    @Nullable
    @GuardedBy("mLock")
    public C4fC A08;
    public final int A09;
    public final Context A0A;
    public final Handler A0B;

    @Nullable
    public final InterfaceC17754fv A0C;

    @Nullable
    public final InterfaceC17764fw A0D;

    @Nullable
    public final String A0G;
    public final Looper A0I;
    public final C11942r7 A0J;
    public final C10002aE A0K;

    @Nullable
    public volatile String A0M;

    @Nullable
    public volatile String A0N = null;
    public final Object A0E = new Object();
    public final Object A0F = new Object();
    public final ArrayList<C4fR<?>> A0H = AnonymousClass001.A0m();

    @GuardedBy("mLock")
    public int A00 = 1;

    @Nullable
    public ConnectionResult A01 = null;
    public boolean A06 = false;

    @Nullable
    public volatile zzj A0L = null;

    @NonNull
    @VisibleForTesting
    public AtomicInteger A05 = new AtomicInteger(0);

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:48:0x00da A[Catch: all -> 0x019f, TryCatch #1 {, blocks: (B:11:0x000f, B:17:0x001e, B:18:0x019d, B:21:0x0026, B:23:0x002a, B:25:0x002e, B:26:0x006a, B:29:0x007f, B:31:0x0084, B:33:0x0088, B:36:0x009e, B:38:0x00a9, B:40:0x00b2, B:42:0x00c0, B:43:0x00c4, B:44:0x00c8, B:45:0x00c9, B:46:0x00cf, B:48:0x00da, B:49:0x00e0, B:50:0x00e7, B:60:0x015e, B:75:0x0093, B:79:0x0149, B:81:0x014d), top: B:10:0x000f }] */
    /* JADX WARN: Removed duplicated region for block: B:51:0x00e8 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Type inference failed for: r8v0, types: [X.4fC, android.content.ServiceConnection, java.lang.Object] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A00(android.os.IInterface r12, @androidx.annotation.Nullable final kotlin.C4ew r13, int r14) {
        /*
            Method dump skipped, instructions count: 424
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4ew.A00(android.os.IInterface, X.4ew, int):void");
    }

    @KeepForSdk
    public abstract int A3q();

    @KeepForSdk
    @WorkerThread
    public final void A48(@Nullable IAccountAccessor iAccountAccessor, @NonNull Set<Scope> set) {
        Bundle A00;
        if (this instanceof C4ei) {
            C4ei c4ei = (C4ei) this;
            String str = c4ei.A01.A02;
            if (!c4ei.A0A.getPackageName().equals(str)) {
                c4ei.A00.putString("com.google.android.gms.signin.internal.realClientPackageName", str);
            }
            A00 = c4ei.A00;
        } else {
            A00 = AnonymousClass002.A00();
        }
        GetServiceRequest getServiceRequest = new GetServiceRequest(this.A09, this.A0M);
        getServiceRequest.A05 = this.A0A.getPackageName();
        getServiceRequest.A03 = A00;
        if (set != null) {
            getServiceRequest.A0A = (Scope[]) set.toArray(new Scope[set.size()]);
        }
        if (A85()) {
            getServiceRequest.A02 = new Account("<<default account>>", "com.google");
            if (iAccountAccessor != null) {
                getServiceRequest.A04 = iAccountAccessor.asBinder();
            }
        }
        getServiceRequest.A08 = A0O;
        boolean z = this instanceof C4ek;
        getServiceRequest.A09 = z ? C4cd.A06 : this instanceof C17534ej ? C4ce.A01 : A0O;
        if (z) {
            getServiceRequest.A07 = true;
        }
        try {
            try {
                synchronized (this.A0F) {
                    IGmsServiceBroker iGmsServiceBroker = this.A03;
                    if (iGmsServiceBroker != null) {
                        iGmsServiceBroker.A4J(new zzd(this, this.A05.get()), getServiceRequest);
                    } else {
                        Log.w("GmsClient", "mServiceBroker is null, client disconnected");
                    }
                }
            } catch (RemoteException | RuntimeException e) {
                Log.w("GmsClient", "IGmsServiceBroker.getService failed", e);
                int i = this.A05.get();
                Handler handler = this.A0B;
                handler.sendMessage(handler.obtainMessage(1, i, -1, new C4f5(null, null, this, 8)));
            }
        } catch (DeadObjectException e2) {
            Log.w("GmsClient", "IGmsServiceBroker.getService failed", e2);
            Handler handler2 = this.A0B;
            handler2.sendMessage(handler2.obtainMessage(6, this.A05.get(), 3));
        } catch (SecurityException e3) {
            throw e3;
        }
    }

    @KeepForSdk
    public boolean A85() {
        return false;
    }

    public static /* bridge */ /* synthetic */ boolean A01(IInterface iInterface, C4ew c4ew, int i, int i2) {
        synchronized (c4ew.A0E) {
            if (c4ew.A00 != i) {
                return false;
            }
            A00(iInterface, c4ew, i2);
            return true;
        }
    }

    @NonNull
    @KeepForSdk
    public final T A02() throws DeadObjectException {
        T t;
        synchronized (this.A0E) {
            if (this.A00 == 5) {
                throw new DeadObjectException();
            }
            if (!isConnected()) {
                throw AnonymousClass001.A0N("Not connected. Call connect() and wait for onConnected() to be called.");
            }
            t = this.A07;
            C11902qj.A02(t, "Client is connected but service is null");
        }
        return t;
    }

    @KeepForSdk
    public final void disconnect() {
        this.A05.incrementAndGet();
        ArrayList<C4fR<?>> arrayList = this.A0H;
        synchronized (arrayList) {
            int size = arrayList.size();
            for (int i = 0; i < size; i++) {
                C4fR<?> c4fR = arrayList.get(i);
                synchronized (c4fR) {
                    c4fR.A00 = null;
                }
            }
            arrayList.clear();
        }
        synchronized (this.A0F) {
            this.A03 = null;
        }
        A00(null, this, 1);
    }

    @KeepForSdk
    public final boolean isConnected() {
        boolean A1S;
        synchronized (this.A0E) {
            A1S = AnonymousClass001.A1S(this.A00, 4);
        }
        return A1S;
    }

    @VisibleForTesting
    @KeepForSdk
    public C4ew(@NonNull Context context, @NonNull final Looper looper, @NonNull C11942r7 c11942r7, @NonNull InterfaceC17754fv interfaceC17754fv, InterfaceC17764fw interfaceC17764fw, @Nullable C10002aE c10002aE, @Nullable String str, @Nullable int i) {
        C11902qj.A02(context, "Context must not be null");
        this.A0A = context;
        C11902qj.A02(looper, "Looper must not be null");
        this.A0I = looper;
        C11902qj.A02(c10002aE, "Supervisor must not be null");
        this.A0K = c10002aE;
        C11902qj.A02(c11942r7, "API availability must not be null");
        this.A0J = c11942r7;
        this.A0B = new HandlerC12112rg(looper) { // from class: X.4ex
            /* JADX WARN: Code restructure failed: missing block: B:177:0x003b, code lost:
            
                if (r1 != false) goto L27;
             */
            /* JADX WARN: Removed duplicated region for block: B:12:0x001c  */
            /* JADX WARN: Removed duplicated region for block: B:137:0x01ed A[Catch: RuntimeException -> 0x0230, TryCatch #5 {RuntimeException -> 0x0230, blocks: (B:106:0x0119, B:108:0x0121, B:110:0x0125, B:111:0x0132, B:113:0x0137, B:114:0x013c, B:115:0x0140, B:119:0x016d, B:121:0x0173, B:122:0x0193, B:123:0x0196, B:124:0x01a0, B:126:0x01a4, B:127:0x01ad, B:128:0x01b1, B:130:0x01b9, B:132:0x01c3, B:134:0x01cd, B:135:0x01e6, B:137:0x01ed, B:139:0x01f3, B:141:0x01f9, B:144:0x01d3, B:146:0x01d7, B:148:0x01e1, B:149:0x0201, B:151:0x020b, B:152:0x0147, B:158:0x0154, B:160:0x015d, B:161:0x0165), top: B:105:0x0119 }] */
            /* JADX WARN: Removed duplicated region for block: B:141:0x01f9 A[Catch: RuntimeException -> 0x0230, TryCatch #5 {RuntimeException -> 0x0230, blocks: (B:106:0x0119, B:108:0x0121, B:110:0x0125, B:111:0x0132, B:113:0x0137, B:114:0x013c, B:115:0x0140, B:119:0x016d, B:121:0x0173, B:122:0x0193, B:123:0x0196, B:124:0x01a0, B:126:0x01a4, B:127:0x01ad, B:128:0x01b1, B:130:0x01b9, B:132:0x01c3, B:134:0x01cd, B:135:0x01e6, B:137:0x01ed, B:139:0x01f3, B:141:0x01f9, B:144:0x01d3, B:146:0x01d7, B:148:0x01e1, B:149:0x0201, B:151:0x020b, B:152:0x0147, B:158:0x0154, B:160:0x015d, B:161:0x0165), top: B:105:0x0119 }] */
            /* JADX WARN: Removed duplicated region for block: B:143:0x0213  */
            @Override // android.os.Handler
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void handleMessage(android.os.Message r15) {
                /*
                    Method dump skipped, instructions count: 568
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.C4ex.handleMessage(android.os.Message):void");
            }
        };
        this.A09 = i;
        this.A0C = interfaceC17754fv;
        this.A0D = interfaceC17764fw;
        this.A0G = str;
    }
}
