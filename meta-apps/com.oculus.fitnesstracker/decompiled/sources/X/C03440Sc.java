package X;

import java.io.PrintWriter;
import java.util.ArrayList;
import okhttp3.internal.cache.DiskLruCache;

/* renamed from: X.0Sc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03440Sc implements C0BD {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public int A06;
    public int A07;
    public CharSequence A08;
    public CharSequence A09;
    public String A0A;
    public ArrayList A0B;
    public ArrayList A0C;
    public ArrayList A0D;
    public boolean A0E;
    public boolean A0F;
    public final C0SR A0G;
    public final C01460En A0H;
    public final ClassLoader A0I;

    public final void A00(int i) {
        if (this.A0E) {
            ArrayList arrayList = this.A0B;
            int size = arrayList.size();
            for (int i2 = 0; i2 < size; i2++) {
                ComponentCallbacksC01480Eq componentCallbacksC01480Eq = ((C0BR) arrayList.get(i2)).A05;
                if (componentCallbacksC01480Eq != null) {
                    componentCallbacksC01480Eq.A01 += i;
                }
            }
        }
    }

    public final void A01(PrintWriter printWriter, String str, boolean z) {
        String str2;
        if (z) {
            printWriter.print(str);
            printWriter.print("mName=");
            printWriter.print(this.A0A);
            printWriter.print(" mIndex=");
            printWriter.print(this.A07);
            printWriter.print(" mCommitted=");
            printWriter.println(false);
            if (this.A06 != 0) {
                printWriter.print(str);
                printWriter.print("mTransition=#");
                AnonymousClass001.A0Y(printWriter, this.A06);
            }
            if (this.A02 != 0 || this.A03 != 0) {
                printWriter.print(str);
                printWriter.print("mEnterAnim=#");
                AnonymousClass001.A0Y(printWriter, this.A02);
                printWriter.print(" mExitAnim=#");
                printWriter.println(Integer.toHexString(this.A03));
            }
            if (this.A04 != 0 || this.A05 != 0) {
                printWriter.print(str);
                printWriter.print("mPopEnterAnim=#");
                AnonymousClass001.A0Y(printWriter, this.A04);
                printWriter.print(" mPopExitAnim=#");
                printWriter.println(Integer.toHexString(this.A05));
            }
            if (this.A01 != 0 || this.A09 != null) {
                printWriter.print(str);
                printWriter.print("mBreadCrumbTitleRes=#");
                AnonymousClass001.A0Y(printWriter, this.A01);
                printWriter.print(" mBreadCrumbTitleText=");
                printWriter.println(this.A09);
            }
            if (this.A00 != 0 || this.A08 != null) {
                printWriter.print(str);
                printWriter.print("mBreadCrumbShortTitleRes=#");
                AnonymousClass001.A0Y(printWriter, this.A00);
                printWriter.print(" mBreadCrumbShortTitleText=");
                printWriter.println(this.A08);
            }
        }
        ArrayList arrayList = this.A0B;
        if (arrayList.isEmpty()) {
            return;
        }
        printWriter.print(str);
        printWriter.println("Operations:");
        int size = arrayList.size();
        for (int i = 0; i < size; i++) {
            C0BR c0br = (C0BR) arrayList.get(i);
            int i2 = c0br.A00;
            switch (i2) {
                case 0:
                    str2 = "NULL";
                    break;
                case 1:
                    str2 = "ADD";
                    break;
                case 2:
                    str2 = "REPLACE";
                    break;
                case 3:
                    str2 = DiskLruCache.REMOVE;
                    break;
                case 4:
                    str2 = "HIDE";
                    break;
                case 5:
                    str2 = "SHOW";
                    break;
                case 6:
                    str2 = "DETACH";
                    break;
                case 7:
                    str2 = "ATTACH";
                    break;
                case 8:
                    str2 = "SET_PRIMARY_NAV";
                    break;
                case 9:
                    str2 = "UNSET_PRIMARY_NAV";
                    break;
                case 10:
                    str2 = "OP_SET_MAX_LIFECYCLE";
                    break;
                default:
                    str2 = C000200j.A0C("cmd=", i2);
                    break;
            }
            printWriter.print(str);
            printWriter.print("  Op #");
            printWriter.print(i);
            printWriter.print(": ");
            printWriter.print(str2);
            printWriter.print(" ");
            printWriter.println(c0br.A05);
            if (z) {
                if (c0br.A01 != 0 || c0br.A02 != 0) {
                    printWriter.print(str);
                    printWriter.print("enterAnim=#");
                    AnonymousClass001.A0Y(printWriter, c0br.A01);
                    printWriter.print(" exitAnim=#");
                    printWriter.println(Integer.toHexString(c0br.A02));
                }
                if (c0br.A03 != 0 || c0br.A04 != 0) {
                    printWriter.print(str);
                    printWriter.print("popEnterAnim=#");
                    AnonymousClass001.A0Y(printWriter, c0br.A03);
                    printWriter.print(" popExitAnim=#");
                    printWriter.println(Integer.toHexString(c0br.A04));
                }
            }
        }
    }

    public final String toString() {
        StringBuilder A0N = AnonymousClass001.A0N(128);
        A0N.append("BackStackEntry{");
        AnonymousClass000.A15(A0N, System.identityHashCode(this));
        int i = this.A07;
        if (i >= 0) {
            A0N.append(" #");
            A0N.append(i);
        }
        String str = this.A0A;
        if (str != null) {
            A0N.append(" ");
            A0N.append(str);
        }
        return AnonymousClass000.A0P("}", A0N);
    }

    public C03440Sc(C01460En c01460En) {
        C0SR A0I = c01460En.A0I();
        C01470Ep c01470Ep = c01460En.A04;
        ClassLoader classLoader = c01470Ep != null ? c01470Ep.A01.getClassLoader() : null;
        this.A0B = AnonymousClass000.A0i();
        this.A0F = false;
        this.A0G = A0I;
        this.A0I = classLoader;
        this.A07 = -1;
        this.A0H = c01460En;
    }

    @Deprecated
    public C03440Sc() {
        this.A0B = AnonymousClass000.A0i();
        this.A0F = false;
        this.A0G = null;
        this.A0I = null;
    }
}
