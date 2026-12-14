package X;

import android.app.Activity;
import android.content.Context;
import android.content.ContextWrapper;
import android.view.LayoutInflater;
import com.facebook.react.bridge.CatalystInstance;
import com.facebook.react.bridge.CatalystInstanceImpl;
import com.facebook.react.bridge.JavaScriptModule;
import com.facebook.react.bridge.NativeModule;
import com.facebook.react.bridge.ReactMarker;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.bridge.queue.MessageQueueThread;
import com.facebook.react.modules.core.DeviceEventManagerModule;
import java.lang.ref.WeakReference;
import java.util.Iterator;
import java.util.concurrent.CopyOnWriteArraySet;

/* renamed from: X.0ft, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C06650ft extends ContextWrapper {
    public CatalystInstance A00;
    public InterfaceC06420fH A01;
    public InterfaceC06420fH A02;
    public MessageQueueThread A03;
    public MessageQueueThread A04;
    public MessageQueueThread A05;
    public Integer A06;
    public WeakReference A07;
    public boolean A08;
    public LayoutInflater A09;
    public final CopyOnWriteArraySet A0A;
    public final CopyOnWriteArraySet A0B;
    public final CopyOnWriteArraySet A0C;
    public volatile boolean A0D;

    public final void A06() {
        this.A06 = AnonymousClass003.A0C;
        this.A07 = new WeakReference(null);
        ReactMarker.logMarker(EnumC06690fz.ON_HOST_RESUME_START);
        Iterator it = this.A0A.iterator();
        while (it.hasNext()) {
            try {
                ((InterfaceC06550fc) it.next()).onHostResume();
            } catch (RuntimeException e) {
                A0A(e);
            }
        }
        ReactMarker.logMarker(EnumC06690fz.ON_HOST_RESUME_END);
    }

    public boolean A0B() {
        return false;
    }

    public static DeviceEventManagerModule.RCTDeviceEventEmitter A00(C06650ft c06650ft) {
        return (DeviceEventManagerModule.RCTDeviceEventEmitter) c06650ft.A03(DeviceEventManagerModule.RCTDeviceEventEmitter.class);
    }

    public Activity A01() {
        WeakReference weakReference = this.A07;
        if (weakReference == null) {
            return null;
        }
        return (Activity) weakReference.get();
    }

    public final JavaScriptModule A03(Class cls) {
        CatalystInstance catalystInstance = this.A00;
        if (catalystInstance == null) {
            throw AnonymousClass000.A0G(this.A0D ? "Tried to access a JS module after the React instance was destroyed." : "Tried to access a JS module before the React instance was fully set up. Calls to ReactContext#getJSModule should only happen once initialize() has been called on your native module.");
        }
        return catalystInstance.getJSModule(cls);
    }

    public final NativeModule A04(Class cls) {
        CatalystInstance catalystInstance = this.A00;
        if (catalystInstance == null) {
            throw AnonymousClass000.A0G(this.A0D ? "Trying to call native module after CatalystInstance has been destroyed!" : "Trying to call native module before CatalystInstance has been set!");
        }
        return catalystInstance.getNativeModule(cls);
    }

    public final void A05() {
        this.A06 = AnonymousClass003.A01;
        ReactMarker.logMarker(EnumC06690fz.ON_HOST_PAUSE_START);
        Iterator it = this.A0A.iterator();
        while (it.hasNext()) {
            try {
                ((InterfaceC06550fc) it.next()).onHostPause();
            } catch (RuntimeException e) {
                A0A(e);
            }
        }
        ReactMarker.logMarker(EnumC06690fz.ON_HOST_PAUSE_END);
    }

    public final void A07(CatalystInstance catalystInstance) {
        if (this.A00 != null) {
            throw AnonymousClass000.A0G("ReactContext has been already initialized");
        }
        if (this.A0D) {
            ReactSoftExceptionLogger.logSoftException("ReactContext", AnonymousClass000.A0G("Cannot initialize ReactContext after it has been destroyed."));
        }
        this.A00 = catalystInstance;
        C0QG c0qg = ((CatalystInstanceImpl) catalystInstance).mReactQueueConfiguration;
        synchronized (this) {
            C0GF.A06("ReactContext", "initializeMessageQueueThreads() is called.");
            if (this.A05 != null || this.A04 != null || this.A03 != null) {
                throw AnonymousClass000.A0G("Message queue threads already initialized");
            }
            this.A05 = c0qg.A02;
            this.A04 = c0qg.A01;
            this.A03 = c0qg.A00;
            this.A08 = true;
        }
    }

    public void A08(final InterfaceC06550fc interfaceC06550fc) {
        this.A0A.add(interfaceC06550fc);
        if (A0C() || A0B()) {
            switch (this.A06.intValue()) {
                case 0:
                case 1:
                    return;
                case 2:
                    Runnable runnable = new Runnable() { // from class: X.0fr
                        public static final String __redex_internal_original_name = "ReactContext$1";

                        @Override // java.lang.Runnable
                        public final void run() {
                            C06650ft c06650ft = this;
                            CopyOnWriteArraySet copyOnWriteArraySet = c06650ft.A0A;
                            InterfaceC06550fc interfaceC06550fc2 = interfaceC06550fc;
                            if (copyOnWriteArraySet.contains(interfaceC06550fc2)) {
                                try {
                                    interfaceC06550fc2.onHostResume();
                                } catch (RuntimeException e) {
                                    c06650ft.A0A(e);
                                }
                            }
                        }
                    };
                    MessageQueueThread messageQueueThread = this.A05;
                    C01860Id.A02(messageQueueThread);
                    messageQueueThread.runOnQueue(runnable);
                    return;
                default:
                    throw AnonymousClass000.A0G("Unhandled lifecycle state.");
            }
        }
    }

    public void A09(InterfaceC06550fc interfaceC06550fc) {
        this.A0A.remove(interfaceC06550fc);
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x000c, code lost:
    
        if (((com.facebook.react.bridge.CatalystInstanceImpl) r0).mDestroyed != false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0A(java.lang.Exception r6) {
        /*
            r5 = this;
            com.facebook.react.bridge.CatalystInstance r0 = r5.A00
            r4 = 0
            r3 = 0
            if (r0 == 0) goto Le
            r3 = 1
            com.facebook.react.bridge.CatalystInstanceImpl r0 = (com.facebook.react.bridge.CatalystInstanceImpl) r0
            boolean r0 = r0.mDestroyed
            r2 = 1
            if (r0 == 0) goto Lf
        Le:
            r2 = 0
        Lf:
            X.0fH r0 = r5.A02
            if (r0 == 0) goto L14
            r4 = 1
        L14:
            if (r2 == 0) goto L1c
            if (r4 == 0) goto L1c
            r0.A4D(r6)
            return
        L1c:
            java.lang.String r0 = "Unable to handle Exception - catalystInstanceVariableExists: "
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0h(r0)
            r1.append(r3)
            java.lang.String r0 = " - isCatalystInstanceAlive: "
            r1.append(r0)
            r0 = r2 ^ 1
            r1.append(r0)
            java.lang.String r0 = " - hasExceptionHandler: "
            r1.append(r0)
            r1.append(r4)
            java.lang.String r1 = r1.toString()
            java.lang.String r0 = "ReactNative"
            X.C0GF.A07(r0, r1, r6)
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r6)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C06650ft.A0A(java.lang.Exception):void");
    }

    public final boolean A0C() {
        CatalystInstance catalystInstance = this.A00;
        return (catalystInstance == null || ((CatalystInstanceImpl) catalystInstance).mDestroyed) ? false : true;
    }

    @Override // android.content.ContextWrapper, android.content.Context
    public final Object getSystemService(String str) {
        if (!"layout_inflater".equals(str)) {
            return getBaseContext().getSystemService(str);
        }
        LayoutInflater layoutInflater = this.A09;
        if (layoutInflater != null) {
            return layoutInflater;
        }
        LayoutInflater cloneInContext = LayoutInflater.from(getBaseContext()).cloneInContext(this);
        this.A09 = cloneInContext;
        return cloneInContext;
    }

    public C06650ft(Context context) {
        super(context);
        this.A0A = new CopyOnWriteArraySet();
        this.A0C = new CopyOnWriteArraySet();
        this.A0B = new CopyOnWriteArraySet();
        this.A06 = AnonymousClass003.A00;
        this.A0D = false;
        this.A08 = false;
    }

    public C0fI A02(EnumC06450fL enumC06450fL) {
        if (A0C()) {
            return this.A00.getJSIModule(enumC06450fL);
        }
        throw AnonymousClass000.A0G("Unable to retrieve a JSIModule if CatalystInstance is not active.");
    }
}
