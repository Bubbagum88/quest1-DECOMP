package X;

import android.app.Activity;
import android.content.Context;
import android.content.ContextWrapper;
import android.view.LayoutInflater;
import android.view.Window;
import com.facebook.react.bridge.JavaScriptModule;
import com.facebook.react.bridge.NativeModule;
import com.facebook.react.bridge.ReactContext$RCTDeviceEventEmitter;
import com.facebook.react.bridge.ReactMarker;
import com.facebook.react.bridge.queue.MessageQueueThread;
import com.facebook.react.fabric.FabricUIManager;
import com.facebook.react.internal.turbomodule.core.TurboModuleManager;
import com.facebook.react.runtime.ReactInstance;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.CopyOnWriteArraySet;

/* renamed from: X.1H7, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1H7 extends ContextWrapper {
    public C1IG A00;
    public C1IG A01;
    public MessageQueueThread A02;
    public MessageQueueThread A03;
    public MessageQueueThread A04;
    public C25151Hh A05;
    public EnumC24911Fr A06;
    public WeakReference<Activity> A07;
    public LayoutInflater A08;
    public final CopyOnWriteArraySet<InterfaceC15720nH> A09;
    public final CopyOnWriteArraySet<InterfaceC25191Hl> A0A;
    public final CopyOnWriteArraySet<InterfaceC24901Fq> A0B;
    public final C25201Hm A0C;
    public final CopyOnWriteArraySet A0D;

    public C1H7(Context context) {
        super(context);
        this.A0A = new CopyOnWriteArraySet<>();
        this.A09 = new CopyOnWriteArraySet<>();
        this.A0D = new CopyOnWriteArraySet();
        this.A0B = new CopyOnWriteArraySet<>();
        this.A0C = new C25201Hm();
        this.A06 = EnumC24911Fr.A02;
    }

    public Activity A00() {
        WeakReference<Activity> weakReference = this.A07;
        if (weakReference == null) {
            return null;
        }
        return weakReference.get();
    }

    public <T extends JavaScriptModule> T A01(Class<T> cls) {
        C12060fs.A0P(cls, 0);
        T t = (T) ((C1H9) this).A01.A01(cls);
        C12060fs.A0L(t);
        return t;
    }

    public abstract <T extends NativeModule> T A02(Class<T> cls);

    public final NativeModule A03(String str) {
        if (this instanceof C1H9) {
            return ((C1H9) this).A01.A03(str);
        }
        ReactInstance reactInstance = ((C25081Gu) this).A00.reactInstance;
        if (reactInstance != null) {
            return reactInstance.getNativeModule(str);
        }
        return null;
    }

    public final C25201Hm A04() {
        if (!(this instanceof C1H9)) {
            return this.A0C;
        }
        C25201Hm c25201HmA04 = ((C1H9) this).A01.A04();
        C12060fs.A0L(c25201HmA04);
        return c25201HmA04;
    }

    @Deprecated(since = "This method is deprecated, please use UIManagerHelper.getUIManager() instead.")
    public final FabricUIManager A05() {
        if (this instanceof C1H9) {
            return ((C1H9) this).A01.A05();
        }
        ReactInstance reactInstance = ((C25081Gu) this).A00.reactInstance;
        if (reactInstance != null) {
            return reactInstance.fabricUIManager;
        }
        return null;
    }

    public final Collection<NativeModule> A06() {
        List<C25161Hi> listA0F;
        NativeModule nativeModule;
        if (this instanceof C1H9) {
            return ((C1H9) this).A01.A06();
        }
        ReactInstance reactInstance = ((C25081Gu) this).A00.reactInstance;
        if (reactInstance == null) {
            return C12890hc.A00;
        }
        TurboModuleManager turboModuleManager = reactInstance.turboModuleManager;
        synchronized (turboModuleManager.moduleCleanupLock) {
            listA0F = AbstractC11420ej.A0F(turboModuleManager.moduleHolders.values());
        }
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        for (C25161Hi c25161Hi : listA0F) {
            synchronized (listA0F) {
                nativeModule = c25161Hi.A00;
            }
            if (nativeModule != null) {
                arrayListA0t.add(nativeModule);
            }
        }
        return arrayListA0t;
    }

    public final void A07() {
        if (!(this instanceof C1H9)) {
            throw AnonymousClass000.A0q("CatalystInstance is not supported when Bridgeless mode is enabled.");
        }
        ((C1H9) this).A01.A07();
        throw null;
    }

    public final void A08() {
        this.A06 = EnumC24911Fr.A03;
        ReactMarker.logMarker(EnumC38891sU.A1B);
        Iterator<InterfaceC25191Hl> it = this.A0A.iterator();
        while (it.hasNext()) {
            try {
                it.next().onHostPause();
            } catch (RuntimeException e) {
                A0F(e);
            }
        }
        ReactMarker.logMarker(EnumC38891sU.A1A);
    }

    public final void A09(Activity activity) {
        this.A06 = EnumC24911Fr.A04;
        this.A07 = new WeakReference<>(activity);
        ReactMarker.logMarker(EnumC38891sU.A1D);
        Iterator<InterfaceC25191Hl> it = this.A0A.iterator();
        while (it.hasNext()) {
            try {
                it.next().onHostResume();
            } catch (RuntimeException e) {
                A0F(e);
            }
        }
        ReactMarker.logMarker(EnumC38891sU.A1C);
    }

    public final void A0A(Window window) {
        if (this instanceof C1H9) {
            ((C1H9) this).A01.A0A(window);
            return;
        }
        InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
        Iterator it = this.A0D.iterator();
        while (it.hasNext()) {
            it.next();
            try {
                throw AnonymousClass000.A0a("onExtraWindowCreate");
            } catch (RuntimeException e) {
                A0F(e);
            }
        }
    }

    public final void A0B(Window window) {
        if (this instanceof C1H9) {
            ((C1H9) this).A01.A0B(window);
            return;
        }
        InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
        Iterator it = this.A0D.iterator();
        while (it.hasNext()) {
            it.next();
            try {
                throw AnonymousClass000.A0a("onExtraWindowDestroy");
            } catch (RuntimeException e) {
                A0F(e);
            }
        }
    }

    public void A0C(final InterfaceC25191Hl interfaceC25191Hl) {
        int iOrdinal;
        this.A0A.add(interfaceC25191Hl);
        if ((!A0H() && !A0J()) || (iOrdinal = this.A06.ordinal()) == 0 || iOrdinal == 1) {
            return;
        }
        if (iOrdinal != 2) {
            throw new IllegalStateException("Unhandled lifecycle state.");
        }
        Runnable runnable = new Runnable() { // from class: X.1HH
            public static final String __redex_internal_original_name = "ReactContext$1";

            @Override // java.lang.Runnable
            public final void run() {
                C1H7 c1h7 = this;
                CopyOnWriteArraySet<InterfaceC25191Hl> copyOnWriteArraySet = c1h7.A0A;
                InterfaceC25191Hl interfaceC25191Hl2 = interfaceC25191Hl;
                if (copyOnWriteArraySet.contains(interfaceC25191Hl2)) {
                    try {
                        interfaceC25191Hl2.onHostResume();
                    } catch (RuntimeException e) {
                        c1h7.A0F(e);
                    }
                }
            }
        };
        MessageQueueThread messageQueueThread = this.A04;
        AbstractC16150o7.A03(messageQueueThread);
        messageQueueThread.runOnQueue(runnable);
    }

    public final void A0D(InterfaceC25191Hl interfaceC25191Hl) {
        if (this instanceof C1H9) {
            ((C1H9) this).A01.A0D(interfaceC25191Hl);
        } else {
            this.A0A.remove(interfaceC25191Hl);
        }
    }

    public final synchronized void A0E(C25151Hh c25151Hh) {
        if (this.A04 != null || this.A03 != null || this.A02 != null) {
            throw new IllegalStateException("Message queue threads already initialized");
        }
        this.A05 = c25151Hh;
        this.A04 = c25151Hh.A02;
        this.A03 = c25151Hh.A01;
        this.A02 = c25151Hh.A00;
    }

    public final void A0F(Exception exc) {
        if (this instanceof C1H9) {
            ((C1H9) this).A01.A0F(exc);
        } else {
            C12060fs.A0P(exc, 0);
            ((C25081Gu) this).A00.handleHostException$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_runtime_coreAndroid(exc);
        }
    }

    public void A0G(String str, Object obj) {
        ReactContext$RCTDeviceEventEmitter reactContext$RCTDeviceEventEmitter = (ReactContext$RCTDeviceEventEmitter) A01(ReactContext$RCTDeviceEventEmitter.class);
        if (reactContext$RCTDeviceEventEmitter != null) {
            reactContext$RCTDeviceEventEmitter.emit(str, obj);
        }
    }

    public boolean A0H() {
        return ((C1H9) this).A01.A0H();
    }

    public boolean A0I() {
        return ((C1H9) this).A01.A0I();
    }

    @Deprecated
    public boolean A0J() {
        return ((C1H9) this).A01.A0J();
    }

    @Override // android.content.ContextWrapper, android.content.Context
    public final Object getSystemService(String str) {
        if (!"layout_inflater".equals(str)) {
            return getBaseContext().getSystemService(str);
        }
        LayoutInflater layoutInflater = this.A08;
        if (layoutInflater != null) {
            return layoutInflater;
        }
        LayoutInflater layoutInflaterCloneInContext = LayoutInflater.from(getBaseContext()).cloneInContext(this);
        this.A08 = layoutInflaterCloneInContext;
        return layoutInflaterCloneInContext;
    }
}
