package com.facebook.react.defaults;

import X.AbstractC05910Op;
import X.AnonymousClass000;
import X.AnonymousClass035;
import X.C1E8;
import X.C1FS;
import X.C1FW;
import X.C1FZ;
import X.C38801sK;
import com.facebook.jni.HybridData;
import com.facebook.react.bridge.NativeModule;
import com.facebook.react.internal.turbomodule.core.TurboModuleManagerDelegate;
import com.facebook.react.runtime.cxxreactpackage.CxxReactPackage;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public final class DefaultTurboModuleManagerDelegate extends C1FW {
    public static final C1FZ Companion = new C1FZ();

    static {
        synchronized (C1E8.class) {
            C38801sK.loadLibrary("react_newarchdefaults");
            try {
                C38801sK.loadLibrary("appmodules");
            } catch (UnsatisfiedLinkError unused) {
            }
        }
    }

    /* JADX WARN: Illegal instructions before constructor call */
    public DefaultTurboModuleManagerDelegate(final AbstractC05910Op abstractC05910Op, final List<? extends C1FS> list, List<? extends CxxReactPackage> list2) {
        final HybridData hybridDataInitHybrid = initHybrid(list2);
        new TurboModuleManagerDelegate(abstractC05910Op, list, hybridDataInitHybrid) { // from class: X.1FW
            public final List<C1Fd> moduleProviders;
            public final Map<C1Fd, Map<String, C21810zr>> packageModuleInfos;
            public final boolean shouldEnableLegacyModuleInterop;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(hybridDataInitHybrid);
                C12060fs.A0P(abstractC05910Op, 0);
                C12060fs.A0P(list, 1);
                C12060fs.A0P(hybridDataInitHybrid, 2);
                this.moduleProviders = new ArrayList();
                this.packageModuleInfos = new LinkedHashMap();
                C1G2.A00();
                AbstractC16150o7.A05(!C1FG.A00.useTurboModuleInterop(), "ReactNativeFeatureFlags.useTurboModuleInterop() should be set to FALSE when Strict Mode is enabled");
                this.shouldEnableLegacyModuleInterop = false;
                initialize(abstractC05910Op, list);
            }

            /* JADX WARN: Removed duplicated region for block: B:21:0x0084 A[PHI: r4
  0x0084: PHI (r4v2 java.lang.String) = (r4v0 java.lang.String), (r4v3 java.lang.String) binds: [B:18:0x006b, B:16:0x0062] A[DONT_GENERATE, DONT_INLINE]] */
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            private final void initialize(final X.AbstractC05910Op r11, java.util.List<? extends X.C1FS> r12) {
                /*
                    r10 = this;
                    java.util.Iterator r9 = r12.iterator()
                L4:
                    boolean r0 = r9.hasNext()
                    if (r0 == 0) goto L9a
                    java.lang.Object r3 = r9.next()
                    X.1FS r3 = (X.C1FS) r3
                    boolean r0 = r3 instanceof X.C1F8
                    if (r0 == 0) goto L2e
                    X.1FV r2 = new X.1FV
                    r2.<init>()
                    java.util.List<X.1Fd> r0 = r10.moduleProviders
                    r0.add(r2)
                    java.util.Map<X.1Fd, java.util.Map<java.lang.String, X.0zr>> r1 = r10.packageModuleInfos
                    X.1F8 r3 = (X.C1F8) r3
                    X.0sO r0 = r3.A02()
                    java.util.Map r0 = r0.A99()
                    r1.put(r2, r0)
                    goto L4
                L2e:
                    boolean r0 = r10.shouldEnableLegacyModuleInterop
                    if (r0 == 0) goto L4
                    java.util.List r0 = r3.A3P()
                    java.util.LinkedHashMap r7 = new java.util.LinkedHashMap
                    r7.<init>()
                    java.util.LinkedHashMap r6 = new java.util.LinkedHashMap
                    r6.<init>()
                    java.util.Iterator r8 = r0.iterator()
                L44:
                    boolean r0 = r8.hasNext()
                    if (r0 == 0) goto L89
                    java.lang.Object r5 = r8.next()
                    com.facebook.react.bridge.NativeModule r5 = (com.facebook.react.bridge.NativeModule) r5
                    java.lang.Class r1 = r5.getClass()
                    java.lang.Class<com.facebook.react.module.annotations.ReactModule> r0 = com.facebook.react.module.annotations.ReactModule.class
                    java.lang.annotation.Annotation r0 = r1.getAnnotation(r0)
                    com.facebook.react.module.annotations.ReactModule r0 = (com.facebook.react.module.annotations.ReactModule) r0
                    if (r0 == 0) goto L64
                    java.lang.String r4 = r0.name()
                    if (r4 != 0) goto L84
                L64:
                    java.lang.String r4 = r5.getName()
                    X.C12060fs.A0L(r4)
                    if (r0 != 0) goto L84
                    boolean r3 = r5.canOverrideExistingModule()
                L71:
                    java.lang.Class<com.facebook.react.turbomodule.core.interfaces.TurboModule> r0 = com.facebook.react.turbomodule.core.interfaces.TurboModule.class
                    boolean r2 = r0.isAssignableFrom(r1)
                    r1 = 1
                    X.0zr r0 = new X.0zr
                    r0.<init>(r4, r3, r1, r2)
                    r6.put(r4, r0)
                    r7.put(r4, r5)
                    goto L44
                L84:
                    boolean r3 = r0.canOverrideExistingModule()
                    goto L71
                L89:
                    X.1FY r1 = new X.1FY
                    r1.<init>()
                    java.util.List<X.1Fd> r0 = r10.moduleProviders
                    r0.add(r1)
                    java.util.Map<X.1Fd, java.util.Map<java.lang.String, X.0zr>> r0 = r10.packageModuleInfos
                    r0.put(r1, r6)
                    goto L4
                L9a:
                    return
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C1FW.initialize(X.0Op, java.util.List):void");
            }

            @Override // com.facebook.react.internal.turbomodule.core.TurboModuleManagerDelegate
            public List<String> getEagerInitModuleNames() {
                Collection<C21810zr> collectionValues;
                C14630l2 c14630l2A0X = AbstractC14670l6.A0X();
                Iterator<C1Fd> it = this.moduleProviders.iterator();
                while (it.hasNext()) {
                    Map<String, C21810zr> map = this.packageModuleInfos.get(it.next());
                    if (map == null || (collectionValues = map.values()) == null) {
                        collectionValues = C12890hc.A00;
                    }
                    for (C21810zr c21810zr : collectionValues) {
                        if (c21810zr.A02 && c21810zr.A03) {
                            c14630l2A0X.add(c21810zr.A00);
                        }
                    }
                }
                return AbstractC14670l6.A0Y(c14630l2A0X);
            }

            @Override // com.facebook.react.internal.turbomodule.core.TurboModuleManagerDelegate
            public NativeModule getLegacyModule(String str) {
                C21810zr c21810zr;
                C12060fs.A0P(str, 0);
                if (!this.shouldEnableLegacyModuleInterop) {
                    return null;
                }
                NativeModule nativeModule = null;
                for (C1Fd c1Fd : this.moduleProviders) {
                    Map<String, C21810zr> map = this.packageModuleInfos.get(c1Fd);
                    if (map != null && (c21810zr = map.get(str)) != null && !c21810zr.A02 && (nativeModule == null || c21810zr.A01)) {
                        NativeModule nativeModuleA8O = c1Fd.A8O(str);
                        if (nativeModuleA8O != null) {
                            nativeModule = nativeModuleA8O;
                        }
                    }
                }
                if (nativeModule instanceof TurboModule) {
                    return null;
                }
                return nativeModule;
            }

            @Override // com.facebook.react.internal.turbomodule.core.TurboModuleManagerDelegate
            public TurboModule getModule(String str) {
                C21810zr c21810zr;
                C12060fs.A0P(str, 0);
                NativeModule nativeModule = null;
                for (C1Fd c1Fd : this.moduleProviders) {
                    Map<String, C21810zr> map = this.packageModuleInfos.get(c1Fd);
                    if (map != null && (c21810zr = map.get(str)) != null && c21810zr.A02 && (nativeModule == null || c21810zr.A01)) {
                        NativeModule nativeModuleA8O = c1Fd.A8O(str);
                        if (nativeModuleA8O != null) {
                            nativeModule = nativeModuleA8O;
                        }
                    }
                }
                if (!(nativeModule instanceof TurboModule)) {
                    return null;
                }
                C12060fs.A0Y(nativeModule, "null cannot be cast to non-null type com.facebook.react.turbomodule.core.interfaces.TurboModule");
                return (TurboModule) nativeModule;
            }

            @Override // com.facebook.react.internal.turbomodule.core.TurboModuleManagerDelegate
            public boolean unstable_isLegacyModuleRegistered(String str) {
                C21810zr c21810zr;
                C12060fs.A0P(str, 0);
                Iterator<C1Fd> it = this.moduleProviders.iterator();
                while (it.hasNext()) {
                    Map<String, C21810zr> map = this.packageModuleInfos.get(it.next());
                    if (map != null && (c21810zr = map.get(str)) != null && !c21810zr.A02) {
                        return true;
                    }
                }
                return false;
            }

            @Override // com.facebook.react.internal.turbomodule.core.TurboModuleManagerDelegate
            public boolean unstable_isModuleRegistered(String str) {
                C21810zr c21810zr;
                C12060fs.A0P(str, 0);
                Iterator<C1Fd> it = this.moduleProviders.iterator();
                while (it.hasNext()) {
                    Map<String, C21810zr> map = this.packageModuleInfos.get(it.next());
                    if (map != null && (c21810zr = map.get(str)) != null && c21810zr.A02) {
                        return true;
                    }
                }
                return false;
            }
        };
    }

    public static final native HybridData initHybrid(List<? extends CxxReactPackage> list);

    @Override // com.facebook.react.internal.turbomodule.core.TurboModuleManagerDelegate
    public HybridData initHybrid() {
        throw AnonymousClass000.A0q("DefaultTurboModuleManagerDelegate.initHybrid() must never be called!");
    }

    public /* synthetic */ DefaultTurboModuleManagerDelegate(AbstractC05910Op abstractC05910Op, List list, List list2, AnonymousClass035 anonymousClass035) {
        this(abstractC05910Op, list, list2);
    }
}
