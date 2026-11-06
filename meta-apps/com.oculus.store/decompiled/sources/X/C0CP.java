package X;

import android.net.Uri;
import com.facebook.tigon.iface.TigonRequest;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.0CP, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0CP {
    public static final C0CP $redex_init_class = null;
    public final int A00;
    public final int A01;

    @Deprecated
    public final long A02;
    public final long A03;
    public final long A04;
    public final long A05;
    public final Uri A06;
    public final Object A07;
    public final String A08;
    public final Map<String, String> A09;
    public final byte[] A0A;

    static {
        C0CS.A00("media3.datasource");
    }

    @Deprecated
    public C0CP(Uri uri, String str, long j, long j2) {
        this(uri, null, str, Collections.EMPTY_MAP, null, 1, 0, 0L, j, j2);
    }

    public final C0CP A00(long j, long j2) {
        if (j == 0 && this.A03 == j2) {
            return this;
        }
        Uri uri = this.A06;
        long j3 = this.A05;
        int i = this.A01;
        byte[] bArr = this.A0A;
        Map<String, String> map = this.A09;
        long j4 = this.A04 + j;
        return new C0CP(uri, this.A07, this.A08, map, bArr, i, this.A00, j3, j4, j2);
    }

    public final String toString() {
        String str;
        StringBuilder sbA0o = AnonymousClass000.A0o("DataSpec[");
        int i = this.A01;
        if (i == 1) {
            str = TigonRequest.GET;
        } else if (i == 2) {
            str = TigonRequest.POST;
        } else {
            if (i != 3) {
                throw AnonymousClass000.A0X();
            }
            str = TigonRequest.HEAD;
        }
        sbA0o.append(str);
        sbA0o.append(" ");
        sbA0o.append(this.A06);
        sbA0o.append(", ");
        sbA0o.append(this.A04);
        sbA0o.append(", ");
        sbA0o.append(this.A03);
        sbA0o.append(", ");
        sbA0o.append(this.A08);
        sbA0o.append(", ");
        sbA0o.append(this.A00);
        return AnonymousClass002.A0s(sbA0o);
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/net/Uri;JI[BLjava/util/Map<Ljava/lang/String;Ljava/lang/String;>;JJLjava/lang/String;ILjava/lang/Object;)V */
    public C0CP(Uri uri, Object obj, String str, Map map, byte[] bArr, int i, int i2, long j, long j2, long j3) {
        byte[] bArr2 = bArr;
        long j4 = j + j2;
        boolean z = true;
        C0PR.A03(j4 >= 0);
        C0PR.A03(j2 >= 0);
        if (j3 <= 0 && j3 != -1) {
            z = false;
        }
        C0PR.A03(z);
        uri.getClass();
        this.A06 = uri;
        this.A05 = j;
        this.A01 = i;
        this.A0A = (bArr == null || bArr2.length == 0) ? null : bArr2;
        this.A09 = Collections.unmodifiableMap(new HashMap(map));
        this.A04 = j2;
        this.A02 = j4;
        this.A03 = j3;
        this.A08 = str;
        this.A00 = i2;
        this.A07 = obj;
    }
}
