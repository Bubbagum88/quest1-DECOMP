package X;

import java.io.ByteArrayInputStream;
import java.io.DataInputStream;
import java.io.IOException;
import java.io.InputStream;
import org.tukaani.xz.BCJDecoder;

/* renamed from: X.1rV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C38381rV extends InputStream {
    public long A00;
    public long A02;
    public InputStream A03;
    public long A04;
    public final int A06;
    public final DataInputStream A07;
    public final C38451rc A08;
    public final AbstractC38491rg A09;
    public final InputStream A0A;
    public long A01 = 0;
    public boolean A05 = false;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v23, types: [X.1rm] */
    /* JADX WARN: Type inference failed for: r0v29, types: [X.1rj] */
    /* JADX WARN: Type inference failed for: r0v31, types: [X.1rj] */
    /* JADX WARN: Type inference failed for: r0v33, types: [X.1rm] */
    /* JADX WARN: Type inference failed for: r0v35, types: [X.1rm] */
    /* JADX WARN: Type inference failed for: r1v13, types: [java.io.InputStream] */
    /* JADX WARN: Type inference failed for: r3v0, types: [X.1rj[]] */
    /* JADX WARN: Type inference failed for: r7v3, types: [org.tukaani.xz.BCJDecoder] */
    /* JADX WARN: Type inference failed for: r7v4, types: [X.1rZ] */
    /* JADX WARN: Type inference failed for: r7v5 */
    /* JADX WARN: Type inference failed for: r7v6, types: [X.1rY, java.lang.Object] */
    public C38381rV(InputStream inputStream, AbstractC38491rg abstractC38491rg, int i) throws C38561ro, IOException {
        ?? bCJDecoder;
        this.A02 = -1L;
        this.A00 = -1L;
        this.A0A = inputStream;
        this.A09 = abstractC38491rg;
        DataInputStream dataInputStream = new DataInputStream(inputStream);
        this.A07 = dataInputStream;
        byte[] bArr = new byte[1024];
        dataInputStream.readFully(bArr, 0, 1);
        byte b = bArr[0];
        if (b == 0) {
            throw new C38561ro();
        }
        int i2 = ((b & 255) + 1) * 4;
        this.A06 = i2;
        dataInputStream.readFully(bArr, 1, i2 - 1);
        int i3 = i2 - 4;
        if (!AbstractC38341rQ.A01(bArr, 0, i3, i3)) {
            throw new C38511ri("XZ Block Header is corrupt");
        }
        int i4 = bArr[1];
        if ((i4 & 60) != 0) {
            throw new C38531rl("Unsupported options in XZ Block Header");
        }
        int i5 = i4 & 3;
        int i6 = i5 + 1;
        long[] jArr = new long[i6];
        byte[][] bArr2 = new byte[i6][];
        ByteArrayInputStream byteArrayInputStream = new ByteArrayInputStream(bArr, 2, i2 - 6);
        try {
            this.A04 = (9223372036854775804L - i2) - abstractC38491rg.A00;
            if ((bArr[1] & 64) != 0) {
                long jA00 = AbstractC38341rQ.A00(byteArrayInputStream);
                this.A00 = jA00;
                if (jA00 == 0 || jA00 > this.A04) {
                    throw new C38511ri();
                }
                this.A04 = jA00;
            }
            if ((bArr[1] & 128) != 0) {
                this.A02 = AbstractC38341rQ.A00(byteArrayInputStream);
            }
            for (int i7 = 0; i7 < i6; i7++) {
                jArr[i7] = AbstractC38341rQ.A00(byteArrayInputStream);
                long jA002 = AbstractC38341rQ.A00(byteArrayInputStream);
                if (jA002 > byteArrayInputStream.available()) {
                    throw new C38511ri();
                }
                byte[] bArr3 = new byte[(int) jA002];
                bArr2[i7] = bArr3;
                byteArrayInputStream.read(bArr3);
            }
            for (int iAvailable = byteArrayInputStream.available(); iAvailable > 0; iAvailable--) {
                if (byteArrayInputStream.read() != 0) {
                    throw new C38531rl("Unsupported options in XZ Block Header");
                }
            }
            ?? r3 = new InterfaceC38521rj[i6];
            for (int i8 = 0; i8 < i6; i8++) {
                long j = jArr[i8];
                if (j == 33) {
                    byte[] bArr4 = bArr2[i8];
                    bCJDecoder = new C38411rY();
                    if (bArr4.length == 1) {
                        byte b2 = bArr4[0];
                        if ((b2 & 255) <= 37) {
                            int i9 = (b2 & 1) | 2;
                            bCJDecoder.A00 = i9;
                            bCJDecoder.A00 = i9 << ((b2 >>> 1) + 11);
                        }
                    }
                    throw new C38531rl("Unsupported LZMA2 properties");
                }
                if (j == 3) {
                    bCJDecoder = new C38421rZ(bArr2[i8]);
                } else {
                    if (j < 4 || j > 9) {
                        StringBuffer stringBuffer = new StringBuffer("Unknown Filter ID ");
                        stringBuffer.append(jArr[i8]);
                        throw new C38531rl(stringBuffer.toString());
                    }
                    bCJDecoder = new BCJDecoder(bArr2[i8], jArr[i8]);
                }
                r3[i8] = bCJDecoder;
            }
            int i10 = 0;
            while (true) {
                int i11 = i6 - 1;
                if (i10 >= i11) {
                    if (!r3[i11].ACA()) {
                        throw new C38531rl("Unsupported XZ filter chain");
                    }
                    int i12 = 0;
                    for (int i13 = 0; i13 < i6; i13++) {
                        if (r3[i13].A2U()) {
                            i12++;
                        }
                    }
                    if (i12 > 3) {
                        throw new C38531rl("Unsupported XZ filter chain");
                    }
                    if (i >= 0) {
                        final int iA8K = 0;
                        for (int i14 = 0; i14 < i6; i14++) {
                            iA8K += r3[i14].A8K();
                        }
                        if (iA8K > i) {
                            throw new C38571rp(iA8K) { // from class: X.1rX
                                public static final long serialVersionUID = 3;
                                public final int memoryLimit;
                                public final int memoryNeeded;

                                {
                                    StringBuffer stringBuffer2 = new StringBuffer("");
                                    stringBuffer2.append(iA8K);
                                    stringBuffer2.append(" KiB of memory would be needed; limit was ");
                                    stringBuffer2.append(0);
                                    stringBuffer2.append(" KiB");
                                    super(stringBuffer2.toString());
                                    this.memoryNeeded = iA8K;
                                    this.memoryLimit = 0;
                                }
                            };
                        }
                    }
                    C38451rc c38451rc = new C38451rc(inputStream);
                    this.A08 = c38451rc;
                    this.A03 = c38451rc;
                    C38451rc c38451rc2 = c38451rc;
                    while (i5 >= 0) {
                        ?? A7f = r3[i5].A7f(c38451rc2);
                        this.A03 = A7f;
                        i5--;
                        c38451rc2 = A7f;
                    }
                    return;
                }
                if (!r3[i10].ACw()) {
                    throw new C38531rl("Unsupported XZ filter chain");
                }
                i10++;
            }
        } catch (IOException unused) {
            throw new C38511ri("XZ Block Header is corrupt");
        }
    }

    @Override // java.io.InputStream
    public final int available() {
        return this.A03.available();
    }

    /* JADX WARN: Code restructure failed: missing block: B:26:0x0056, code lost:
    
        if (r7 == (-1)) goto L27;
     */
    @Override // java.io.InputStream
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int read(byte[] r15, int r16, int r17) throws java.io.IOException {
        /*
            r14 = this;
            boolean r0 = r14.A05
            r9 = -1
            if (r0 == 0) goto L6
            return r9
        L6:
            java.io.InputStream r8 = r14.A03
            r10 = r17
            r1 = r16
            int r7 = r8.read(r15, r1, r10)
            r6 = 1
            if (r7 <= 0) goto L56
            X.1rg r0 = r14.A09
            r0.A00(r15, r1, r7)
            long r4 = r14.A01
            long r0 = (long) r7
            long r4 = r4 + r0
            r14.A01 = r4
            X.1rc r0 = r14.A08
            long r2 = r0.A00
            r12 = 0
            int r0 = (r2 > r12 ? 1 : (r2 == r12 ? 0 : -1))
            if (r0 < 0) goto L50
            long r0 = r14.A04
            int r11 = (r2 > r0 ? 1 : (r2 == r0 ? 0 : -1))
            if (r11 > 0) goto L50
            int r0 = (r4 > r12 ? 1 : (r4 == r12 ? 0 : -1))
            if (r0 < 0) goto L50
            long r0 = r14.A02
            r11 = -1
            int r2 = (r0 > r11 ? 1 : (r0 == r11 ? 0 : -1))
            if (r2 == 0) goto L3e
            int r2 = (r4 > r0 ? 1 : (r4 == r0 ? 0 : -1))
            if (r2 > 0) goto L50
        L3e:
            if (r7 < r10) goto L44
            int r2 = (r4 > r0 ? 1 : (r4 == r0 ? 0 : -1))
            if (r2 != 0) goto Lc9
        L44:
            int r0 = r8.read()
            if (r0 == r9) goto L58
            X.1ri r0 = new X.1ri
            r0.<init>()
            throw r0
        L50:
            X.1ri r0 = new X.1ri
            r0.<init>()
            throw r0
        L56:
            if (r7 != r9) goto Lc9
        L58:
            X.1rc r0 = r14.A08
            long r3 = r0.A00
            long r1 = r14.A00
            r10 = -1
            int r0 = (r1 > r10 ? 1 : (r1 == r10 ? 0 : -1))
            if (r0 == 0) goto L68
            int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
            if (r0 != 0) goto Lc3
        L68:
            long r8 = r14.A02
            int r0 = (r8 > r10 ? 1 : (r8 == r10 ? 0 : -1))
            if (r0 == 0) goto L74
            long r0 = r14.A01
            int r2 = (r8 > r0 ? 1 : (r8 == r0 ? 0 : -1))
            if (r2 != 0) goto Lc3
        L74:
            r8 = 1
            long r8 = r8 + r3
            r0 = 3
            long r3 = r3 & r0
            r1 = 0
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 == 0) goto L90
            java.io.DataInputStream r0 = r14.A07
            int r0 = r0.readUnsignedByte()
            if (r0 != 0) goto L8a
            r3 = r8
            goto L74
        L8a:
            X.1ri r0 = new X.1ri
            r0.<init>()
            throw r0
        L90:
            X.1rg r2 = r14.A09
            int r0 = r2.A00
            byte[] r1 = new byte[r0]
            java.io.DataInputStream r0 = r14.A07
            r0.readFully(r1)
            byte[] r0 = r2.A01()
            boolean r0 = java.util.Arrays.equals(r0, r1)
            if (r0 == 0) goto La8
            r14.A05 = r6
            return r7
        La8:
            java.lang.String r0 = "Integrity check ("
            java.lang.StringBuffer r1 = new java.lang.StringBuffer
            r1.<init>(r0)
            java.lang.String r0 = r2.A01
            r1.append(r0)
            java.lang.String r0 = ") does not match"
            r1.append(r0)
            java.lang.String r1 = r1.toString()
            X.1ri r0 = new X.1ri
            r0.<init>(r1)
            throw r0
        Lc3:
            X.1ri r0 = new X.1ri
            r0.<init>()
            throw r0
        Lc9:
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C38381rV.read(byte[], int, int):int");
    }

    @Override // java.io.InputStream
    public final int read() {
        return AnonymousClass003.A08(this);
    }
}
