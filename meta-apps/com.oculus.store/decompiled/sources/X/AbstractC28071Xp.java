package X;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.DeadObjectException;
import android.os.IBinder;
import android.util.Log;
import android.view.Display;
import com.oculus.vrshell.multilayer.LayerAcquiredCallback;
import com.oculus.vrshell.multilayer.LayerChangedCallback;
import com.oculus.vrshell.privateipc.ICooperativeStateIPCService$Stub$Proxy;
import com.oculus.vrshell.privateipc.IEnvAudioIPCService$Stub$Proxy;
import com.oculus.vrshell.privateipc.IEnvironmentIPCService$Stub$Proxy;
import com.oculus.vrshell.privateipc.ILifecycleActionIPCService$Stub$Proxy;
import com.oculus.vrshell.privateipc.ISecureScreenIPCService$Stub$Proxy;
import com.oculus.vrshell.privateipc.multilayer.IMultiLayerService$Stub$Proxy;
import horizonos.app.volumetricwindow.VolumetricWindowManager;
import horizonos.view.VolumetricWindowToken;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.locks.ReentrantLock;
import java.util.function.Function;
import java.util.function.IntUnaryOperator;

/* renamed from: X.1Xp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC28071Xp<T> {
    public static final String A0D = C36411nq.A02.A03(AbstractC28071Xp.class);
    public static final InterfaceC16980pn<Boolean> A0E = AbstractC36071nI.A00(C1VU.A00, new C17940ri(14));
    public IBinder A00;
    public T A01;
    public boolean A02;
    public boolean A03;
    public final Context A04;
    public final ServiceConnection A05;
    public final List A06;
    public final ReentrantLock A07;
    public final InterfaceC16980pn A08;
    public final InterfaceC16980pn A09;
    public final InterfaceC16980pn A0A;
    public final InterfaceC16980pn A0B;
    public volatile boolean A0C;
    public int _displayId;

    public /* synthetic */ AbstractC28071Xp(Context context) {
        Display display = context.getDisplay();
        final int displayId = display != null ? display.getDisplayId() : 0;
        this.A04 = context;
        this._displayId = displayId;
        this.A07 = new ReentrantLock();
        this.A06 = new ArrayList();
        this.A05 = new ServiceConnection(this) { // from class: X.1Xq
            public final /* synthetic */ AbstractC28071Xp<T> A01;

            {
                this.A01 = this;
            }

            /* JADX WARN: Code restructure failed: missing block: B:18:0x006c, code lost:
            
                r0 = move-exception;
             */
            /* JADX WARN: Code restructure failed: missing block: B:20:0x0070, code lost:
            
                throw r0;
             */
            /* JADX WARN: Type inference failed for: r0v6, types: [T, java.lang.Object] */
            @Override // android.content.ServiceConnection
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void onServiceConnected(android.content.ComponentName r8, android.os.IBinder r9) {
                /*
                    r7 = this;
                    r0 = 0
                    X.C12060fs.A0P(r8, r0)
                    r4 = 1
                    X.C12060fs.A0P(r9, r4)
                    X.1Xp<T> r6 = r7.A01
                    java.lang.String r0 = X.AbstractC28071Xp.A0D
                    X.0pn r3 = r6.A0A
                    r3.getValue()
                    horizonos.view.VolumetricWindowToken r2 = X.AbstractC28071Xp.A01(r6)
                    X.0pn r0 = r6.A09
                    java.lang.Object r1 = r0.getValue()
                    int r0 = r2
                    java.lang.String r2 = X.C28101Xs.A00(r2, r1, r0)
                    java.lang.Object r1 = r3.getValue()
                    X.1Xs r1 = (X.C28101Xs) r1
                    java.lang.String r0 = r6.A05()
                    r1.A02(r0, r2, r4)
                    java.util.concurrent.locks.ReentrantLock r5 = r6.A07
                    r5.lock()
                    r6.A0C = r4     // Catch: java.lang.Throwable -> L6c
                    r6.A00 = r9     // Catch: java.lang.Throwable -> L6c
                    java.lang.Object r0 = r6.A04(r9)     // Catch: java.lang.Throwable -> L6c
                    r6.A01 = r0     // Catch: java.lang.Throwable -> L6c
                    r5.lock()     // Catch: java.lang.Throwable -> L6c
                L40:
                    java.util.List r4 = r6.A06     // Catch: java.lang.Throwable -> L67
                    boolean r0 = r4.isEmpty()     // Catch: java.lang.Throwable -> L67
                    if (r0 != 0) goto L60
                    java.lang.Object r3 = X.AbstractC11420ej.A08(r4)     // Catch: java.lang.Throwable -> L67
                    X.1Xr r3 = (X.C28091Xr) r3     // Catch: java.lang.Throwable -> L67
                    if (r3 == 0) goto L40
                    r3.A00()     // Catch: java.lang.Exception -> L54 android.os.DeadObjectException -> L60 java.lang.Throwable -> L67
                    goto L5c
                L54:
                    r2 = move-exception
                    java.lang.String r1 = X.AbstractC28071Xp.A0D     // Catch: java.lang.Throwable -> L67
                    java.lang.String r0 = "Failed to call onServiceConnectionReady"
                    android.util.Log.e(r1, r0, r2)     // Catch: java.lang.Throwable -> L67
                L5c:
                    r4.remove(r3)     // Catch: java.lang.Throwable -> L67
                    goto L40
                L60:
                    r5.unlock()     // Catch: java.lang.Throwable -> L6c
                    r5.unlock()
                    return
                L67:
                    r0 = move-exception
                    r5.unlock()     // Catch: java.lang.Throwable -> L6c
                    throw r0     // Catch: java.lang.Throwable -> L6c
                L6c:
                    r0 = move-exception
                    r5.unlock()
                    throw r0
                */
                throw new UnsupportedOperationException("Method not decompiled: X.ServiceConnectionC28081Xq.onServiceConnected(android.content.ComponentName, android.os.IBinder):void");
            }

            @Override // android.content.ServiceConnection
            public final void onServiceDisconnected(ComponentName componentName) {
                AbstractC28071Xp<T> abstractC28071Xp = this.A01;
                String str = AbstractC28071Xp.A0D;
                InterfaceC16980pn interfaceC16980pn = abstractC28071Xp.A0A;
                interfaceC16980pn.getValue();
                ((C28101Xs) interfaceC16980pn.getValue()).A01(abstractC28071Xp.A05(), C28101Xs.A00(AbstractC28071Xp.A01(abstractC28071Xp), abstractC28071Xp.A09.getValue(), displayId));
                ReentrantLock reentrantLock = abstractC28071Xp.A07;
                reentrantLock.lock();
                try {
                    abstractC28071Xp.A0C = false;
                    abstractC28071Xp.A00 = null;
                    abstractC28071Xp.A01 = null;
                } finally {
                    reentrantLock.unlock();
                }
            }
        };
        Integer num = C1VU.A00;
        this.A09 = AbstractC36071nI.A00(num, new C15920nf(this));
        this.A0B = AbstractC36071nI.A00(num, new C15910ne(this));
        this.A08 = AbstractC36071nI.A00(num, new C14960lk(this, 3));
        this.A0A = AbstractC36071nI.A00(num, new C14960lk(this, 4));
    }

    public static final int A00(AbstractC28071Xp abstractC28071Xp) {
        IBinder iBinder;
        if (abstractC28071Xp._displayId == 0 && A0E.getValue().booleanValue() && (iBinder = (IBinder) abstractC28071Xp.A09.getValue()) != null) {
            abstractC28071Xp._displayId = ((VolumetricWindowManager) abstractC28071Xp.A04.getSystemService(VolumetricWindowManager.class)).getVirtualDisplayId(iBinder);
        }
        return abstractC28071Xp._displayId;
    }

    public static final /* synthetic */ VolumetricWindowToken A01(AbstractC28071Xp abstractC28071Xp) {
        return (VolumetricWindowToken) abstractC28071Xp.A0B.getValue();
    }

    public final VolumetricWindowToken A03() {
        VolumetricWindowToken volumetricWindowToken = (VolumetricWindowToken) this.A0B.getValue();
        if (volumetricWindowToken != null) {
            return volumetricWindowToken;
        }
        throw new RuntimeException("VolumetricWindowToken wasn't set in the constructor");
    }

    /* JADX WARN: Type inference failed for: r1v10, types: [T, com.oculus.vrshell.privateipc.ILifecycleActionIPCService$Stub$Proxy, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r1v12, types: [T, com.oculus.vrshell.privateipc.ISecureScreenIPCService$Stub$Proxy, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r1v2, types: [T, com.oculus.vrshell.privateipc.multilayer.IMultiLayerService$Stub$Proxy, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r1v4, types: [T, com.oculus.vrshell.privateipc.ICooperativeStateIPCService$Stub$Proxy, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r1v6, types: [T, com.oculus.vrshell.privateipc.IEnvAudioIPCService$Stub$Proxy, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r1v8, types: [T, com.oculus.vrshell.privateipc.IEnvironmentIPCService$Stub$Proxy, java.lang.Object] */
    public T A04(IBinder iBinder) {
        if (this instanceof C28041Xg) {
            C12060fs.A0P(iBinder, 0);
            T t = (T) iBinder.queryLocalInterface("com.oculus.vrshell.privateipc.ISecureScreenIPCService");
            if (t != null && (t instanceof ISecureScreenIPCService$Stub$Proxy)) {
                return t;
            }
            ?? r1 = (T) new ISecureScreenIPCService$Stub$Proxy();
            r1.A00 = iBinder;
            return r1;
        }
        if (this instanceof C28051Xh) {
            C12060fs.A0P(iBinder, 0);
            T t2 = (T) iBinder.queryLocalInterface("com.oculus.vrshell.privateipc.ILifecycleActionIPCService");
            if (t2 != null && (t2 instanceof ILifecycleActionIPCService$Stub$Proxy)) {
                return t2;
            }
            ?? r12 = (T) new ILifecycleActionIPCService$Stub$Proxy();
            r12.A00 = iBinder;
            return r12;
        }
        if (this instanceof C28401Zc) {
            C12060fs.A0P(iBinder, 0);
            T t3 = (T) iBinder.queryLocalInterface("com.oculus.vrshell.privateipc.IEnvironmentIPCService");
            if (t3 != null && (t3 instanceof IEnvironmentIPCService$Stub$Proxy)) {
                return t3;
            }
            ?? r13 = (T) new IEnvironmentIPCService$Stub$Proxy();
            r13.A00 = iBinder;
            return r13;
        }
        if (this instanceof C28061Xi) {
            C12060fs.A0P(iBinder, 0);
            T t4 = (T) iBinder.queryLocalInterface("com.oculus.vrshell.privateipc.IEnvAudioIPCService");
            if (t4 != null && (t4 instanceof IEnvAudioIPCService$Stub$Proxy)) {
                return t4;
            }
            ?? r14 = (T) new IEnvAudioIPCService$Stub$Proxy();
            r14.A00 = iBinder;
            return r14;
        }
        if (this instanceof C28021Xe) {
            C12060fs.A0P(iBinder, 0);
            T t5 = (T) iBinder.queryLocalInterface("com.oculus.vrshell.privateipc.ICooperativeStateIPCService");
            if (t5 != null && (t5 instanceof ICooperativeStateIPCService$Stub$Proxy)) {
                return t5;
            }
            ?? r15 = (T) new ICooperativeStateIPCService$Stub$Proxy();
            r15.A00 = iBinder;
            return r15;
        }
        C12060fs.A0P(iBinder, 0);
        T t6 = (T) iBinder.queryLocalInterface("com.oculus.vrshell.privateipc.multilayer.IMultiLayerService");
        if (t6 != null && (t6 instanceof IMultiLayerService$Stub$Proxy)) {
            return t6;
        }
        ?? r16 = (T) new IMultiLayerService$Stub$Proxy();
        r16.A00 = iBinder;
        return r16;
    }

    public String A05() {
        return this instanceof C28041Xg ? "com.oculus.vrshell.privateipc.ISecureScreenIPCService" : this instanceof C28051Xh ? "com.oculus.vrshell.privateipc.ILifecycleActionIPCService" : this instanceof C28401Zc ? "com.oculus.vrshell.privateipc.IEnvironmentIPCService" : this instanceof C28061Xi ? "com.oculus.vrshell.privateipc.IEnvAudioIPCService" : this instanceof C28021Xe ? "com.oculus.vrshell.privateipc.ICooperativeStateIPCService" : "com.oculus.vrshell.privateipc.multilayer.IMultiLayerService";
    }

    public final void A06() {
        ReentrantLock reentrantLock = this.A07;
        reentrantLock.lock();
        try {
            if (((Boolean) this.A08.getValue()).booleanValue()) {
                try {
                    this.A02 = true;
                    if (!this.A03) {
                        String strA05 = A05();
                        Intent intent = new Intent(strA05);
                        intent.setPackage("com.oculus.vrshell");
                        boolean zBindService = this.A04.bindService(intent, this.A05, 1);
                        this.A03 = zBindService;
                        if (!zBindService) {
                            InterfaceC16980pn interfaceC16980pn = this.A0A;
                            interfaceC16980pn.getValue();
                            ((C28101Xs) interfaceC16980pn.getValue()).A02(strA05, C28101Xs.A00((VolumetricWindowToken) this.A0B.getValue(), (IBinder) this.A09.getValue(), A00(this)), false);
                            Log.e(A0D, AbstractC10410d4.A0G("Failed to connect to ", strA05));
                        }
                    }
                } catch (SecurityException e) {
                    this.A03 = false;
                    InterfaceC16980pn interfaceC16980pn2 = this.A0A;
                    interfaceC16980pn2.getValue();
                    String strA00 = C28101Xs.A00((VolumetricWindowToken) this.A0B.getValue(), (IBinder) this.A09.getValue(), A00(this));
                    C28101Xs c28101Xs = (C28101Xs) interfaceC16980pn2.getValue();
                    String strA052 = A05();
                    c28101Xs.A01(strA052, strA00);
                    Log.e(A0D, AbstractC10410d4.A0G("Failed to connect to ", strA052), e);
                }
            }
        } finally {
            reentrantLock.unlock();
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final void A07() {
        C1Hd<C2RN> c1xx;
        C28031Xf c28031Xf;
        ReentrantLock reentrantLock = this.A07;
        reentrantLock.lock();
        try {
            if (this instanceof C28001Xb) {
                C28001Xb c28001Xb = (C28001Xb) this;
                ReentrantLock reentrantLock2 = c28001Xb.A07;
                reentrantLock2.lock();
                try {
                    boolean z = c28001Xb.A03;
                    reentrantLock2.unlock();
                    if (z) {
                        c28001Xb.A08(new C1XW(c28001Xb));
                    }
                } catch (Throwable th) {
                    reentrantLock2.unlock();
                    throw th;
                }
            } else {
                if (this instanceof C28021Xe) {
                    C28021Xe c28021Xe = (C28021Xe) this;
                    c1xx = new C1XV(c28021Xe);
                    c28031Xf = c28021Xe;
                } else if (this instanceof C28031Xf) {
                    C28031Xf c28031Xf2 = (C28031Xf) this;
                    c1xx = new C1XX(c28031Xf2);
                    c28031Xf = c28031Xf2;
                } else if (this instanceof C24C) {
                    C24C c24c = (C24C) this;
                    synchronized (c24c) {
                        try {
                            c24c.A08(new C24I(c24c));
                            Map<String, LayerAcquiredCallback> map = c24c.A01;
                            Iterator itA11 = AnonymousClass002.A11(map);
                            while (itA11.hasNext()) {
                                LayerAcquiredCallback layerAcquiredCallback = (LayerAcquiredCallback) itA11.next();
                                layerAcquiredCallback.A01 = null;
                                layerAcquiredCallback.A00 = null;
                            }
                            Map<IBinder, LayerChangedCallback> map2 = c24c.A02;
                            Iterator itA112 = AnonymousClass002.A11(map2);
                            while (itA112.hasNext()) {
                                ((LayerChangedCallback) itA112.next()).A00 = null;
                            }
                            map.clear();
                            map2.clear();
                            c24c.A00.removeCallbacksAndMessages(null);
                        } finally {
                        }
                    }
                }
                c28031Xf.A08(c1xx);
            }
            this.A01 = null;
            if (this.A03) {
                try {
                    try {
                        this.A04.unbindService(this.A05);
                    } finally {
                        this.A03 = false;
                        this.A0C = false;
                    }
                } catch (IllegalArgumentException e) {
                    Log.e(A0D, "Failed to unbind service", e);
                }
            }
            reentrantLock.unlock();
        } catch (Throwable th2) {
            reentrantLock.unlock();
            throw th2;
        }
    }

    public final void A08(C1Hd<C2RN> c1Hd) {
        List list;
        InterfaceC16980pn interfaceC16980pn = this.A0A;
        interfaceC16980pn.getValue();
        InterfaceC16980pn interfaceC16980pn2 = this.A0B;
        VolumetricWindowToken volumetricWindowToken = (VolumetricWindowToken) interfaceC16980pn2.getValue();
        InterfaceC16980pn interfaceC16980pn3 = this.A09;
        String strA00 = C28101Xs.A00(volumetricWindowToken, interfaceC16980pn3.getValue(), A00(this));
        interfaceC16980pn.getValue();
        interfaceC16980pn2.getValue();
        interfaceC16980pn3.getValue();
        A00(this);
        C28101Xs c28101Xs = (C28101Xs) interfaceC16980pn.getValue();
        String strA05 = A05();
        C12060fs.A0P(strA05, 0);
        C12060fs.A0P(strA00, 1);
        if (c28101Xs.A03.getValue() != null) {
            String str = (String) c28101Xs.A02.getValue();
            c28101Xs.A01.getValue();
            C12060fs.A0P(str, 1);
            AbstractC28121Xu.A00.computeIfAbsent(new C1Y1(strA05, str), new Function() { // from class: X.1Y0
                @Override // java.util.function.Function
                public final /* bridge */ /* synthetic */ Object apply(Object obj) {
                    return new C28111Xt();
                }
            }).A00.incrementAndGet();
            AbstractC28121Xu.A00();
        }
        C28091Xr c28091Xr = new C28091Xr(this, c1Hd);
        ReentrantLock reentrantLock = this.A07;
        reentrantLock.lock();
        try {
            if (this.A0C) {
                try {
                    c28091Xr.A00();
                } catch (DeadObjectException unused) {
                    ((C28101Xs) interfaceC16980pn.getValue()).A01(strA05, strA00);
                    list = this.A06;
                } catch (Exception e) {
                    ((C28101Xs) interfaceC16980pn.getValue()).A01(strA05, strA00);
                    Log.e(A0D, "Failed to call onServiceConnectionReady", e);
                }
            }
            C28101Xs c28101Xs2 = (C28101Xs) interfaceC16980pn.getValue();
            list = this.A06;
            final int size = list.size() + 1;
            if (((C1Y3) c28101Xs2.A03.getValue()) != null) {
                String str2 = (String) c28101Xs2.A02.getValue();
                c28101Xs2.A01.getValue();
                C12060fs.A0P(str2, 1);
                C28111Xt c28111XtComputeIfAbsent = AbstractC28121Xu.A00.computeIfAbsent(new C1Y1(strA05, str2), new Function() { // from class: X.1Xw
                    @Override // java.util.function.Function
                    public final /* bridge */ /* synthetic */ Object apply(Object obj) {
                        return new C28111Xt();
                    }
                });
                C12060fs.A0L(c28111XtComputeIfAbsent);
                C28111Xt c28111Xt = c28111XtComputeIfAbsent;
                c28111Xt.A07.incrementAndGet();
                c28111Xt.A06.updateAndGet(new IntUnaryOperator() { // from class: X.1Y2
                    @Override // java.util.function.IntUnaryOperator
                    public final int applyAsInt(int i) {
                        return Math.max(i, size);
                    }
                });
                AbstractC28121Xu.A00();
            }
            if (this.A02) {
                A06();
            }
            list.add(c28091Xr);
        } finally {
            reentrantLock.unlock();
        }
    }

    public boolean A09() {
        return false;
    }
}
