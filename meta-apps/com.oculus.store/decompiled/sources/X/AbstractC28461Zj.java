package X;

import android.content.Context;
import android.content.pm.PackageManager;
import android.graphics.Typeface;
import android.os.Build;
import android.os.Trace;
import java.util.ArrayList;
import java.util.List;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.LinkedBlockingDeque;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1Zj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC28461Zj {
    public static final C16570ot<String, Typeface> A00 = new C16570ot<>(16);
    public static final C1P3<String, ArrayList<InterfaceC28711aD<C28671a9>>> A01;
    public static final Object A02;
    public static final ExecutorService A03;

    static {
        ThreadFactoryC015106r threadFactoryC015106r = new ThreadFactoryC015106r();
        threadFactoryC015106r.A01 = "fonts-androidx";
        threadFactoryC015106r.A00 = 10;
        ThreadPoolExecutor threadPoolExecutor = new ThreadPoolExecutor(0, 1, 10000L, TimeUnit.MILLISECONDS, new LinkedBlockingDeque(), threadFactoryC015106r);
        threadPoolExecutor.allowCoreThreadTimeOut(true);
        A03 = threadPoolExecutor;
        A02 = AnonymousClass000.A0b();
        A01 = new C1P3<>(0);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Landroid/content/Context;Ljava/util/List<LX/1Zf;>;I)LX/1a9; */
    public static C28671a9 A00(Context context, String str, List list, int i) {
        C28671a9 c28671a9;
        int i2;
        int length;
        int i3;
        Typeface typefaceA05;
        AbstractC19840ve.A02("getFontSync");
        try {
            C16570ot<String, Typeface> c16570ot = A00;
            Typeface typefaceA02 = c16570ot.A02(str);
            if (typefaceA02 != null) {
                c28671a9 = new C28671a9(typefaceA02);
            } else {
                try {
                    C1Zp c1ZpA00 = AbstractC28421Ze.A00(context, list);
                    if (c1ZpA00.A00 != 0) {
                        i3 = -2;
                    } else {
                        List<C28511Zq[]> list2 = c1ZpA00.A01;
                        C28511Zq[] c28511ZqArr = list2.get(0);
                        if (c28511ZqArr == null || (length = c28511ZqArr.length) == 0) {
                            i2 = 1;
                        } else {
                            int i4 = 0;
                            do {
                                i3 = c28511ZqArr[i4].A00;
                                if (i3 != 0) {
                                    i2 = -3;
                                    if (i3 >= 0) {
                                    }
                                } else {
                                    i4++;
                                }
                            } while (i4 < length);
                            if (list2.size() <= 1 || Build.VERSION.SDK_INT < 29) {
                                C28511Zq[] c28511ZqArr2 = list2.get(0);
                                AbstractC28471Zl abstractC28471Zl = AbstractC28541Zt.A02;
                                AbstractC19840ve.A02("TypefaceCompat.createFromFontInfo");
                                try {
                                    typefaceA05 = AbstractC28541Zt.A02.A05(context, null, c28511ZqArr2, i);
                                    Trace.endSection();
                                } finally {
                                    Trace.endSection();
                                }
                            } else {
                                typefaceA05 = AbstractC28541Zt.A01(context, list2, i);
                            }
                            if (typefaceA05 != null) {
                                c16570ot.A03(str, typefaceA05);
                                c28671a9 = new C28671a9(typefaceA05);
                            } else {
                                c28671a9 = new C28671a9(-3);
                            }
                        }
                        c28671a9 = new C28671a9(i2);
                    }
                    i2 = i3;
                    c28671a9 = new C28671a9(i2);
                } catch (PackageManager.NameNotFoundException unused) {
                    c28671a9 = new C28671a9(-1);
                }
            }
            return c28671a9;
        } catch (Throwable th) {
            throw th;
        }
    }

    public static String A01(List<C1Zf> list, int i) {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        for (int i2 = 0; i2 < list.size(); i2++) {
            sbA0l.append(list.get(i2).A00);
            sbA0l.append("-");
            sbA0l.append(i);
            if (i2 < list.size() - 1) {
                sbA0l.append(";");
            }
        }
        return sbA0l.toString();
    }
}
