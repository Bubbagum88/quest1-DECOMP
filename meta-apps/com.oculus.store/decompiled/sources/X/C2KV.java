package X;

import android.util.Log;
import com.facebook.common.dextricks.StringTreeSet;
import java.io.PrintWriter;
import java.util.ArrayList;

/* renamed from: X.2KV, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2KV implements C2O8 {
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
    public ArrayList<Runnable> A0B;
    public ArrayList<C46382Kr> A0C;
    public ArrayList<String> A0D;
    public ArrayList<String> A0E;
    public boolean A0F;
    public boolean A0G;
    public boolean A0H;
    public final C2I2 A0I;
    public final C2KS A0J;
    public final ClassLoader A0K;

    public C2KV(C2KS c2ks) {
        C2I2 c2i2A0L = c2ks.A0L();
        C45822Hz<?> c45822Hz = c2ks.A05;
        ClassLoader classLoader = c45822Hz != null ? c45822Hz.A01.getClassLoader() : null;
        this.A0C = AnonymousClass000.A0t();
        this.A0G = false;
        this.A0I = c2i2A0L;
        this.A0K = classLoader;
        this.A07 = -1;
        this.A0J = c2ks;
    }

    public final void A00() {
        ArrayList<C46382Kr> arrayList = this.A0C;
        int size = arrayList.size();
        while (true) {
            size--;
            if (size < 0) {
                return;
            }
            C46382Kr c46382Kr = arrayList.get(size);
            if (c46382Kr.A08) {
                if (c46382Kr.A00 == 8) {
                    c46382Kr.A08 = false;
                    size--;
                    arrayList.remove(size);
                } else {
                    int i = c46382Kr.A05.A01;
                    c46382Kr.A00 = 2;
                    c46382Kr.A08 = false;
                    for (int i2 = size - 1; i2 >= 0; i2--) {
                        C46382Kr c46382Kr2 = arrayList.get(i2);
                        if (c46382Kr2.A08 && c46382Kr2.A05.A01 == i) {
                            arrayList.remove(i2);
                            size--;
                        }
                    }
                }
            }
        }
    }

    public final void A01(int i) {
        if (this.A0F) {
            ArrayList<C46382Kr> arrayList = this.A0C;
            int size = arrayList.size();
            for (int i2 = 0; i2 < size; i2++) {
                C2KR c2kr = arrayList.get(i2).A05;
                if (c2kr != null) {
                    c2kr.A00 += i;
                }
            }
        }
    }

    public final void A02(PrintWriter printWriter, String str, boolean z) {
        String strA0C;
        if (z) {
            printWriter.print(str);
            printWriter.print("mName=");
            printWriter.print(this.A0A);
            printWriter.print(" mIndex=");
            printWriter.print(this.A07);
            printWriter.print(" mCommitted=");
            printWriter.println(this.A0H);
            if (this.A06 != 0) {
                printWriter.print(str);
                printWriter.print("mTransition=#");
                AnonymousClass001.A17(printWriter, this.A06);
            }
            if (this.A02 != 0 || this.A03 != 0) {
                printWriter.print(str);
                printWriter.print("mEnterAnim=#");
                AnonymousClass001.A17(printWriter, this.A02);
                printWriter.print(" mExitAnim=#");
                printWriter.println(Integer.toHexString(this.A03));
            }
            if (this.A04 != 0 || this.A05 != 0) {
                printWriter.print(str);
                printWriter.print("mPopEnterAnim=#");
                AnonymousClass001.A17(printWriter, this.A04);
                printWriter.print(" mPopExitAnim=#");
                printWriter.println(Integer.toHexString(this.A05));
            }
            if (this.A01 != 0 || this.A09 != null) {
                printWriter.print(str);
                printWriter.print("mBreadCrumbTitleRes=#");
                AnonymousClass001.A17(printWriter, this.A01);
                printWriter.print(" mBreadCrumbTitleText=");
                printWriter.println(this.A09);
            }
            if (this.A00 != 0 || this.A08 != null) {
                printWriter.print(str);
                printWriter.print("mBreadCrumbShortTitleRes=#");
                AnonymousClass001.A17(printWriter, this.A00);
                printWriter.print(" mBreadCrumbShortTitleText=");
                printWriter.println(this.A08);
            }
        }
        ArrayList<C46382Kr> arrayList = this.A0C;
        if (arrayList.isEmpty()) {
            return;
        }
        printWriter.print(str);
        printWriter.println("Operations:");
        int size = arrayList.size();
        for (int i = 0; i < size; i++) {
            C46382Kr c46382Kr = arrayList.get(i);
            int i2 = c46382Kr.A00;
            switch (i2) {
                case 0:
                    strA0C = "NULL";
                    break;
                case 1:
                    strA0C = "ADD";
                    break;
                case 2:
                    strA0C = "REPLACE";
                    break;
                case 3:
                    strA0C = "REMOVE";
                    break;
                case 4:
                    strA0C = "HIDE";
                    break;
                case 5:
                    strA0C = "SHOW";
                    break;
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    strA0C = "DETACH";
                    break;
                case 7:
                    strA0C = "ATTACH";
                    break;
                case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                    strA0C = "SET_PRIMARY_NAV";
                    break;
                case 9:
                    strA0C = "UNSET_PRIMARY_NAV";
                    break;
                case 10:
                    strA0C = "OP_SET_MAX_LIFECYCLE";
                    break;
                default:
                    strA0C = AbstractC10410d4.A0C("cmd=", i2);
                    break;
            }
            printWriter.print(str);
            printWriter.print("  Op #");
            printWriter.print(i);
            printWriter.print(": ");
            printWriter.print(strA0C);
            printWriter.print(" ");
            printWriter.println(c46382Kr.A05);
            if (z) {
                if (c46382Kr.A01 != 0 || c46382Kr.A02 != 0) {
                    printWriter.print(str);
                    printWriter.print("enterAnim=#");
                    AnonymousClass001.A17(printWriter, c46382Kr.A01);
                    printWriter.print(" exitAnim=#");
                    printWriter.println(Integer.toHexString(c46382Kr.A02));
                }
                if (c46382Kr.A03 != 0 || c46382Kr.A04 != 0) {
                    printWriter.print(str);
                    printWriter.print("popEnterAnim=#");
                    AnonymousClass001.A17(printWriter, c46382Kr.A03);
                    printWriter.print(" popExitAnim=#");
                    printWriter.println(Integer.toHexString(c46382Kr.A04));
                }
            }
        }
    }

    public final void A03(boolean z) {
        if (this.A0H) {
            throw AnonymousClass000.A0Y("commit already called");
        }
        if (Log.isLoggable("FragmentManager", 2)) {
            PrintWriter printWriter = new PrintWriter(new C15490ml());
            A02(printWriter, "  ", true);
            printWriter.close();
        }
        this.A0H = true;
        this.A07 = this.A0F ? this.A0J.A0Z.getAndIncrement() : -1;
        if (z) {
            this.A0J.A0b(this);
        }
    }

    @Override // X.C2O8
    public final boolean A5A(ArrayList<C2KV> arrayList, ArrayList<Boolean> arrayList2) {
        arrayList.add(this);
        arrayList2.add(AnonymousClass001.A0T());
        if (!this.A0F) {
            return true;
        }
        this.A0J.A0A.add(this);
        return true;
    }

    public final String toString() {
        StringBuilder sbA0m = AnonymousClass000.A0m(128);
        sbA0m.append("BackStackEntry{");
        AnonymousClass002.A1C(sbA0m, this);
        int i = this.A07;
        if (i >= 0) {
            sbA0m.append(" #");
            sbA0m.append(i);
        }
        String str = this.A0A;
        if (str != null) {
            sbA0m.append(" ");
            sbA0m.append(str);
        }
        return AnonymousClass002.A0t(sbA0m);
    }
}
