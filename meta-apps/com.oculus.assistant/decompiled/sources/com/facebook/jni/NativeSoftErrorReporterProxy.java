package com.facebook.jni;

import X.AnonymousClass002;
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
        final String A07 = AnonymousClass002.A07("[Native] ", str3, str);
        synchronized (NativeSoftErrorReporterProxy.class) {
            LinkedList linkedList = sSoftErrorCache;
            synchronized (linkedList) {
                linkedList.addLast(new Object(A07, str2, th, i2) { // from class: X.0JB
                    public final int A00;
                    public final String A01;
                    public final String A02;
                    public final Throwable A03;

                    {
                        this.A01 = A07;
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
                                C0JB c0jb = (C0JB) obj;
                                if (this.A00 != c0jb.A00 || (((str4 = this.A01) != (str5 = c0jb.A01) && (str4 == null || !str4.equals(str5))) || (((th2 = this.A03) != (th3 = c0jb.A03) && (th2 == null || !th2.equals(th3))) || ((str6 = this.A02) != (str7 = c0jb.A02) && (str6 == null || !str6.equals(str7)))))) {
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
                        StringBuilder A0O = AnonymousClass000.A0O("SoftError{mCategory='");
                        A0O.append(this.A01);
                        A0O.append('\'');
                        A0O.append(", mMessage='");
                        A0O.append(this.A02);
                        A0O.append('\'');
                        A0O.append(", mCause=");
                        A0O.append(this.A03);
                        A0O.append(", mFailHarder=");
                        A0O.append(false);
                        A0O.append(", mSamplingFrequency=");
                        A0O.append(this.A00);
                        A0O.append(", mOnlyIfEmployeeOrBetaBuild=");
                        A0O.append(false);
                        return AnonymousClass000.A0I(A0O);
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
