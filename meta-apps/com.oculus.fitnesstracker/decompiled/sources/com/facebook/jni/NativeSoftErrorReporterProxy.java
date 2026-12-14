package com.facebook.jni;

import X.C000200j;
import java.util.Arrays;
import java.util.LinkedList;

/* loaded from: classes.dex */
public final class NativeSoftErrorReporterProxy {
    public static final LinkedList sSoftErrorCache = new LinkedList();

    public static native void generateNativeSoftError();

    public static void softReport(int i, String str, String str2, int i2) {
        softReport(i, str, str2, null, i2);
    }

    public static void softReport(int i, String str, final String str2, final Throwable th, final int i2) {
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
        final String A0H = C000200j.A0H("[Native] ", str3, str);
        synchronized (NativeSoftErrorReporterProxy.class) {
            LinkedList linkedList = sSoftErrorCache;
            synchronized (linkedList) {
                linkedList.addLast(new Object(A0H, str2, th, i2) { // from class: X.0Fg
                    public final int A00;
                    public final String A01;
                    public final String A02;
                    public final Throwable A03;

                    {
                        this.A01 = A0H;
                        this.A02 = str2;
                        this.A03 = th;
                        this.A00 = i2;
                    }

                    public final boolean equals(Object obj) {
                        String str4;
                        String str5;
                        Throwable th2;
                        Throwable th3;
                        String str6;
                        String str7;
                        if (this != obj) {
                            if (obj != null && getClass() == obj.getClass()) {
                                C01570Fg c01570Fg = (C01570Fg) obj;
                                if (this.A00 != c01570Fg.A00 || (((str4 = this.A01) != (str5 = c01570Fg.A01) && (str4 == null || !str4.equals(str5))) || (((th2 = this.A03) != (th3 = c01570Fg.A03) && (th2 == null || !th2.equals(th3))) || ((str6 = this.A02) != (str7 = c01570Fg.A02) && (str6 == null || !str6.equals(str7)))))) {
                                }
                            }
                            return false;
                        }
                        return true;
                    }

                    public final int hashCode() {
                        return Arrays.hashCode(new Object[]{this.A01, this.A02, false, Integer.valueOf(this.A00)});
                    }

                    public final String toString() {
                        StringBuilder A0h = AnonymousClass000.A0h("SoftError{mCategory='");
                        A0h.append(this.A01);
                        A0h.append('\'');
                        A0h.append(", mMessage='");
                        A0h.append(this.A02);
                        A0h.append('\'');
                        A0h.append(", mCause=");
                        A0h.append(this.A03);
                        A0h.append(", mFailHarder=");
                        A0h.append(false);
                        A0h.append(", mSamplingFrequency=");
                        A0h.append(this.A00);
                        A0h.append(", mOnlyIfEmployeeOrBetaBuild=");
                        A0h.append(false);
                        return AnonymousClass000.A0S(A0h);
                    }
                });
                while (linkedList.size() >= 50) {
                    linkedList.removeFirst();
                }
            }
        }
        synchronized (NativeSoftErrorReporterProxy.class) {
        }
    }
}
