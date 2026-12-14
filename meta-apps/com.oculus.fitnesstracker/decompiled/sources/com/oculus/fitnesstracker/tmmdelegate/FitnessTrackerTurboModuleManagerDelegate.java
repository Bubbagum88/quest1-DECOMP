package com.oculus.fitnesstracker.tmmdelegate;

import X.AbstractC06100eS;
import X.C05600dP;
import X.C0QP;
import X.C0R8;
import com.facebook.jni.HybridData;
import com.facebook.react.bridge.CxxModuleWrapper;
import com.facebook.react.turbomodule.core.TurboModuleManagerDelegate;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* loaded from: classes2.dex */
public class FitnessTrackerTurboModuleManagerDelegate extends C0R8 {
    public static volatile boolean sIsSoLibraryLoaded;

    public class Builder extends AbstractC06100eS {
        @Override // X.AbstractC06100eS
        public /* bridge */ /* synthetic */ C0R8 build(C0QP c0qp, List list) {
            return new FitnessTrackerTurboModuleManagerDelegate(c0qp, list);
        }

        @Override // X.AbstractC06100eS
        public FitnessTrackerTurboModuleManagerDelegate build(C0QP c0qp, List list) {
            return new FitnessTrackerTurboModuleManagerDelegate(c0qp, list);
        }
    }

    public native boolean canCreateTurboModule(String str);

    @Override // com.facebook.react.turbomodule.core.TurboModuleManagerDelegate
    public native HybridData initHybrid();

    @Override // com.facebook.react.turbomodule.core.TurboModuleManagerDelegate
    public synchronized void maybeLoadOtherSoLibraries() {
        if (!sIsSoLibraryLoaded) {
            C05600dP.A02("fitnesstrackerturbomodulemanagerdelegate");
            sIsSoLibraryLoaded = true;
        }
    }

    public /* synthetic */ FitnessTrackerTurboModuleManagerDelegate(C0QP c0qp, List list, AnonymousClass1 anonymousClass1) {
        new TurboModuleManagerDelegate(c0qp, list) { // from class: X.0R8
            public final C0QP mReactApplicationContext;
            public final List mPackages = AnonymousClass000.A0i();
            public final Map mPackageModuleInfos = AnonymousClass000.A0j();

            private TurboModule resolveModule(String str) {
                Object obj = null;
                for (C0R5 c0r5 : this.mPackages) {
                    try {
                        C06850gU c06850gU = (C06850gU) ((Map) this.mPackageModuleInfos.get(c0r5)).get(str);
                        if (c06850gU != null && c06850gU.A05 && (obj == null || c06850gU.A02)) {
                            Object module = c0r5.getModule(str, this.mReactApplicationContext);
                            if (module != null) {
                                obj = module;
                            }
                        }
                    } catch (IllegalArgumentException unused) {
                    }
                }
                if (obj instanceof TurboModule) {
                    return (TurboModule) obj;
                }
                return null;
            }

            {
                this.mReactApplicationContext = c0qp;
                Iterator it = list.iterator();
                while (it.hasNext()) {
                    C0R5 c0r5 = (C0R5) it.next();
                    if (c0r5 != null) {
                        this.mPackages.add(c0r5);
                        this.mPackageModuleInfos.put(c0r5, c0r5.getReactModuleInfoProvider().getReactModuleInfos());
                    }
                }
            }

            @Override // com.facebook.react.turbomodule.core.TurboModuleManagerDelegate
            public List getEagerInitModuleNames() {
                ArrayList A0i = AnonymousClass000.A0i();
                Iterator it = this.mPackages.iterator();
                while (it.hasNext()) {
                    Iterator A0S = AnonymousClass001.A0S(((C0R5) it.next()).getReactModuleInfoProvider().getReactModuleInfos());
                    while (A0S.hasNext()) {
                        C06850gU c06850gU = (C06850gU) A0S.next();
                        if (c06850gU.A05 && c06850gU.A06) {
                            A0i.add(c06850gU.A01);
                        }
                    }
                }
                return A0i;
            }

            @Override // com.facebook.react.turbomodule.core.TurboModuleManagerDelegate
            public CxxModuleWrapper getLegacyCxxModule(String str) {
                Object resolveModule = resolveModule(str);
                if (resolveModule == null || !(resolveModule instanceof CxxModuleWrapper)) {
                    return null;
                }
                return (CxxModuleWrapper) resolveModule;
            }

            @Override // com.facebook.react.turbomodule.core.TurboModuleManagerDelegate
            public TurboModule getModule(String str) {
                TurboModule resolveModule = resolveModule(str);
                if (resolveModule == null || (resolveModule instanceof CxxModuleWrapper)) {
                    return null;
                }
                return resolveModule;
            }
        };
    }

    public FitnessTrackerTurboModuleManagerDelegate(C0QP c0qp, List list) {
        new TurboModuleManagerDelegate(c0qp, list) { // from class: X.0R8
            public final C0QP mReactApplicationContext;
            public final List mPackages = AnonymousClass000.A0i();
            public final Map mPackageModuleInfos = AnonymousClass000.A0j();

            private TurboModule resolveModule(String str) {
                Object obj = null;
                for (C0R5 c0r5 : this.mPackages) {
                    try {
                        C06850gU c06850gU = (C06850gU) ((Map) this.mPackageModuleInfos.get(c0r5)).get(str);
                        if (c06850gU != null && c06850gU.A05 && (obj == null || c06850gU.A02)) {
                            Object module = c0r5.getModule(str, this.mReactApplicationContext);
                            if (module != null) {
                                obj = module;
                            }
                        }
                    } catch (IllegalArgumentException unused) {
                    }
                }
                if (obj instanceof TurboModule) {
                    return (TurboModule) obj;
                }
                return null;
            }

            {
                this.mReactApplicationContext = c0qp;
                Iterator it = list.iterator();
                while (it.hasNext()) {
                    C0R5 c0r5 = (C0R5) it.next();
                    if (c0r5 != null) {
                        this.mPackages.add(c0r5);
                        this.mPackageModuleInfos.put(c0r5, c0r5.getReactModuleInfoProvider().getReactModuleInfos());
                    }
                }
            }

            @Override // com.facebook.react.turbomodule.core.TurboModuleManagerDelegate
            public List getEagerInitModuleNames() {
                ArrayList A0i = AnonymousClass000.A0i();
                Iterator it = this.mPackages.iterator();
                while (it.hasNext()) {
                    Iterator A0S = AnonymousClass001.A0S(((C0R5) it.next()).getReactModuleInfoProvider().getReactModuleInfos());
                    while (A0S.hasNext()) {
                        C06850gU c06850gU = (C06850gU) A0S.next();
                        if (c06850gU.A05 && c06850gU.A06) {
                            A0i.add(c06850gU.A01);
                        }
                    }
                }
                return A0i;
            }

            @Override // com.facebook.react.turbomodule.core.TurboModuleManagerDelegate
            public CxxModuleWrapper getLegacyCxxModule(String str) {
                Object resolveModule = resolveModule(str);
                if (resolveModule == null || !(resolveModule instanceof CxxModuleWrapper)) {
                    return null;
                }
                return (CxxModuleWrapper) resolveModule;
            }

            @Override // com.facebook.react.turbomodule.core.TurboModuleManagerDelegate
            public TurboModule getModule(String str) {
                TurboModule resolveModule = resolveModule(str);
                if (resolveModule == null || (resolveModule instanceof CxxModuleWrapper)) {
                    return null;
                }
                return resolveModule;
            }
        };
    }
}
