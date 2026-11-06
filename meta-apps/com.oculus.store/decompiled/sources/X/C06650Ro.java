package X;

import com.google.common.collect.ImmutableList;
import java.nio.charset.StandardCharsets;
import java.util.Collections;
import java.util.List;

/* renamed from: X.0Ro, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06650Ro implements C0R8 {
    public final int A00;
    public final List<C0SU> A01;

    /* JADX WARN: Incorrect types in method signature: (ILjava/util/List<LX/0SU;>;)V */
    public C06650Ro(List list, int i) {
        this.A00 = i;
        this.A01 = list;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r9v1, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r9v2 */
    /* JADX WARN: Type inference failed for: r9v3, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r9v5 */
    /* JADX WARN: Type inference failed for: r9v6 */
    public static List A00(C06650Ro c06650Ro, C08290Yb c08290Yb) {
        boolean z;
        String str;
        int i;
        List<byte[]> listSingletonList;
        if ((c06650Ro.A00 & 32) != 0) {
            return c06650Ro.A01;
        }
        C08430Yp c08430Yp = new C08430Yp(c08290Yb.A04);
        ?? A0t = c06650Ro.A01;
        while (c08430Yp.A04() > 0) {
            int iA08 = c08430Yp.A08();
            int iA082 = c08430Yp.A01 + c08430Yp.A08();
            if (iA08 == 134) {
                A0t = AnonymousClass000.A0t();
                int iA083 = c08430Yp.A08() & 31;
                for (int i2 = 0; i2 < iA083; i2++) {
                    String strA0J = c08430Yp.A0J(StandardCharsets.UTF_8, 3);
                    int iA084 = c08430Yp.A08();
                    if ((iA084 & 128) != 0) {
                        z = true;
                        i = iA084 & 63;
                        str = "application/cea-708";
                    } else {
                        z = false;
                        str = "application/cea-608";
                        i = 1;
                    }
                    byte bA08 = (byte) c08430Yp.A08();
                    c08430Yp.A0R(1);
                    if (z) {
                        boolean z2 = (bA08 & 64) != 0;
                        byte[] bArr = new byte[1];
                        if (z2) {
                            bArr[0] = 1;
                        } else {
                            bArr[0] = 0;
                        }
                        listSingletonList = Collections.singletonList(bArr);
                    } else {
                        listSingletonList = null;
                    }
                    C06750Sa c06750SaA00 = C06750Sa.A00();
                    c06750SaA00.A05(str);
                    c06750SaA00.A0Y = strA0J;
                    c06750SaA00.A02 = i;
                    c06750SaA00.A0a = listSingletonList;
                    A0t.add(AnonymousClass000.A0N(c06750SaA00));
                }
            }
            c08430Yp.A0Q(iA082);
            A0t = A0t;
        }
        return A0t;
    }

    public C06650Ro() {
        this(ImmutableList.of(), 0);
    }
}
