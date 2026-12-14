package X;

import com.facebook.react.bridge.NativeModule;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0R5, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0R5 {
    public abstract NativeModule getModule(String str, C0QP c0qp);

    public abstract InterfaceC06830gS getReactModuleInfoProvider();

    public List createNativeModules(C0QP c0qp) {
        throw new UnsupportedOperationException("In case of TurboModules, createNativeModules is not supported. NativeModuleRegistry should instead use getModuleList or getModule method");
    }

    public List createViewManagers(C0QP c0qp) {
        List viewManagers = getViewManagers(c0qp);
        if (viewManagers == null || viewManagers.isEmpty()) {
            return Collections.emptyList();
        }
        ArrayList A0i = AnonymousClass000.A0i();
        Iterator it = viewManagers.iterator();
        while (it.hasNext()) {
            A0i.add(((C06580fg) it.next()).A00.get());
        }
        return A0i;
    }

    public Iterable getNativeModuleIterator(C0QP c0qp) {
        return new C0eX(this, c0qp, AnonymousClass000.A0o(getReactModuleInfoProvider().getReactModuleInfos()));
    }

    public List getViewManagers(C0QP c0qp) {
        return Collections.emptyList();
    }
}
