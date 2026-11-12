package X;

import com.facebook.react.uimanager.ViewManager;
import com.reactnativecommunity.webview.RNCWebViewManager;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

/* renamed from: X.0zo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C21780zo extends C1F8 {
    public C21780zo(int i) {
    }

    @Override // X.C1F8
    public final InterfaceC18230sO A02() {
        return new InterfaceC18230sO() { // from class: X.0zq
            @Override // X.InterfaceC18230sO
            public final Map A99() {
                HashMap map = new HashMap();
                map.put("RNCWebViewModule", new C21810zr());
                return map;
            }
        };
    }

    @Override // X.C1F8, X.C1FS
    public final List<ViewManager> A3a(AbstractC05910Op abstractC05910Op) {
        ArrayList arrayList = new ArrayList();
        arrayList.add(new RNCWebViewManager(null));
        return arrayList;
    }

    public C21780zo() {
    }
}
