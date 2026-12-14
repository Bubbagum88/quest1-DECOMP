package kotlin;

import android.util.Base64;
import com.facebook.infer.annotation.Nullsafe;
import java.net.InetAddress;
import java.net.UnknownHostException;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2W2, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2W2 {
    public int A00;
    public int A01;
    public String A02;

    @Nullable
    public List<InetAddress> A03;
    public List<String> A04;

    public final boolean equals(@Nullable Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            C2W2 c2w2 = (C2W2) obj;
            if (!A00().equals(c2w2.A00()) || !this.A02.equals(c2w2.A02)) {
                return false;
            }
        }
        return true;
    }

    public final List<InetAddress> A00() {
        List<InetAddress> list = this.A03;
        List<InetAddress> list2 = list;
        if (list == null) {
            ArrayList A0m = AnonymousClass001.A0m();
            Iterator<String> it = this.A04.iterator();
            while (it.hasNext()) {
                InetAddress inetAddress = null;
                try {
                    inetAddress = InetAddress.getByAddress(Base64.decode(AnonymousClass001.A0d(it), 0));
                } catch (IllegalArgumentException | UnknownHostException unused) {
                }
                if (inetAddress != null) {
                    A0m.add(inetAddress);
                }
            }
            this.A03 = A0m;
            list2 = A0m;
        }
        return list2;
    }

    public final int hashCode() {
        return C1Ge.A04(this.A02) + A00().hashCode();
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("AE{'");
        A0j.append(this.A02);
        A0j.append('\'');
        A0j.append(", ");
        A0j.append(A00().toString());
        A0j.append(", ");
        A0j.append(this.A01);
        A0j.append(", ");
        A0j.append(this.A00);
        return AnonymousClass001.A0c(A0j);
    }

    public C2W2(String str, @Nullable List<InetAddress> list, int i, int i2) {
        this.A02 = str;
        this.A03 = list;
        if (list != null) {
            ArrayList A0m = AnonymousClass001.A0m();
            Iterator<InetAddress> it = list.iterator();
            while (it.hasNext()) {
                A0m.add(Base64.encodeToString(it.next().getAddress(), 0));
            }
            this.A04 = A0m;
        }
        this.A01 = i;
        this.A00 = i2;
    }

    public C2W2() {
        this("", null, 0, 0);
    }
}
