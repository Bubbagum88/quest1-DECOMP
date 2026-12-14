package com.facebook.react.turbomodule.core;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C05600dP;
import X.C0CX;
import X.C0CY;
import X.C0fI;
import com.facebook.jni.HybridData;
import com.facebook.react.bridge.CxxModuleWrapper;
import com.facebook.react.bridge.NativeModule;
import com.facebook.react.bridge.RuntimeExecutor;
import com.facebook.react.turbomodule.core.TurboModuleManagerDelegate;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public class TurboModuleManager implements C0fI {
    public static volatile boolean sIsSoLibraryLoaded;
    public final C0CX mCxxModuleProvider;
    public final List mEagerInitModuleNames;
    public final HybridData mHybridData;
    public final C0CX mJavaModuleProvider;
    public final Object mTurboModuleCleanupLock = AnonymousClass001.A0F();
    public boolean mTurboModuleCleanupStarted = false;
    public final Map mTurboModuleHolders = AnonymousClass000.A0j();

    private TurboModule getModule(String str, C0CY c0cy, boolean z) {
        boolean z2;
        TurboModule turboModule;
        synchronized (c0cy) {
            if (c0cy.A01) {
                return c0cy.A00;
            }
            boolean z3 = false;
            if (c0cy.A02) {
                z2 = false;
            } else {
                z2 = true;
                c0cy.A02 = true;
            }
            if (!z2) {
                synchronized (c0cy) {
                    while (c0cy.A02) {
                        try {
                            c0cy.wait();
                        } catch (InterruptedException unused) {
                            z3 = true;
                        }
                    }
                    if (z3) {
                        Thread.currentThread().interrupt();
                    }
                    turboModule = c0cy.A00;
                }
                return turboModule;
            }
            TurboModule A3L = this.mJavaModuleProvider.A3L(str);
            if (A3L != null || (A3L = this.mCxxModuleProvider.A3L(str)) != null) {
                synchronized (c0cy) {
                    c0cy.A00 = A3L;
                }
                A3L.initialize();
            }
            synchronized (c0cy) {
                c0cy.A02 = false;
                c0cy.A01 = true;
                c0cy.notifyAll();
            }
            return A3L;
        }
    }

    private native HybridData initHybrid(RuntimeExecutor runtimeExecutor, CallInvokerHolderImpl callInvokerHolderImpl, CallInvokerHolderImpl callInvokerHolderImpl2, TurboModuleManagerDelegate turboModuleManagerDelegate);

    private native void installJSIBindings();

    @Override // X.C0fI
    public void initialize() {
    }

    @Override // X.C0fI
    public void onCatalystInstanceDestroy() {
        synchronized (this.mTurboModuleCleanupLock) {
            this.mTurboModuleCleanupStarted = true;
        }
        Iterator A0o = AnonymousClass000.A0o(this.mTurboModuleHolders);
        while (A0o.hasNext()) {
            Map.Entry A0p = AnonymousClass000.A0p(A0o);
            TurboModule module = getModule(AnonymousClass000.A0U(A0p), (C0CY) A0p.getValue(), false);
            if (module != null) {
                module.invalidate();
            }
        }
        this.mTurboModuleHolders.clear();
        this.mHybridData.resetNative();
    }

    public TurboModuleManager(RuntimeExecutor runtimeExecutor, final TurboModuleManagerDelegate turboModuleManagerDelegate, CallInvokerHolderImpl callInvokerHolderImpl, CallInvokerHolderImpl callInvokerHolderImpl2) {
        synchronized (TurboModuleManager.class) {
            if (!sIsSoLibraryLoaded) {
                C05600dP.A02("turbomodulejsijni");
                sIsSoLibraryLoaded = true;
            }
        }
        this.mHybridData = initHybrid(runtimeExecutor, callInvokerHolderImpl, callInvokerHolderImpl2, turboModuleManagerDelegate);
        installJSIBindings();
        this.mEagerInitModuleNames = turboModuleManagerDelegate == null ? AnonymousClass000.A0i() : turboModuleManagerDelegate.getEagerInitModuleNames();
        this.mJavaModuleProvider = new C0CX() { // from class: X.0OO
            @Override // X.C0CX
            public final TurboModule A3L(String str) {
                TurboModuleManagerDelegate turboModuleManagerDelegate2 = turboModuleManagerDelegate;
                if (turboModuleManagerDelegate2 == null) {
                    return null;
                }
                return turboModuleManagerDelegate2.getModule(str);
            }
        };
        this.mCxxModuleProvider = new C0CX() { // from class: X.0ON
            @Override // X.C0CX
            public final TurboModule A3L(String str) {
                NativeModule legacyCxxModule;
                TurboModuleManagerDelegate turboModuleManagerDelegate2 = turboModuleManagerDelegate;
                if (turboModuleManagerDelegate2 == null || (legacyCxxModule = turboModuleManagerDelegate2.getLegacyCxxModule(str)) == null) {
                    return null;
                }
                C01860Id.A05(legacyCxxModule instanceof TurboModule, C000200j.A0H("CxxModuleWrapper \"", str, "\" is not a TurboModule"));
                return (TurboModule) legacyCxxModule;
            }
        };
    }

    private TurboModule getJavaModule(String str) {
        TurboModule module = getModule(str);
        if (module instanceof CxxModuleWrapper) {
            return null;
        }
        return module;
    }

    private CxxModuleWrapper getLegacyCxxModule(String str) {
        Object module = getModule(str);
        if (module instanceof CxxModuleWrapper) {
            return (CxxModuleWrapper) module;
        }
        return null;
    }

    public TurboModule getModule(String str) {
        synchronized (this.mTurboModuleCleanupLock) {
            if (this.mTurboModuleCleanupStarted) {
                return null;
            }
            if (!this.mTurboModuleHolders.containsKey(str)) {
                this.mTurboModuleHolders.put(str, new C0CY());
            }
            return getModule(str, (C0CY) this.mTurboModuleHolders.get(str), true);
        }
    }
}
