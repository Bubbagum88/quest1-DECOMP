package com.facebook.jni;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.LinkedList;
import javax.annotation.Nullable;
import kotlin.AnonymousClass008;
import kotlin.C01360In;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class NativeSoftErrorReporterProxy {
    public static final LinkedList<C01360In> sSoftErrorCache = new LinkedList<>();

    @DoNotStrip
    public static native void generateNativeSoftError();

    @DoNotStrip
    public static void softReport(int i, String str, String str2, int i2) {
        softReport(i, str, str2, null, i2);
    }

    @DoNotStrip
    public static void softReport(int i, String str, String str2, @Nullable Throwable th, int i2) {
        String str3;
        if (i != 1) {
            if (i != 2) {
                str3 = "<level:unknown> ";
            } else {
                str3 = "<level:mustfix> ";
            }
        } else {
            str3 = "<level:warning> ";
        }
        String strA0C = AnonymousClass008.A0C("[Native] ", str3, str);
        synchronized (NativeSoftErrorReporterProxy.class) {
            LinkedList<C01360In> linkedList = sSoftErrorCache;
            synchronized (linkedList) {
                linkedList.addLast(new C01360In(strA0C, str2, th, i2, false));
                while (linkedList.size() >= 50) {
                    linkedList.removeFirst();
                }
            }
        }
        synchronized (NativeSoftErrorReporterProxy.class) {
        }
    }
}
