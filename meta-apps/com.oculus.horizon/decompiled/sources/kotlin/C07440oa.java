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
/* renamed from: X.0oa, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07440oa {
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
            C07440oa c07440oa = (C07440oa) obj;
            if (!A00().equals(c07440oa.A00()) || !this.A02.equals(c07440oa.A02)) {
                return false;
            }
        }
        return true;
    }

    public final List<InetAddress> A00() throws UnknownHostException {
        List<InetAddress> list = this.A03;
        List<InetAddress> list2 = list;
        if (list == null) {
            ArrayList arrayListA0j = AnonymousClass000.A0j();
            Iterator<String> it = this.A04.iterator();
            while (it.hasNext()) {
                InetAddress byAddress = null;
                try {
                    byAddress = InetAddress.getByAddress(Base64.decode(AnonymousClass000.A0Z(it), 0));
                } catch (IllegalArgumentException | UnknownHostException unused) {
                }
                if (byAddress != null) {
                    arrayListA0j.add(byAddress);
                }
            }
            this.A03 = arrayListA0j;
            list2 = arrayListA0j;
        }
        return list2;
    }

    public final int hashCode() {
        return (this.A02.hashCode() * 31) + A00().hashCode();
    }

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("AE{'");
        sbA0f.append(this.A02);
        sbA0f.append('\'');
        sbA0f.append(", ");
        sbA0f.append(A00().toString());
        sbA0f.append(", ");
        sbA0f.append(this.A01);
        sbA0f.append(", ");
        sbA0f.append(this.A00);
        return AnonymousClass000.A0X(sbA0f);
    }

    public C07440oa(String str, @Nullable List<InetAddress> list, int i, int i2) {
        this.A02 = str;
        this.A03 = list;
        if (list != null) {
            ArrayList arrayListA0j = AnonymousClass000.A0j();
            Iterator<InetAddress> it = list.iterator();
            while (it.hasNext()) {
                arrayListA0j.add(Base64.encodeToString(it.next().getAddress(), 0));
            }
            this.A04 = arrayListA0j;
        }
        this.A01 = i;
        this.A00 = i2;
    }

    public C07440oa() {
        this("", null, 0, 0);
    }
}
