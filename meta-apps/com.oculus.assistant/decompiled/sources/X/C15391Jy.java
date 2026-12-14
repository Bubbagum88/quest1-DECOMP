package X;

import androidx.recyclerview.widget.RecyclerView;
import com.oculus.aidl.OVRServiceInterface;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;

/* renamed from: X.1Jy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15391Jy {
    public int A00;
    public C1K5 A03;
    public C15391Jy A04;
    public boolean A06;
    public final EnumC15211Ja A07;
    public final C15281Jm A08;
    public HashSet A05 = null;
    public int A02 = 0;
    public int A01 = RecyclerView.UNDEFINED_DURATION;

    public final int A01() {
        if (this.A06) {
            return this.A00;
        }
        return 0;
    }

    public final int A02() {
        C15391Jy c15391Jy;
        if (this.A08.A0R == 8) {
            return 0;
        }
        int i = this.A01;
        return (i == Integer.MIN_VALUE || (c15391Jy = this.A04) == null || c15391Jy.A08.A0R != 8) ? this.A02 : i;
    }

    public final void A03() {
        HashSet hashSet;
        C15391Jy c15391Jy = this.A04;
        if (c15391Jy != null && (hashSet = c15391Jy.A05) != null) {
            hashSet.remove(this);
            if (this.A04.A05.size() == 0) {
                this.A04.A05 = null;
            }
        }
        this.A05 = null;
        this.A04 = null;
        this.A02 = 0;
        this.A01 = RecyclerView.UNDEFINED_DURATION;
        this.A06 = false;
        this.A00 = 0;
    }

    public final void A04() {
        C1K5 c1k5 = this.A03;
        if (c1k5 == null) {
            this.A03 = new C1K5(AnonymousClass001.A00);
        } else {
            c1k5.A00();
        }
    }

    public final void A05(C15401Jz c15401Jz, ArrayList arrayList, int i) {
        HashSet hashSet = this.A05;
        if (hashSet != null) {
            Iterator it = hashSet.iterator();
            while (it.hasNext()) {
                A00(c15401Jz, arrayList, it, i);
            }
        }
    }

    public final boolean A06() {
        C15391Jy c15391Jy;
        HashSet hashSet = this.A05;
        if (hashSet == null) {
            return false;
        }
        Iterator it = hashSet.iterator();
        while (it.hasNext()) {
            C15391Jy c15391Jy2 = (C15391Jy) it.next();
            EnumC15211Ja enumC15211Ja = c15391Jy2.A07;
            switch (enumC15211Ja.ordinal()) {
                case 0:
                case 5:
                case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                case 7:
                case 8:
                    c15391Jy = null;
                    break;
                case 1:
                    c15391Jy = c15391Jy2.A08.A0f;
                    break;
                case 2:
                    c15391Jy = c15391Jy2.A08.A0a;
                    break;
                case 3:
                    c15391Jy = c15391Jy2.A08.A0e;
                    break;
                case 4:
                    c15391Jy = c15391Jy2.A08.A0g;
                    break;
                default:
                    throw C0SA.A0F(enumC15211Ja.name());
            }
            if (c15391Jy.A04 != null) {
                return true;
            }
        }
        return false;
    }

    public final String toString() {
        return AnonymousClass002.A07(this.A08.A0n, ":", this.A07.toString());
    }

    public C15391Jy(EnumC15211Ja enumC15211Ja, C15281Jm c15281Jm) {
        this.A08 = c15281Jm;
        this.A07 = enumC15211Ja;
    }

    public static void A00(C15401Jz c15401Jz, ArrayList arrayList, Iterator it, int i) {
        C1K8.A00(((C15391Jy) it.next()).A08, c15401Jz, arrayList, i);
    }
}
