package X;

import com.facebook.react.bridge.NativeModule;
import com.facebook.react.uimanager.ViewManager;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.1F8, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1F8 implements C1FS {
    public NativeModule A01(AbstractC05910Op abstractC05910Op, String str) {
        if (this instanceof C21780zo) {
            if (str.equals("RNCWebViewModule")) {
                return new C20740xU(abstractC05910Op);
            }
            return null;
        }
        if (str.equals("RNSVGRenderableModule")) {
            return new C434826l(abstractC05910Op);
        }
        if (str.equals("RNSVGSvgViewModule")) {
            return new C37781qR(abstractC05910Op);
        }
        return null;
    }

    public abstract InterfaceC18230sO A02();

    public List<C1F7> A03(AbstractC05910Op abstractC05910Op) {
        return C12890hc.A00;
    }

    @Override // X.C1FS
    public final List A3P() {
        throw AnonymousClass000.A0q("createNativeModules method is not supported. Use getModule() method instead.");
    }

    @Override // X.C1FS
    public List<ViewManager> A3a(AbstractC05910Op abstractC05910Op) {
        C12060fs.A0P(abstractC05910Op, 0);
        List<C1F7> listA03 = A03(abstractC05910Op);
        if (listA03 == null || listA03.isEmpty()) {
            return C12890hc.A00;
        }
        ArrayList arrayList = new ArrayList();
        Iterator<C1F7> it = listA03.iterator();
        while (it.hasNext()) {
            NativeModule nativeModule = it.next().A00.get();
            C12060fs.A0Y(nativeModule, "null cannot be cast to non-null type com.facebook.react.uimanager.ViewManager<*, *>");
            arrayList.add(nativeModule);
        }
        return arrayList;
    }
}
