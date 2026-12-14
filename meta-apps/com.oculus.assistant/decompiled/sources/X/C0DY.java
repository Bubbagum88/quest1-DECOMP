package X;

import com.facebook.assistant.oacr.OacrConstants;
import com.oculus.aidl.OVRServiceInterface;
import java.io.ByteArrayOutputStream;
import java.nio.charset.Charset;
import java.nio.charset.StandardCharsets;
import java.util.ArrayDeque;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.Stack;

/* renamed from: X.0DY, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0DY extends AbstractC02040Ff {
    public static final C0GB A0G;
    public static final C0FA A0H;
    public static final byte[] A0I;
    public static final byte[] A0J;
    public static final byte[] A0K;
    public static final byte[] A0L;
    public static final byte[] A0M;
    public C0GP A00;
    public C0GO A01;
    public C0GG A02;
    public Stack A03;
    public Stack A04;
    public C0GC A05;
    public ArrayDeque A06;
    public byte[] A07;
    public final C0GP A08;
    public static final byte[] A0A = {44};
    public static final byte[] A09 = {58};
    public static final byte[] A0B = {123};
    public static final byte[] A0E = {125};
    public static final byte[] A0C = {91};
    public static final byte[] A0F = {93};
    public static final byte[] A0D = {34};

    static {
        Charset charset = StandardCharsets.UTF_8;
        A0J = "true".getBytes(charset);
        A0I = "false".getBytes(charset);
        A0H = new C0FA();
        A0G = new C0GB();
        A0L = new byte[]{92, 117, 48, 48};
        A0K = new byte[]{34, 92, 47, 8, 12, 10, 13, 9};
        A0M = new byte[]{48};
    }

    public static final void A06(C0DY c0dy, byte[] bArr) {
        int i = 0;
        do {
            char A02 = (char) c0dy.A02.A02(true);
            byte b = bArr[i];
            if (A02 != b) {
                throw new C0DM(1, String.format("Unexpected character '%s' at position %d (expected %s from '%s')", Character.valueOf(A02), Integer.valueOf(i), Byte.valueOf(b), new String(bArr)));
            }
            i++;
        } while (i < bArr.length);
    }

    @Override // X.AbstractC02040Ff
    public final void A0R() {
    }

    @Override // X.AbstractC02040Ff
    public abstract void A0j(byte[] bArr);

    @Override // X.AbstractC02040Ff
    public abstract byte[] A0o();

    public static final byte A00(byte b) {
        if (b == 34) {
            return (byte) 11;
        }
        if (b == 43) {
            return (byte) 4;
        }
        if (b == 91) {
            return (byte) 15;
        }
        if (b == 93) {
            return (byte) 0;
        }
        if (b == 102 || b == 116) {
            return (byte) 2;
        }
        if (b == 123) {
            return (byte) 12;
        }
        if (b == 125) {
            return (byte) 0;
        }
        if (b == 45 || b == 46) {
            return (byte) 4;
        }
        switch (b) {
            case OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken /* 48 */:
            case OVRServiceInterface.Stub.TRANSACTION_getMicrophoneAvailability /* 49 */:
            case 50:
            case OVRServiceInterface.Stub.TRANSACTION_assetFileDownloadByNameWithCb /* 51 */:
            case OVRServiceInterface.Stub.TRANSACTION_assetFileDownloadCancelByIdWithCb /* 52 */:
            case OVRServiceInterface.Stub.TRANSACTION_assetFileDownloadCancelByNameWithCb /* 53 */:
            case OVRServiceInterface.Stub.TRANSACTION_getPlatformIntegrityAttestationToken /* 54 */:
            case 55:
            case 56:
            case 57:
                return (byte) 4;
            default:
                throw new C0DM(5, AnonymousClass000.A0J(AnonymousClass000.A0O("Unrecognized peeked byte: "), (char) b));
        }
    }

    public static final byte A01(byte b) {
        int i;
        if (b >= 48) {
            if (b <= 57) {
                i = ((char) b) - '0';
            } else if (b >= 97 && b <= 102) {
                i = (((char) b) - 'a') + 10;
            }
            return (byte) i;
        }
        throw new C0DM(1, "Expected hex character");
    }

    public static long A02(C0DY c0dy) {
        c0dy.A01.A00();
        if (c0dy.A01.A01()) {
            A06(c0dy, A0D);
        }
        String A04 = c0dy.A04();
        if (c0dy.A01.A01()) {
            A06(c0dy, A0D);
        }
        try {
            return Long.valueOf(A04).longValue();
        } catch (NumberFormatException unused) {
            throw new C0DM(1, "Bad data encounted in numeric data");
        }
    }

    private ByteArrayOutputStream A03() {
        ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
        byte[] bArr = A0D;
        A06(this, bArr);
        while (true) {
            C0GG c0gg = this.A02;
            byte A02 = c0gg.A02(false);
            if (A02 == bArr[0]) {
                return byteArrayOutputStream;
            }
            byte[] bArr2 = A0L;
            if (A02 == bArr2[0]) {
                byte A022 = c0gg.A02(false);
                if (A022 == bArr2[1]) {
                    byte[] bArr3 = A0M;
                    A06(this, bArr3);
                    A06(this, bArr3);
                    C0DJ c0dj = super.A00;
                    byte[] bArr4 = this.A07;
                    c0dj.A00(2, bArr4);
                    A02 = (byte) ((A01(bArr4[0]) << 4) + A01(bArr4[1]));
                } else {
                    int indexOf = "\"\\/bfnrt".indexOf(A022);
                    if (indexOf == -1) {
                        throw new C0DM(1, "Expected control char");
                    }
                    A02 = A0K[indexOf];
                }
            }
            byteArrayOutputStream.write(A02);
        }
    }

    private final void A07(String str) {
        byte[] bytes = str.getBytes(StandardCharsets.UTF_8);
        super.A00.A01(bytes.length, bytes);
    }

    private final void A08(String str) {
        if (this.A00.A01()) {
            final String A0G2 = AnonymousClass000.A0G(str, AnonymousClass000.A0N("Cannot serialize a map with keys that are of type "));
            throw new C0JJ(A0G2) { // from class: X.0De
            };
        }
    }

    @Override // X.AbstractC02040Ff
    public final double A0B() {
        this.A01.A00();
        byte A00 = C0GG.A00(this.A02);
        byte[] bArr = A0D;
        if (A00 != bArr[0]) {
            if (this.A01.A01()) {
                A06(this, bArr);
            }
            try {
                return Double.valueOf(A04()).doubleValue();
            } catch (NumberFormatException unused) {
                throw new C0DM(1, "Bad data encounted in numeric data");
            }
        }
        try {
            double doubleValue = Double.valueOf(A03().toString(StandardCharsets.UTF_8.name())).doubleValue();
            if (this.A01.A01() || Double.isNaN(doubleValue) || Double.isInfinite(doubleValue)) {
                return doubleValue;
            }
            throw new C0DM(1, "Numeric data unexpectedly quoted");
        } catch (Exception e) {
            throw new C0JJ(e);
        }
    }

    @Override // X.AbstractC02040Ff
    public final float A0C() {
        this.A01.A00();
        byte A00 = C0GG.A00(this.A02);
        byte[] bArr = A0D;
        if (A00 != bArr[0]) {
            if (this.A01.A01()) {
                A06(this, bArr);
            }
            try {
                return Float.valueOf(A04()).floatValue();
            } catch (NumberFormatException unused) {
                throw new C0DM(1, "Bad data encounted in numeric data");
            }
        }
        try {
            float floatValue = Float.valueOf(A03().toString(StandardCharsets.UTF_8.name())).floatValue();
            if (this.A01.A01() || Float.isNaN(floatValue) || Float.isInfinite(floatValue)) {
                return floatValue;
            }
            throw new C0DM(1, "Numeric data unexpectedly quoted");
        } catch (Exception e) {
            throw new C0JJ(e);
        }
    }

    @Override // X.AbstractC02040Ff
    public final C0GB A0F() {
        C0GG c0gg = this.A02;
        if (C0GG.A00(c0gg) == A0E[0]) {
            return new C0GB(OacrConstants.AUTO_SPEECH_DOMAIN, (byte) 0, (short) 0);
        }
        this.A01.A00();
        try {
            String byteArrayOutputStream = A03().toString(StandardCharsets.UTF_8.name());
            Integer num = (Integer) this.A05.A01.get(byteArrayOutputStream);
            if (num != null) {
                return (C0GB) this.A05.A00.get(num);
            }
            if (!c0gg.A00) {
                C0GG.A00(c0gg);
                C0GG.A01(c0gg, c0gg.A01, true);
                c0gg.A00 = true;
            }
            return new C0GB(byteArrayOutputStream, A00(c0gg.A01[0]), (short) 0);
        } catch (Exception e) {
            throw new C0JJ(e);
        }
    }

    @Override // X.AbstractC02040Ff
    public final C0Fw A0G() {
        this.A01.A00();
        A06(this, A0C);
        C0Dd c0Dd = new C0Dd(this);
        this.A03.push(this.A01);
        this.A01 = c0Dd;
        return new C0Fw(A00(C0GG.A00(this.A02)), -1);
    }

    @Override // X.AbstractC02040Ff
    public final C02080Fp A0H() {
        this.A01.A00();
        A06(this, A0B);
        C0Dc c0Dc = new C0Dc(this);
        this.A03.push(this.A01);
        this.A01 = c0Dc;
        return new C02080Fp(A00(C0GG.A00(this.A02)), (byte) 0, -1);
    }

    @Override // X.AbstractC02040Ff
    public final C0FF A0I() {
        this.A01.A00();
        A06(this, A0C);
        C0Dd c0Dd = new C0Dd(this);
        this.A03.push(this.A01);
        this.A01 = c0Dd;
        return new C0FF(A00(C0GG.A00(this.A02)), -1);
    }

    @Override // X.AbstractC02040Ff
    public final C0FA A0J(Map map) {
        C0GC c0gc = this.A05;
        if (c0gc != null) {
            this.A06.push(c0gc);
        }
        HashMap hashMap = new HashMap(map.size());
        HashMap hashMap2 = new HashMap(map.size());
        Iterator A0V = AnonymousClass000.A0V(map);
        while (A0V.hasNext()) {
            Map.Entry A0W = AnonymousClass000.A0W(A0V);
            Integer num = (Integer) A0W.getKey();
            int intValue = num.intValue();
            C02110Gb c02110Gb = (C02110Gb) A0W.getValue();
            String str = c02110Gb.fieldName;
            C0GB c0gb = new C0GB(str, c02110Gb.valueMetaData.type, (short) intValue);
            hashMap.put(str, num);
            hashMap2.put(num, c0gb);
        }
        this.A05 = new C0GC(this, hashMap, hashMap2);
        this.A01.A00();
        A06(this, A0B);
        C0Dc c0Dc = new C0Dc(this);
        this.A03.push(this.A01);
        this.A01 = c0Dc;
        return A0H;
    }

    @Override // X.AbstractC02040Ff
    public final String A0K() {
        this.A01.A00();
        try {
            return A03().toString(StandardCharsets.UTF_8.name());
        } catch (Exception e) {
            throw new C0JJ(e);
        }
    }

    @Override // X.AbstractC02040Ff
    public final void A0N() {
        A05(this, A0F);
    }

    @Override // X.AbstractC02040Ff
    public final void A0O() {
        A05(this, A0E);
    }

    @Override // X.AbstractC02040Ff
    public final void A0P() {
        A05(this, A0F);
    }

    @Override // X.AbstractC02040Ff
    public final void A0Q() {
        ArrayDeque arrayDeque = this.A06;
        this.A05 = arrayDeque.isEmpty() ? null : (C0GC) arrayDeque.pop();
        A05(this, A0E);
    }

    @Override // X.AbstractC02040Ff
    public final void A0S() {
        this.A00 = (C0GP) this.A04.pop();
        C0DJ c0dj = super.A00;
        byte[] bArr = A0F;
        c0dj.A01(bArr.length, bArr);
    }

    @Override // X.AbstractC02040Ff
    public final void A0T() {
        this.A00 = (C0GP) this.A04.pop();
        C0DJ c0dj = super.A00;
        byte[] bArr = A0E;
        c0dj.A01(bArr.length, bArr);
    }

    @Override // X.AbstractC02040Ff
    public final void A0U() {
        this.A00 = (C0GP) this.A04.pop();
        C0DJ c0dj = super.A00;
        byte[] bArr = A0F;
        c0dj.A01(bArr.length, bArr);
    }

    @Override // X.AbstractC02040Ff
    public final void A0V() {
        this.A00 = (C0GP) this.A04.pop();
        C0DJ c0dj = super.A00;
        byte[] bArr = A0E;
        c0dj.A01(bArr.length, bArr);
    }

    @Override // X.AbstractC02040Ff
    public final void A0X(double d) {
        C0GP c0gp = this.A00;
        if (c0gp.A01()) {
            A0g(Double.toString(d));
        } else {
            c0gp.A00();
            A07(Double.toString(d));
        }
    }

    @Override // X.AbstractC02040Ff
    public final void A0Y(float f) {
        C0GP c0gp = this.A00;
        if (c0gp.A01()) {
            A0g(Float.toString(f));
        } else {
            c0gp.A00();
            A07(Float.toString(f));
        }
    }

    @Override // X.AbstractC02040Ff
    public final void A0Z(int i) {
        C0GP c0gp = this.A00;
        if (c0gp.A01()) {
            A0g(Integer.toString(i));
        } else {
            c0gp.A00();
            A07(Integer.toString(i));
        }
    }

    @Override // X.AbstractC02040Ff
    public final void A0a(long j) {
        C0GP c0gp = this.A00;
        if (c0gp.A01()) {
            A0g(Long.toString(j));
        } else {
            c0gp.A00();
            A07(Long.toString(j));
        }
    }

    @Override // X.AbstractC02040Ff
    public final void A0b(C0GB c0gb) {
        A0g(c0gb.A01);
    }

    @Override // X.AbstractC02040Ff
    public final void A0c(C0Fw c0Fw) {
        A08("list");
        this.A00.A00();
        C0DJ c0dj = super.A00;
        byte[] bArr = A0C;
        c0dj.A01(bArr.length, bArr);
        C0Db c0Db = new C0Db(this);
        this.A04.push(this.A00);
        this.A00 = c0Db;
    }

    @Override // X.AbstractC02040Ff
    public final void A0d(C02080Fp c02080Fp) {
        A08("map");
        this.A00.A00();
        C0DJ c0dj = super.A00;
        byte[] bArr = A0B;
        c0dj.A01(bArr.length, bArr);
        C0Da c0Da = new C0Da() { // from class: X.05l
            public boolean A00;

            {
                super(C0DY.this);
                this.A00 = true;
            }

            @Override // X.C0Da, X.C0GP
            public final void A00() {
                super.A00();
                this.A00 = !this.A00;
            }

            @Override // X.C0GP
            public final boolean A01() {
                return this.A00;
            }
        };
        this.A04.push(this.A00);
        this.A00 = c0Da;
    }

    @Override // X.AbstractC02040Ff
    public final void A0e(C0FF c0ff) {
        A08("set");
        this.A00.A00();
        C0DJ c0dj = super.A00;
        byte[] bArr = A0C;
        c0dj.A01(bArr.length, bArr);
        C0Db c0Db = new C0Db(this);
        this.A04.push(this.A00);
        this.A00 = c0Db;
    }

    @Override // X.AbstractC02040Ff
    public final void A0f(C0FA c0fa) {
        this.A00.A00();
        C0DJ c0dj = super.A00;
        byte[] bArr = A0B;
        c0dj.A01(bArr.length, bArr);
        C0Da c0Da = new C0Da(this);
        this.A04.push(this.A00);
        this.A00 = c0Da;
    }

    @Override // X.AbstractC02040Ff
    public final void A0g(String str) {
        this.A00.A00();
        int length = str.length();
        StringBuffer stringBuffer = new StringBuffer(length + 16);
        byte[] bArr = A0D;
        stringBuffer.append((char) bArr[0]);
        for (int i = 0; i < length; i++) {
            char charAt = str.charAt(i);
            if (charAt == '\f') {
                stringBuffer.append('\\');
                charAt = 'f';
            } else if (charAt == '\r') {
                stringBuffer.append('\\');
                charAt = 'r';
            } else if (charAt == '\"' || charAt == '\\') {
                stringBuffer.append('\\');
            } else {
                switch (charAt) {
                    case '\b':
                        stringBuffer.append('\\');
                        charAt = 'b';
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_getLatestAvailableAppInformation /* 9 */:
                        stringBuffer.append('\\');
                        charAt = 't';
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_getInvitableUsersFlowIntent /* 10 */:
                        stringBuffer.append('\\');
                        charAt = 'n';
                        break;
                    default:
                        if (charAt < ' ') {
                            String hexString = Integer.toHexString(charAt);
                            stringBuffer.append('\\');
                            stringBuffer.append('u');
                            for (int i2 = 4; i2 > hexString.length(); i2--) {
                                stringBuffer.append('0');
                            }
                            stringBuffer.append(hexString);
                            break;
                        }
                        break;
                }
            }
            stringBuffer.append(charAt);
        }
        stringBuffer.append((char) bArr[0]);
        A07(stringBuffer.toString());
    }

    @Override // X.AbstractC02040Ff
    public final void A0i(boolean z) {
        this.A00.A00();
        C0DJ c0dj = super.A00;
        byte[] bArr = z ? A0J : A0I;
        c0dj.A01(bArr.length, bArr);
    }

    @Override // X.AbstractC02040Ff
    public final boolean A0k() {
        return C0GG.A00(this.A02) != A0F[0];
    }

    @Override // X.AbstractC02040Ff
    public final boolean A0l() {
        return C0GG.A00(this.A02) != A0E[0];
    }

    @Override // X.AbstractC02040Ff
    public final boolean A0m() {
        return C0GG.A00(this.A02) != A0F[0];
    }

    @Override // X.AbstractC02040Ff
    public final boolean A0n() {
        this.A01.A00();
        C0GG c0gg = this.A02;
        byte A00 = C0GG.A00(c0gg);
        byte[] bArr = A0D;
        boolean z = false;
        boolean z2 = false;
        if (A00 == bArr[0]) {
            z2 = true;
            A06(this, bArr);
        }
        byte A002 = C0GG.A00(c0gg);
        byte[] bArr2 = A0J;
        if (A002 == bArr2[0]) {
            A06(this, bArr2);
            z = true;
        } else {
            byte[] bArr3 = A0I;
            if (A002 != bArr3[0]) {
                throw new C0JJ(String.format("unexpected first char '%c', it doesn't match 'true' nor 'false'", Byte.valueOf(A002)));
            }
            A06(this, bArr3);
        }
        if (z2) {
            A06(this, bArr);
        }
        return z;
    }

    public C0DY(C0DJ c0dj) {
        super(c0dj);
        C0GP c0gp = new C0GP(this);
        this.A08 = c0gp;
        this.A04 = new Stack();
        this.A00 = c0gp;
        this.A06 = new ArrayDeque();
        this.A05 = null;
        this.A03 = new Stack();
        this.A01 = new C0GO(this);
        this.A02 = new C0GG(this);
        this.A07 = new byte[4];
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x0025, code lost:
    
        return r3.toString();
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private java.lang.String A04() {
        /*
            r4 = this;
            java.lang.StringBuilder r3 = X.AnonymousClass000.A0L()
        L4:
            X.0GG r2 = r4.A02
            byte r1 = X.C0GG.A00(r2)
            r0 = 43
            if (r1 == r0) goto L26
            r0 = 69
            if (r1 == r0) goto L26
            r0 = 101(0x65, float:1.42E-43)
            if (r1 == r0) goto L26
            r0 = 45
            if (r1 == r0) goto L26
            r0 = 46
            if (r1 == r0) goto L26
            switch(r1) {
                case 48: goto L26;
                case 49: goto L26;
                case 50: goto L26;
                case 51: goto L26;
                case 52: goto L26;
                case 53: goto L26;
                case 54: goto L26;
                case 55: goto L26;
                case 56: goto L26;
                case 57: goto L26;
                default: goto L21;
            }
        L21:
            java.lang.String r0 = r3.toString()
            return r0
        L26:
            r0 = 1
            byte r0 = r2.A02(r0)
            char r0 = (char) r0
            r3.append(r0)
            goto L4
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0DY.A04():java.lang.String");
    }

    public static void A05(C0DY c0dy, byte[] bArr) {
        A06(c0dy, bArr);
        c0dy.A01 = (C0GO) c0dy.A03.pop();
    }

    @Override // X.AbstractC02040Ff
    public final byte A0A() {
        return (byte) A02(this);
    }

    @Override // X.AbstractC02040Ff
    public final int A0D() {
        return (int) A02(this);
    }

    @Override // X.AbstractC02040Ff
    public final long A0E() {
        return A02(this);
    }

    @Override // X.AbstractC02040Ff
    public final short A0L() {
        return (short) A02(this);
    }

    @Override // X.AbstractC02040Ff
    public final void A0M() {
        A0K();
    }

    @Override // X.AbstractC02040Ff
    public final void A0W(byte b) {
        A0Z(b);
    }

    @Override // X.AbstractC02040Ff
    public final void A0h(short s) {
        A0Z(s);
    }
}
