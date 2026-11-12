package com.facebook.react.internal.turbomodule.core;

import X.C12060fs;
import X.C12890hc;
import X.C1HT;
import X.C1IL;
import X.C25161Hi;
import X.C38801sK;
import X.InterfaceC25221Hq;
import com.facebook.jni.HybridData;
import com.facebook.react.bridge.NativeModule;
import com.facebook.react.bridge.RuntimeExecutor;
import com.facebook.react.internal.turbomodule.core.TurboModuleManager;
import com.facebook.react.turbomodule.core.CallInvokerHolderImpl;
import com.facebook.react.turbomodule.core.NativeMethodCallInvokerHolderImpl;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public final class TurboModuleManager {
    public static final C1HT Companion = new C1HT();
    public final TurboModuleManagerDelegate delegate;
    public final List<String> eagerInitModuleNames;
    public final InterfaceC25221Hq legacyModuleProvider;
    public final HybridData mHybridData;
    public final Object moduleCleanupLock;
    public boolean moduleCleanupStarted;
    public final Map<String, C25161Hi> moduleHolders;
    public final InterfaceC25221Hq turboModuleProvider;

    static {
        C38801sK.loadLibrary("turbomodulejsijni");
    }

    public TurboModuleManager(RuntimeExecutor runtimeExecutor, TurboModuleManagerDelegate turboModuleManagerDelegate, CallInvokerHolderImpl callInvokerHolderImpl, NativeMethodCallInvokerHolderImpl nativeMethodCallInvokerHolderImpl) {
        C12060fs.A0P(runtimeExecutor, 0);
        C12060fs.A0P(callInvokerHolderImpl, 2);
        C12060fs.A0P(nativeMethodCallInvokerHolderImpl, 3);
        this.delegate = turboModuleManagerDelegate;
        this.moduleCleanupLock = new Object();
        this.moduleHolders = new LinkedHashMap();
        this.mHybridData = initHybrid(callInvokerHolderImpl, nativeMethodCallInvokerHolderImpl, turboModuleManagerDelegate);
        dispatchJSBindingInstall(runtimeExecutor);
        List<String> eagerInitModuleNames = turboModuleManagerDelegate.getEagerInitModuleNames();
        this.eagerInitModuleNames = eagerInitModuleNames == null ? C12890hc.A00 : eagerInitModuleNames;
        this.turboModuleProvider = new InterfaceC25221Hq() { // from class: X.1HV
            @Override // X.InterfaceC25221Hq
            public final NativeModule A8O(String str) {
                C12060fs.A0P(str, 0);
                TurboModuleManager turboModuleManager = this.A00;
                C1HT c1ht = TurboModuleManager.Companion;
                return (NativeModule) turboModuleManager.delegate.getModule(str);
            }
        };
        this.legacyModuleProvider = new InterfaceC25221Hq() { // from class: X.1H4
            @Override // X.InterfaceC25221Hq
            public final NativeModule A8O(String str) {
                C12060fs.A0P(str, 0);
                TurboModuleManager turboModuleManager = this.A00;
                C1HT c1ht = TurboModuleManager.Companion;
                NativeModule legacyModule = turboModuleManager.delegate.getLegacyModule(str);
                if (legacyModule == null) {
                    return null;
                }
                if (legacyModule instanceof TurboModule) {
                    throw new IllegalArgumentException(AbstractC10410d4.A0O("NativeModule \"", str, "\" is a TurboModule"));
                }
                return legacyModule;
            }
        };
    }

    private final native void dispatchJSBindingInstall(RuntimeExecutor runtimeExecutor);

    /* JADX WARN: Removed duplicated region for block: B:6:0x000c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final com.facebook.react.bridge.NativeModule getLegacyJavaModule(java.lang.String r4) {
        /*
            r3 = this;
            com.facebook.react.internal.turbomodule.core.TurboModuleManagerDelegate r0 = r3.delegate
            if (r0 == 0) goto Lc
            boolean r2 = r0.unstable_isLegacyModuleRegistered(r4)
            r1 = 1
            r0 = 1
            if (r2 == r1) goto Ld
        Lc:
            r0 = 0
        Ld:
            r2 = 0
            if (r0 == 0) goto L19
            com.facebook.react.bridge.NativeModule r1 = r3.getModule(r4)
            boolean r0 = r1 instanceof com.facebook.react.turbomodule.core.interfaces.TurboModule
            if (r0 != 0) goto L19
            return r1
        L19:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.internal.turbomodule.core.TurboModuleManager.getLegacyJavaModule(java.lang.String):com.facebook.react.bridge.NativeModule");
    }

    public static final List<TurboModuleInteropUtils$MethodDescriptor> getMethodDescriptorsFromModule(NativeModule nativeModule) {
        return C1IL.A00(nativeModule);
    }

    /* JADX WARN: Removed duplicated region for block: B:22:0x003b  */
    /* JADX WARN: Removed duplicated region for block: B:27:0x004b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final com.facebook.react.bridge.NativeModule getOrCreateModule(java.lang.String r9, X.C25161Hi r10, boolean r11) {
        /*
            r8 = this;
            monitor-enter(r10)
            boolean r0 = r10.A02     // Catch: java.lang.Throwable -> L81
            if (r0 == 0) goto Lc
            if (r11 == 0) goto L9
            com.facebook.react.internal.turbomodule.core.TurboModulePerfLogger r0 = com.facebook.react.internal.turbomodule.core.TurboModulePerfLogger.INSTANCE     // Catch: java.lang.Throwable -> L81
        L9:
            com.facebook.react.bridge.NativeModule r7 = r10.A00     // Catch: java.lang.Throwable -> L81
            goto L7f
        Lc:
            boolean r0 = r10.A01     // Catch: java.lang.Throwable -> L81
            r6 = 1
            r5 = 0
            if (r0 != 0) goto L16
            r10.A01 = r6     // Catch: java.lang.Throwable -> L81
            r0 = 1
            goto L17
        L16:
            r0 = 0
        L17:
            monitor-exit(r10)
            if (r0 == 0) goto L69
            com.facebook.react.internal.turbomodule.core.TurboModulePerfLogger r0 = com.facebook.react.internal.turbomodule.core.TurboModulePerfLogger.INSTANCE
            X.1Hq r0 = r8.turboModuleProvider
            com.facebook.react.bridge.NativeModule r7 = r0.A8O(r9)
            if (r7 != 0) goto L59
            X.1Hq r0 = r8.legacyModuleProvider
            com.facebook.react.bridge.NativeModule r7 = r0.A8O(r9)
            if (r7 != 0) goto L59
            java.lang.String r4 = "TurboModuleManager"
            java.lang.String r3 = "getOrCreateModule(): Unable to create module \"%s\" (legacy: %b, turbo: %b)"
            com.facebook.react.internal.turbomodule.core.TurboModuleManagerDelegate r0 = r8.delegate
            if (r0 == 0) goto L3b
            boolean r1 = r0.unstable_isLegacyModuleRegistered(r9)
            r0 = 1
            if (r1 == r6) goto L3c
        L3b:
            r0 = 0
        L3c:
            java.lang.Boolean r2 = java.lang.Boolean.valueOf(r0)
            com.facebook.react.internal.turbomodule.core.TurboModuleManagerDelegate r0 = r8.delegate
            if (r0 == 0) goto L4b
            boolean r1 = r0.unstable_isModuleRegistered(r9)
            r0 = 1
            if (r1 == r6) goto L4c
        L4b:
            r0 = 0
        L4c:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            java.lang.Object[] r0 = new java.lang.Object[]{r9, r2, r0}
            X.AbstractC25841Lg.A0A(r4, r3, r0)
        L57:
            monitor-enter(r10)
            goto L61
        L59:
            monitor-enter(r10)
            r10.A00 = r7     // Catch: java.lang.Throwable -> L81
            monitor-exit(r10)
            r7.initialize()
            goto L57
        L61:
            r10.A01 = r5     // Catch: java.lang.Throwable -> L81
            r10.A02 = r6     // Catch: java.lang.Throwable -> L81
            r10.notifyAll()     // Catch: java.lang.Throwable -> L81
            goto L7f
        L69:
            monitor-enter(r10)
        L6a:
            boolean r0 = r10.A01     // Catch: java.lang.Throwable -> L81
            if (r0 == 0) goto L74
            r10.wait()     // Catch: java.lang.InterruptedException -> L72 java.lang.Throwable -> L81
            goto L6a
        L72:
            r5 = 1
            goto L6a
        L74:
            if (r5 == 0) goto L7d
            java.lang.Thread r0 = java.lang.Thread.currentThread()     // Catch: java.lang.Throwable -> L81
            r0.interrupt()     // Catch: java.lang.Throwable -> L81
        L7d:
            com.facebook.react.bridge.NativeModule r7 = r10.A00     // Catch: java.lang.Throwable -> L81
        L7f:
            monitor-exit(r10)
            return r7
        L81:
            r0 = move-exception
            monitor-exit(r10)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.internal.turbomodule.core.TurboModuleManager.getOrCreateModule(java.lang.String, X.1Hi, boolean):com.facebook.react.bridge.NativeModule");
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x000c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final com.facebook.react.turbomodule.core.interfaces.TurboModule getTurboJavaModule(java.lang.String r4) {
        /*
            r3 = this;
            com.facebook.react.internal.turbomodule.core.TurboModuleManagerDelegate r0 = r3.delegate
            if (r0 == 0) goto Lc
            boolean r2 = r0.unstable_isModuleRegistered(r4)
            r1 = 1
            r0 = 1
            if (r2 == r1) goto Ld
        Lc:
            r0 = 0
        Ld:
            r2 = 0
            if (r0 == 0) goto L1b
            com.facebook.react.bridge.NativeModule r1 = r3.getModule(r4)
            boolean r0 = r1 instanceof com.facebook.react.turbomodule.core.interfaces.TurboModule
            if (r0 == 0) goto L1b
            r2 = r1
            com.facebook.react.turbomodule.core.interfaces.TurboModule r2 = (com.facebook.react.turbomodule.core.interfaces.TurboModule) r2
        L1b:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.internal.turbomodule.core.TurboModuleManager.getTurboJavaModule(java.lang.String):com.facebook.react.turbomodule.core.interfaces.TurboModule");
    }

    private final native HybridData initHybrid(CallInvokerHolderImpl callInvokerHolderImpl, NativeMethodCallInvokerHolderImpl nativeMethodCallInvokerHolderImpl, TurboModuleManagerDelegate turboModuleManagerDelegate);

    /* JADX WARN: Removed duplicated region for block: B:10:0x001c  */
    /* JADX WARN: Removed duplicated region for block: B:15:0x002c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public com.facebook.react.bridge.NativeModule getModule(java.lang.String r9) {
        /*
            r8 = this;
            r0 = 0
            X.C12060fs.A0P(r9, r0)
            java.lang.Object r3 = r8.moduleCleanupLock
            monitor-enter(r3)
            boolean r0 = r8.moduleCleanupStarted     // Catch: java.lang.Throwable -> L6a
            r7 = 0
            r4 = 1
            if (r0 == 0) goto L3a
            java.lang.String r6 = "TurboModuleManager"
            java.lang.String r5 = "getModule(): Tried to get module \"%s\", but TurboModuleManager was tearing down (legacy: %b, turbo: %b)"
            com.facebook.react.internal.turbomodule.core.TurboModuleManagerDelegate r0 = r8.delegate     // Catch: java.lang.Throwable -> L6a
            if (r0 == 0) goto L1c
            boolean r1 = r0.unstable_isLegacyModuleRegistered(r9)     // Catch: java.lang.Throwable -> L6a
            r0 = 1
            if (r1 == r4) goto L1d
        L1c:
            r0 = 0
        L1d:
            java.lang.Boolean r2 = java.lang.Boolean.valueOf(r0)     // Catch: java.lang.Throwable -> L6a
            com.facebook.react.internal.turbomodule.core.TurboModuleManagerDelegate r0 = r8.delegate     // Catch: java.lang.Throwable -> L6a
            if (r0 == 0) goto L2c
            boolean r1 = r0.unstable_isModuleRegistered(r9)     // Catch: java.lang.Throwable -> L6a
            r0 = 1
            if (r1 == r4) goto L2d
        L2c:
            r0 = 0
        L2d:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)     // Catch: java.lang.Throwable -> L6a
            java.lang.Object[] r0 = new java.lang.Object[]{r9, r2, r0}     // Catch: java.lang.Throwable -> L6a
            X.AbstractC25841Lg.A0A(r6, r5, r0)     // Catch: java.lang.Throwable -> L6a
            monitor-exit(r3)
            return r7
        L3a:
            java.util.Map<java.lang.String, X.1Hi> r0 = r8.moduleHolders     // Catch: java.lang.Throwable -> L6a
            boolean r0 = r0.containsKey(r9)     // Catch: java.lang.Throwable -> L6a
            if (r0 != 0) goto L4c
            java.util.Map<java.lang.String, X.1Hi> r1 = r8.moduleHolders     // Catch: java.lang.Throwable -> L6a
            X.1Hi r0 = new X.1Hi     // Catch: java.lang.Throwable -> L6a
            r0.<init>()     // Catch: java.lang.Throwable -> L6a
            r1.put(r9, r0)     // Catch: java.lang.Throwable -> L6a
        L4c:
            java.util.Map<java.lang.String, X.1Hi> r0 = r8.moduleHolders     // Catch: java.lang.Throwable -> L6a
            java.lang.Object r1 = r0.get(r9)     // Catch: java.lang.Throwable -> L6a
            monitor-exit(r3)
            if (r1 != 0) goto L61
            java.lang.String r2 = "TurboModuleManager"
            java.lang.String r1 = "getModule(): Tried to get module \"%s\", but moduleHolder was null"
            java.lang.Object[] r0 = new java.lang.Object[]{r9}
            X.AbstractC25841Lg.A0A(r2, r1, r0)
            return r7
        L61:
            X.1Hi r1 = (X.C25161Hi) r1
            com.facebook.react.internal.turbomodule.core.TurboModulePerfLogger r0 = com.facebook.react.internal.turbomodule.core.TurboModulePerfLogger.INSTANCE
            com.facebook.react.bridge.NativeModule r7 = r8.getOrCreateModule(r9, r1, r4)
            return r7
        L6a:
            r0 = move-exception
            monitor-exit(r3)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.internal.turbomodule.core.TurboModuleManager.getModule(java.lang.String):com.facebook.react.bridge.NativeModule");
    }

    public void invalidate() {
        synchronized (this.moduleCleanupLock) {
            this.moduleCleanupStarted = true;
        }
        for (Map.Entry<String, C25161Hi> entry : this.moduleHolders.entrySet()) {
            NativeModule orCreateModule = getOrCreateModule(entry.getKey(), entry.getValue(), false);
            if (orCreateModule != null) {
                orCreateModule.invalidate();
            }
        }
        this.moduleHolders.clear();
        this.mHybridData.resetNative();
    }
}
