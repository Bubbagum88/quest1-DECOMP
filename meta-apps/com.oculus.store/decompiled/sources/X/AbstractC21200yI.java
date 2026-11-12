package X;

import java.util.HashMap;
import java.util.concurrent.locks.ReentrantLock;

/* renamed from: X.0yI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC21200yI {
    public static final HashMap<Integer, String> A01 = AnonymousClass000.A0w();
    public static final HashMap<String, Integer> A00 = AnonymousClass000.A0w();
    public static final ReentrantLock A02 = new ReentrantLock();

    public static int A00(Class cls) {
        if (cls.getCanonicalName() == null) {
            throw AnonymousClass000.A0d(String.format("Could not find binding id for (class, binding_annotation) combination (%s, %s).\nThis is most likely caused by the class binding annotation pair not being injectable. Check troubleshooting guide for more info: https://www.internalfb.com/wiki/Ultralight/Static_Injector/Static_Injector_Troubleshooting/#runtime-could-not-find-b", cls.getCanonicalName(), "null"));
        }
        return -1;
    }
}
