package X;

import android.util.Log;
import com.oculus.aidl.OVRServiceInterface;
import java.io.PrintWriter;
import java.util.ArrayList;

/* renamed from: X.0PQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0PQ implements C0AS {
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
    public final C02590Qe A0G;
    public final C008106n A0H;
    public final ClassLoader A0I;

    public final void A00(int i) {
        if (this.A0E) {
            if (C008106n.A0H(2)) {
                Log.v("FragmentManager", AnonymousClass000.A0H(" by ", AnonymousClass000.A0M(this, "Bump nesting in "), i));
            }
            ArrayList arrayList = this.A0B;
            int size = arrayList.size();
            for (int i2 = 0; i2 < size; i2++) {
                C01430Ae c01430Ae = (C01430Ae) arrayList.get(i2);
                ComponentCallbacksC008306r componentCallbacksC008306r = c01430Ae.A05;
                if (componentCallbacksC008306r != null) {
                    componentCallbacksC008306r.A01 += i;
                    if (C008106n.A0H(2)) {
                        StringBuilder A0O = AnonymousClass000.A0O("Bump nesting of ");
                        A0O.append(c01430Ae.A05);
                        A0O.append(" to ");
                        A0O.append(c01430Ae.A05.A01);
                        Log.v("FragmentManager", A0O.toString());
                    }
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
                AnonymousClass000.A0Z(printWriter, this.A06);
            }
            if (this.A02 != 0 || this.A03 != 0) {
                printWriter.print(str);
                printWriter.print("mEnterAnim=#");
                AnonymousClass000.A0Z(printWriter, this.A02);
                printWriter.print(" mExitAnim=#");
                printWriter.println(Integer.toHexString(this.A03));
            }
            if (this.A04 != 0 || this.A05 != 0) {
                printWriter.print(str);
                printWriter.print("mPopEnterAnim=#");
                AnonymousClass000.A0Z(printWriter, this.A04);
                printWriter.print(" mPopExitAnim=#");
                printWriter.println(Integer.toHexString(this.A05));
            }
            if (this.A01 != 0 || this.A09 != null) {
                printWriter.print(str);
                printWriter.print("mBreadCrumbTitleRes=#");
                AnonymousClass000.A0Z(printWriter, this.A01);
                printWriter.print(" mBreadCrumbTitleText=");
                printWriter.println(this.A09);
            }
            if (this.A00 != 0 || this.A08 != null) {
                printWriter.print(str);
                printWriter.print("mBreadCrumbShortTitleRes=#");
                AnonymousClass000.A0Z(printWriter, this.A00);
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
            C01430Ae c01430Ae = (C01430Ae) arrayList.get(i);
            int i2 = c01430Ae.A00;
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
                    str2 = "REMOVE";
                    break;
                case 4:
                    str2 = "HIDE";
                    break;
                case 5:
                    str2 = "SHOW";
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                    str2 = "DETACH";
                    break;
                case 7:
                    str2 = "ATTACH";
                    break;
                case 8:
                    str2 = "SET_PRIMARY_NAV";
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_getLatestAvailableAppInformation /* 9 */:
                    str2 = "UNSET_PRIMARY_NAV";
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_getInvitableUsersFlowIntent /* 10 */:
                    str2 = "OP_SET_MAX_LIFECYCLE";
                    break;
                default:
                    str2 = AnonymousClass002.A01("cmd=", i2);
                    break;
            }
            printWriter.print(str);
            printWriter.print("  Op #");
            printWriter.print(i);
            printWriter.print(": ");
            printWriter.print(str2);
            printWriter.print(" ");
            printWriter.println(c01430Ae.A05);
            if (z) {
                if (c01430Ae.A01 != 0 || c01430Ae.A02 != 0) {
                    printWriter.print(str);
                    printWriter.print("enterAnim=#");
                    AnonymousClass000.A0Z(printWriter, c01430Ae.A01);
                    printWriter.print(" exitAnim=#");
                    printWriter.println(Integer.toHexString(c01430Ae.A02));
                }
                if (c01430Ae.A03 != 0 || c01430Ae.A04 != 0) {
                    printWriter.print(str);
                    printWriter.print("popEnterAnim=#");
                    AnonymousClass000.A0Z(printWriter, c01430Ae.A03);
                    printWriter.print(" popExitAnim=#");
                    printWriter.println(Integer.toHexString(c01430Ae.A04));
                }
            }
        }
    }

    public final String toString() {
        StringBuilder sb = new StringBuilder(128);
        AnonymousClass000.A0a(this, "BackStackEntry{", sb);
        int i = this.A07;
        if (i >= 0) {
            sb.append(" #");
            sb.append(i);
        }
        String str = this.A0A;
        if (str != null) {
            sb.append(" ");
            sb.append(str);
        }
        return AnonymousClass000.A0G("}", sb);
    }

    public C0PQ(C008106n c008106n) {
        C02590Qe A0N = c008106n.A0N();
        C008206q c008206q = c008106n.A04;
        ClassLoader classLoader = c008206q != null ? c008206q.A01.getClassLoader() : null;
        this.A0B = AnonymousClass000.A0R();
        this.A0F = false;
        this.A0G = A0N;
        this.A0I = classLoader;
        this.A07 = -1;
        this.A0H = c008106n;
    }

    @Override // X.C0AS
    public final boolean A28(ArrayList arrayList, ArrayList arrayList2) {
        if (C008106n.A0G()) {
            Log.v("FragmentManager", AnonymousClass000.A0F("Run: ", this));
        }
        arrayList.add(this);
        arrayList2.add(false);
        if (!this.A0E) {
            return true;
        }
        C008106n c008106n = this.A0H;
        ArrayList arrayList3 = c008106n.A09;
        if (arrayList3 == null) {
            arrayList3 = AnonymousClass000.A0R();
            c008106n.A09 = arrayList3;
        }
        arrayList3.add(this);
        return true;
    }

    public C0PQ() {
        this.A0B = AnonymousClass000.A0R();
        this.A0F = false;
        this.A0G = null;
        this.A0I = null;
    }
}
