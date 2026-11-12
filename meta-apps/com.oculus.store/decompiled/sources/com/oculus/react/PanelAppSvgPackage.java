package com.oculus.react;

import X.AbstractC05910Op;
import X.AnonymousClass000;
import X.C1F7;
import X.C1F8;
import X.C1FU;
import X.C25K;
import X.C2TD;
import X.C38801sK;
import X.InterfaceC18230sO;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.uimanager.ViewManager;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* loaded from: classes.dex */
public final class PanelAppSvgPackage extends C1F8 implements C1FU {
    public static final C2TD Companion = new C2TD();
    public Map<String, C1F7> A00;

    static {
        C38801sK.loadLibrary("panelappsvg");
        configure();
    }

    public PanelAppSvgPackage(int i) {
    }

    private Map<String, C1F7> A00() {
        Map<String, C1F7> map = this.A00;
        if (map != null) {
            return map;
        }
        HashMap map2 = new HashMap();
        map2.put("RNSVGGroup", new C1F7(new C25K(this, 22)));
        map2.put("RNSVGPath", new C1F7(new C25K(this, 25)));
        map2.put("RNSVGCircle", new C1F7(new C25K(this, 26)));
        map2.put("RNSVGEllipse", new C1F7(new C25K(this, 27)));
        map2.put("RNSVGLine", new C1F7(new C25K(this, 28)));
        map2.put("RNSVGRect", new C1F7(new C25K(this, 29)));
        map2.put("RNSVGText", new C1F7(new C25K(this, 30)));
        map2.put("RNSVGTSpan", new C1F7(new C25K(this, 31)));
        map2.put("RNSVGTextPath", new C1F7(new C25K(this, 32)));
        map2.put("RNSVGImage", new C1F7(new C25K(this, 12)));
        map2.put("RNSVGClipPath", new C1F7(new C25K(this, 13)));
        map2.put("RNSVGDefs", new C1F7(new C25K(this, 14)));
        map2.put("RNSVGUse", new C1F7(new C25K(this, 15)));
        map2.put("RNSVGSymbol", new C1F7(new C25K(this, 16)));
        map2.put("RNSVGLinearGradient", new C1F7(new C25K(this, 17)));
        map2.put("RNSVGRadialGradient", new C1F7(new C25K(this, 18)));
        map2.put("RNSVGPattern", new C1F7(new C25K(this, 19)));
        map2.put("RNSVGMask", new C1F7(new C25K(this, 20)));
        map2.put("RNSVGForeignObject", new C1F7(new C25K(this, 21)));
        map2.put("RNSVGMarker", new C1F7(new C25K(this, 23)));
        map2.put("RNSVGSvgViewAndroid", new C1F7(new C25K(this, 24)));
        this.A00 = map2;
        return map2;
    }

    public static final native void configure();

    @Override // X.C1F8
    public final InterfaceC18230sO A02() {
        try {
            return (InterfaceC18230sO) Class.forName("com.horcrux.svg.SvgPackage$$ReactModuleInfoProvider").newInstance();
        } catch (ClassNotFoundException unused) {
            return new InterfaceC18230sO() { // from class: X.1Fb
                @Override // X.InterfaceC18230sO
                public final Map<String, C21810zr> A99() {
                    HashMap map = new HashMap();
                    int i = 0;
                    Class[] clsArr = {C37781qR.class, C434826l.class};
                    do {
                        ReactModule reactModule = (ReactModule) clsArr[i].getAnnotation(ReactModule.class);
                        map.put(reactModule.name(), new C21810zr(reactModule.name(), reactModule.canOverrideExistingModule(), reactModule.needsEagerInit(), true));
                        i++;
                    } while (i < 2);
                    return map;
                }
            };
        } catch (IllegalAccessException | InstantiationException e) {
            throw new RuntimeException("No ReactModuleInfoProvider for MyPackage$$ReactModuleInfoProvider", e);
        }
    }

    @Override // X.C1F8
    public final List<C1F7> A03(AbstractC05910Op abstractC05910Op) {
        return AnonymousClass000.A0v(A00().values());
    }

    @Override // X.C1FU
    public final ViewManager A3Z(AbstractC05910Op abstractC05910Op, String str) {
        C1F7 c1f7 = A00().get(str);
        if (c1f7 != null) {
            return (ViewManager) c1f7.A00.get();
        }
        return null;
    }

    @Override // X.C1FU
    public final Set AAV() {
        return A00().keySet();
    }

    public PanelAppSvgPackage() {
    }
}
