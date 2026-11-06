package X;

import androidx.media3.common.util.Util;
import com.google.common.collect.ImmutableList;
import java.nio.ByteOrder;
import java.nio.charset.Charset;
import java.nio.charset.StandardCharsets;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;

/* renamed from: X.0ZM, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0ZM {
    public int A00;
    public int A01;
    public long A02;
    public long A03;
    public long A04;
    public long A05;
    public InterfaceC08890aI A06;
    public C0M7 A07;
    public InterfaceC08970aQ A08;
    public boolean A0A;
    public boolean A0B;
    public final C0ZJ A0C = new C0ZJ();
    public C09060aZ A09 = new C09060aZ();

    public boolean A01(C08430Yp c08430Yp, C09060aZ c09060aZ, long j) {
        C06750Sa c06750Sa;
        if (this instanceof C0Z9) {
            C0Z9 c0z9 = (C0Z9) this;
            if (C0Z9.A00(c08430Yp, C0Z9.A02)) {
                byte[] bArrCopyOf = Arrays.copyOf(c08430Yp.A02, c08430Yp.A00);
                int i = bArrCopyOf[9] & 255;
                List<byte[]> listA01 = AbstractC08560Ze.A01(bArrCopyOf);
                if (c09060aZ.A00 != null) {
                    return true;
                }
                c06750Sa = C06750Sa.A00();
                c06750Sa.A04("audio/ogg");
                c06750Sa.A05("audio/opus");
                c06750Sa.A04 = i;
                c06750Sa.A0J = 48000;
                c06750Sa.A0a = listA01;
            } else {
                boolean zA00 = C0Z9.A00(c08430Yp, C0Z9.A01);
                C0SU c0su = c09060aZ.A00;
                if (!zA00) {
                    C0PR.A01(c0su);
                    return false;
                }
                C0PR.A01(c0su);
                if (c0z9.A00) {
                    return true;
                }
                c0z9.A00 = true;
                c08430Yp.A0R(8);
                int iA0D = (int) c08430Yp.A0D();
                Charset charset = StandardCharsets.UTF_8;
                c08430Yp.A0J(charset, iA0D);
                long jA0D = c08430Yp.A0D();
                String[] strArr = new String[(int) jA0D];
                for (int i2 = 0; i2 < jA0D; i2++) {
                    strArr[i2] = c08430Yp.A0J(charset, (int) c08430Yp.A0D());
                }
                C0SA c0saA00 = AbstractC08140Xl.A00(ImmutableList.A0A(new C0Xm(strArr).A00));
                if (c0saA00 == null) {
                    return true;
                }
                C0SU c0su2 = c09060aZ.A00;
                c06750Sa = new C06750Sa(c0su2);
                C0SA c0sa = c0su2.A0U;
                if (c0sa != null) {
                    c0saA00 = c0saA00.A00(c0sa.A01);
                }
                c06750Sa.A0S = c0saA00;
            }
            c09060aZ.A00 = AnonymousClass000.A0N(c06750Sa);
            return true;
        }
        C0ZC c0zc = (C0ZC) this;
        byte[] bArr = c08430Yp.A02;
        C08570Zf c08570Zf = c0zc.A00;
        if (c08570Zf == null) {
            C08570Zf c08570Zf2 = new C08570Zf(bArr);
            c0zc.A00 = c08570Zf2;
            byte[] bArrCopyOfRange = Arrays.copyOfRange(bArr, 9, c08430Yp.A00);
            bArrCopyOfRange[4] = -128;
            int i3 = c08570Zf2.A03;
            if (i3 <= 0) {
                i3 = -1;
            }
            C0SA c0sa2 = c08570Zf2.A08;
            C0SA c0sa3 = c0sa2 != null ? c0sa2 : null;
            C06750Sa c06750SaA00 = C06750Sa.A00();
            c06750SaA00.A05("audio/flac");
            c06750SaA00.A0C = i3;
            c06750SaA00.A04 = c08570Zf2.A01;
            c06750SaA00.A0J = c08570Zf2.A06;
            c06750SaA00.A0F = Util.A07(ByteOrder.LITTLE_ENDIAN, c08570Zf2.A00);
            c06750SaA00.A0a = Collections.singletonList(bArrCopyOfRange);
            c06750SaA00.A0S = c0sa3;
            C06750Sa c06750Sa2 = new C06750Sa(AnonymousClass000.A0N(c06750SaA00));
            c06750Sa2.A04("audio/ogg");
            c09060aZ.A00 = AnonymousClass000.A0N(c06750Sa2);
            return true;
        }
        byte b = bArr[0];
        if ((b & 127) != 3) {
            if (b != -1) {
                return true;
            }
            C0Zh c0Zh = c0zc.A01;
            if (c0Zh != null) {
                c0Zh.A00 = j;
                c09060aZ.A01 = c0Zh;
            }
            c09060aZ.A00.getClass();
            return false;
        }
        c08430Yp.A0R(1);
        int iA0A = c08430Yp.A0A();
        long j2 = c08430Yp.A01 + iA0A;
        int i4 = iA0A / 18;
        long[] jArrCopyOf = new long[i4];
        long[] jArrCopyOf2 = new long[i4];
        int i5 = 0;
        while (true) {
            if (i5 >= i4) {
                break;
            }
            long jA0E = c08430Yp.A0E();
            if (jA0E == -1) {
                jArrCopyOf = Arrays.copyOf(jArrCopyOf, i5);
                jArrCopyOf2 = Arrays.copyOf(jArrCopyOf2, i5);
                break;
            }
            jArrCopyOf[i5] = jA0E;
            jArrCopyOf2[i5] = c08430Yp.A0E();
            c08430Yp.A0R(2);
            i5++;
        }
        c08430Yp.A0R((int) (j2 - c08430Yp.A01));
        C09050aY c09050aY = new C09050aY(jArrCopyOf, jArrCopyOf2);
        C08570Zf c08570Zf3 = new C08570Zf(c08570Zf.A08, c09050aY, c08570Zf.A04, c08570Zf.A02, c08570Zf.A05, c08570Zf.A03, c08570Zf.A06, c08570Zf.A01, c08570Zf.A00, c08570Zf.A07);
        c0zc.A00 = c08570Zf3;
        C0Zh c0Zh2 = new C0Zh();
        c0Zh2.A03 = c08570Zf3;
        c0Zh2.A02 = c09050aY;
        c0Zh2.A00 = -1L;
        c0Zh2.A01 = -1L;
        c0zc.A01 = c0Zh2;
        return true;
    }

    public void A02(boolean z) {
        int i;
        if (z) {
            this.A09 = new C09060aZ();
            this.A04 = 0L;
            i = 0;
        } else {
            i = 1;
        }
        this.A01 = i;
        this.A05 = -1L;
        this.A02 = 0L;
    }
}
