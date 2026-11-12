package com.facebook.jni;

import X.AbstractC10410d4;
import X.C18D;
import X.C218910b;
import X.C219110e;
import java.util.LinkedList;

/* loaded from: classes.dex */
public final class NativeSoftErrorReporterProxy {
    public static final LinkedList<C218910b> sSoftErrorCache = new LinkedList<>();

    public static native void generateNativeSoftError();

    public static void softReport(int i, String str, String str2, Throwable th, int i2) {
        try {
            String strA0O = AbstractC10410d4.A0O("[Native] ", i != 1 ? i != 2 ? "<level:unknown> " : "<level:mustfix> " : "<level:warning> ", str);
            synchronized (NativeSoftErrorReporterProxy.class) {
                LinkedList<C218910b> linkedList = sSoftErrorCache;
                synchronized (linkedList) {
                    C219110e c219110e = new C219110e();
                    c219110e.A01 = strA0O;
                    if (str2 == null) {
                        C18D.A01("SoftError", "SoftError created with null message");
                        str2 = "[UNKNOWN_MESSAGE]";
                    }
                    c219110e.A02 = str2;
                    c219110e.A03 = th;
                    c219110e.A00 = i2;
                    linkedList.addLast(new C218910b(c219110e));
                    while (linkedList.size() >= 50) {
                        linkedList.removeFirst();
                    }
                }
            }
            synchronized (NativeSoftErrorReporterProxy.class) {
            }
        } catch (NoClassDefFoundError unused) {
        }
    }

    public static void softReport(int i, String str, String str2, int i2) {
        softReport(i, str, str2, null, i2);
    }
}
