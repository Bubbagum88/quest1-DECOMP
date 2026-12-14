package com.facebook.react.bridge;

import X.AnonymousClass000;
import X.C000200j;
import X.C06700g2;
import X.C0GF;
import X.InterfaceC06710g3;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.CopyOnWriteArrayList;

/* loaded from: classes.dex */
public class ReactSoftExceptionLogger {
    public static final List sListeners = new CopyOnWriteArrayList();

    public static void addListener(InterfaceC06710g3 interfaceC06710g3) {
        List list = sListeners;
        if (list.contains(interfaceC06710g3)) {
            return;
        }
        list.add(interfaceC06710g3);
    }

    public static void clearListeners() {
        sListeners.clear();
    }

    public static void logSoftException(String str, Throwable th) {
        List list = sListeners;
        if (list.size() <= 0) {
            C0GF.A07(str, "Unhandled SoftException", th);
            return;
        }
        Iterator it = list.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0I("logSoftException");
        }
    }

    public static void logSoftExceptionVerbose(String str, Throwable th) {
        logSoftException(C000200j.A0K(str, "|", AnonymousClass000.A0J(th), ":", th.getMessage()), th);
    }

    public static void removeListener(InterfaceC06710g3 interfaceC06710g3) {
        sListeners.remove(interfaceC06710g3);
    }

    public static void logNoThrowSoftExceptionWithMessage(String str, String str2) {
        C06700g2.A00(str2, str);
    }
}
