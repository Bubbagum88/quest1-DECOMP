package kotlin;

import android.util.Log;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.fragment.app.Fragment;
import com.facebook.FacebookSdk;
import com.oculus.horizon.service.ODHInterfaceService;
import com.squareup.okhttp.internal.DiskLruCache;
import java.io.PrintWriter;
import java.util.ArrayList;

/* renamed from: X.0ph, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C08050ph extends C0DX implements C0DD, C0D8 {
    public boolean A00;
    public int A01;
    public final C0F9 A02;

    public static final int A00(C08050ph c08050ph, boolean z) {
        if (c08050ph.A00) {
            throw AnonymousClass000.A0J("commit already called");
        }
        if (AnonymousClass000.A1M(Log.isLoggable("FragmentManager", 2) ? 1 : 0)) {
            PrintWriter printWriter = new PrintWriter(new C01630Dq());
            c08050ph.A05(printWriter, "  ", true);
            printWriter.close();
        }
        c08050ph.A00 = true;
        c08050ph.A01 = c08050ph.A0D ? c08050ph.A02.A0Y.getAndIncrement() : -1;
        c08050ph.A02.A0V(c08050ph, z);
        return c08050ph.A01;
    }

    @Override // kotlin.C0DX
    @NonNull
    public final C0DX A02(@NonNull Fragment fragment) {
        C0F9 c0f9 = fragment.mFragmentManager;
        if (c0f9 != null && c0f9 != this.A02) {
            throw AnonymousClass000.A0J(C003303x.A09("Cannot remove Fragment attached to a different FragmentManager. Fragment ", fragment.toString(), " is already attached to a FragmentManager."));
        }
        super.A02(fragment);
        return this;
    }

    public final void A04(int i) {
        if (this.A0D) {
            ArrayList<C0DW> arrayList = this.A0A;
            int size = arrayList.size();
            for (int i2 = 0; i2 < size; i2++) {
                Fragment fragment = arrayList.get(i2).A05;
                if (fragment != null) {
                    fragment.mBackStackNesting += i;
                }
            }
        }
    }

    public final void A05(PrintWriter printWriter, String str, boolean z) {
        String strA00;
        if (z) {
            printWriter.print(str);
            printWriter.print("mName=");
            printWriter.print(this.A09);
            printWriter.print(" mIndex=");
            printWriter.print(this.A01);
            printWriter.print(" mCommitted=");
            printWriter.println(this.A00);
            if (this.A06 != 0) {
                printWriter.print(str);
                printWriter.print("mTransition=#");
                AnonymousClass000.A0x(printWriter, this.A06);
            }
            if (super.A02 != 0 || this.A03 != 0) {
                printWriter.print(str);
                printWriter.print("mEnterAnim=#");
                AnonymousClass000.A0x(printWriter, super.A02);
                printWriter.print(" mExitAnim=#");
                printWriter.println(Integer.toHexString(this.A03));
            }
            if (this.A04 != 0 || this.A05 != 0) {
                printWriter.print(str);
                printWriter.print("mPopEnterAnim=#");
                AnonymousClass000.A0x(printWriter, this.A04);
                printWriter.print(" mPopExitAnim=#");
                printWriter.println(Integer.toHexString(this.A05));
            }
            if (super.A01 != 0 || this.A08 != null) {
                printWriter.print(str);
                printWriter.print("mBreadCrumbTitleRes=#");
                AnonymousClass000.A0x(printWriter, super.A01);
                printWriter.print(" mBreadCrumbTitleText=");
                printWriter.println(this.A08);
            }
            if (super.A00 != 0 || this.A07 != null) {
                printWriter.print(str);
                printWriter.print("mBreadCrumbShortTitleRes=#");
                AnonymousClass000.A0x(printWriter, super.A00);
                printWriter.print(" mBreadCrumbShortTitleText=");
                printWriter.println(this.A07);
            }
        }
        ArrayList<C0DW> arrayList = this.A0A;
        if (arrayList.isEmpty()) {
            return;
        }
        printWriter.print(str);
        printWriter.println("Operations:");
        int size = arrayList.size();
        for (int i = 0; i < size; i++) {
            C0DW c0dw = arrayList.get(i);
            int i2 = c0dw.A00;
            switch (i2) {
                case 0:
                    strA00 = ODHInterfaceService.NULL_VALUE;
                    break;
                case 1:
                    strA00 = "ADD";
                    break;
                case 2:
                    strA00 = "REPLACE";
                    break;
                case 3:
                    strA00 = DiskLruCache.REMOVE;
                    break;
                case 4:
                    strA00 = "HIDE";
                    break;
                case 5:
                    strA00 = "SHOW";
                    break;
                case 6:
                    strA00 = "DETACH";
                    break;
                case 7:
                    strA00 = "ATTACH";
                    break;
                case 8:
                    strA00 = "SET_PRIMARY_NAV";
                    break;
                case 9:
                    strA00 = "UNSET_PRIMARY_NAV";
                    break;
                case 10:
                    strA00 = "OP_SET_MAX_LIFECYCLE";
                    break;
                default:
                    strA00 = C003303x.A00(i2, "cmd=");
                    break;
            }
            printWriter.print(str);
            printWriter.print("  Op #");
            printWriter.print(i);
            printWriter.print(": ");
            printWriter.print(strA00);
            printWriter.print(" ");
            printWriter.println(c0dw.A05);
            if (z) {
                if (c0dw.A01 != 0 || c0dw.A02 != 0) {
                    printWriter.print(str);
                    printWriter.print("enterAnim=#");
                    AnonymousClass000.A0x(printWriter, c0dw.A01);
                    printWriter.print(" exitAnim=#");
                    printWriter.println(Integer.toHexString(c0dw.A02));
                }
                if (c0dw.A03 != 0 || c0dw.A04 != 0) {
                    printWriter.print(str);
                    printWriter.print("popEnterAnim=#");
                    AnonymousClass000.A0x(printWriter, c0dw.A03);
                    printWriter.print(" popExitAnim=#");
                    printWriter.println(Integer.toHexString(c0dw.A04));
                }
            }
        }
    }

    public final String toString() {
        StringBuilder sbA0c = AnonymousClass000.A0c(FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE);
        AnonymousClass000.A15(this, "BackStackEntry{", sbA0c);
        int i = this.A01;
        if (i >= 0) {
            sbA0c.append(" #");
            sbA0c.append(i);
        }
        String str = this.A09;
        if (str != null) {
            sbA0c.append(" ");
            sbA0c.append(str);
        }
        return AnonymousClass000.A0U("}", sbA0c);
    }

    /* JADX WARN: Illegal instructions before constructor call */
    public C08050ph(@NonNull C0F9 c0f9) {
        C0QW c0qwA0I = c0f9.A0I();
        AbstractC04930gD<?> abstractC04930gD = c0f9.A08;
        super(c0qwA0I, abstractC04930gD != null ? abstractC04930gD.A01.getClassLoader() : null);
        this.A01 = -1;
        this.A02 = c0f9;
    }

    @Override // kotlin.C0DX
    public final void A03(Fragment fragment, String str, @Nullable int i, int i2) {
        super.A03(fragment, str, i, i2);
        fragment.mFragmentManager = this.A02;
    }

    @Override // kotlin.C0DD
    public final boolean A2U(@NonNull ArrayList<C08050ph> arrayList, @NonNull ArrayList<Boolean> arrayList2) {
        arrayList.add(this);
        arrayList2.add(false);
        if (!this.A0D) {
            return true;
        }
        C0F9 c0f9 = this.A02;
        ArrayList<C08050ph> arrayListA0j = c0f9.A0C;
        if (arrayListA0j == null) {
            arrayListA0j = AnonymousClass000.A0j();
            c0f9.A0C = arrayListA0j;
        }
        arrayListA0j.add(this);
        return true;
    }
}
