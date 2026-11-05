package kotlin;

import com.facebook.acra.util.HttpRequestMultipart;
import com.oculus.graphql.oculus.calls.TimezoneIDEnum;
import java.io.BufferedWriter;
import java.io.ByteArrayInputStream;
import java.io.Closeable;
import java.io.FilterOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.io.OutputStreamWriter;
import java.io.PrintWriter;
import java.io.Writer;
import java.text.SimpleDateFormat;
import java.util.Date;
import java.util.List;
import java.util.Locale;
import java.util.TimeZone;
import java.util.logging.Level;

/* renamed from: X.1ey, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1ey implements Closeable {
    public C1fB A00;
    public InputStream A01;
    public String A02;
    public boolean A03;
    public boolean A04;
    public boolean A05;
    public long A06;
    public InterfaceC08681aA A07;
    public final C1a8 A08 = new C1a8(this);

    public static final String A01(C1ey c1ey, String str) {
        List<String> list = c1ey.A08.A00;
        int size = list.size();
        do {
            size -= 2;
            if (size < 0) {
                return null;
            }
        } while (!str.equalsIgnoreCase(C08530qc.A0o(list, size)));
        return C08530qc.A0o(list, size + 1);
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x0040  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x001a A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A02(long r10, java.io.OutputStream r12) throws java.io.IOException {
        /*
            r9 = this;
            boolean r0 = r9.A04
            if (r0 == 0) goto L1f
            java.util.zip.GZIPOutputStream r4 = new java.util.zip.GZIPOutputStream
            r4.<init>(r12)
            r0 = 16384(0x4000, double:8.095E-320)
            int r3 = (int) r0
            byte[] r2 = new byte[r3]
            r1 = 0
        Lf:
            java.io.InputStream r0 = r9.A01
            int r0 = r0.read(r2, r1, r3)
            if (r0 > 0) goto L1b
            r4.finish()
        L1a:
            return
        L1b:
            r4.write(r2, r1, r0)
            goto Lf
        L1f:
            r2 = 16384(0x4000, double:8.095E-320)
            int r0 = (int) r2
            byte[] r7 = new byte[r0]
            r6 = 0
            r4 = -1
            int r0 = (r10 > r4 ? 1 : (r10 == r4 ? 0 : -1))
            boolean r8 = kotlin.AnonymousClass000.A1N(r0)
        L2d:
            r4 = 0
            int r0 = (r10 > r4 ? 1 : (r10 == r4 ? 0 : -1))
            if (r0 > 0) goto L48
            if (r8 == 0) goto L1a
        L35:
            r4 = 16384(0x4000, double:8.095E-320)
        L37:
            java.io.InputStream r1 = r9.A01
            int r0 = (int) r4
            int r0 = r1.read(r7, r6, r0)
            if (r0 <= 0) goto L1a
            r12.write(r7, r6, r0)
            if (r8 != 0) goto L2d
            long r0 = (long) r0
            long r10 = r10 - r0
            goto L2d
        L48:
            if (r8 != 0) goto L35
            long r4 = java.lang.Math.min(r10, r2)
            goto L37
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1ey.A02(long, java.io.OutputStream):void");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v2, types: [X.1ez, java.io.OutputStream] */
    public void A04(final OutputStream outputStream) throws IOException, NumberFormatException {
        SimpleDateFormat simpleDateFormat = new SimpleDateFormat("E, d MMM yyyy HH:mm:ss 'GMT'", Locale.US);
        simpleDateFormat.setTimeZone(TimeZone.getTimeZone(TimezoneIDEnum.GMT));
        try {
            InterfaceC08681aA interfaceC08681aA = this.A07;
            if (interfaceC08681aA == null) {
                throw new Error("sendResponse(): Status can't be null.");
            }
            String str = this.A02;
            String str2 = new C1f0(str).A03;
            if (str2 == null) {
                str2 = "US-ASCII";
            }
            PrintWriter printWriter = new PrintWriter((Writer) new BufferedWriter(new OutputStreamWriter(outputStream, str2)), false);
            printWriter.append((CharSequence) "HTTP/1.1").append((CharSequence) " ").append((CharSequence) interfaceC08681aA.getDescription()).append((CharSequence) " \r\n");
            if (str != null) {
                A03(printWriter, "Content-Type", str);
            }
            if (A01(this, "date") == null) {
                A03(printWriter, "Date", simpleDateFormat.format(new Date()));
            }
            int i = 0;
            while (true) {
                List<String> list = this.A08.A00;
                if (i >= (list.size() >> 1)) {
                    break;
                }
                A03(printWriter, C08530qc.A0o(list, i << 1), C08530qc.A0o(list, (i << 1) + 1));
                i++;
            }
            if (A01(this, C1Zy.HEADER_CONNECTION) == null) {
                A03(printWriter, "Connection", this.A05 ? "keep-alive" : "close");
            }
            if (A01(this, "content-length") != null) {
                this.A04 = false;
            }
            if (this.A04) {
                A03(printWriter, "Content-Encoding", "gzip");
                this.A03 = true;
            }
            InputStream inputStream = this.A01;
            long j = inputStream != null ? this.A06 : 0L;
            C1fB c1fB = this.A00;
            C1fB c1fB2 = C1fB.HEAD;
            if (c1fB != c1fB2 && this.A03) {
                A03(printWriter, "Transfer-Encoding", "chunked");
            } else if (!this.A04) {
                String strA01 = A01(this, "content-length");
                if (strA01 != null) {
                    try {
                        j = Long.parseLong(strA01);
                    } catch (NumberFormatException unused) {
                        C1f4.LOG.severe(C003303x.A02("content-length was no number ", strA01));
                    }
                }
                printWriter.print(C003303x.A08("Content-Length: ", HttpRequestMultipart.LINE_FEED, j));
            }
            printWriter.append((CharSequence) HttpRequestMultipart.LINE_FEED);
            printWriter.flush();
            if (this.A00 == c1fB2 || !this.A03) {
                A02(j, outputStream);
            } else {
                ?? r2 = new FilterOutputStream(outputStream) { // from class: X.1ez
                    public final void A00() throws IOException {
                        C08540qd.A1F(this.out, "0\r\n\r\n");
                    }

                    @Override // java.io.FilterOutputStream, java.io.OutputStream
                    public final void write(byte[] bArr, int i2, int i3) throws IOException {
                        if (i3 != 0) {
                            OutputStream outputStream2 = this.out;
                            Object[] objArrA08 = AnonymousClass001.A08();
                            AnonymousClass000.A1G(objArrA08, i3, 0);
                            C08540qd.A1F(outputStream2, String.format("%x\r\n", objArrA08));
                            this.out.write(bArr, i2, i3);
                            C08540qd.A1F(this.out, HttpRequestMultipart.LINE_FEED);
                        }
                    }

                    @Override // java.io.FilterOutputStream, java.io.OutputStream
                    public final void write(int i2) throws IOException {
                        write(new byte[]{(byte) i2}, 0, 1);
                    }

                    @Override // java.io.FilterOutputStream, java.io.OutputStream
                    public final void write(byte[] bArr) throws IOException {
                        write(bArr, 0, bArr.length);
                    }
                };
                A02(-1L, r2);
                r2.A00();
            }
            outputStream.flush();
            C1f4.A04(inputStream);
        } catch (IOException e) {
            C1f4.LOG.log(Level.SEVERE, "Could not send response to the client", (Throwable) e);
        }
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        InputStream inputStream = this.A01;
        if (inputStream != null) {
            inputStream.close();
        }
    }

    public C1ey(InterfaceC08681aA interfaceC08681aA, InputStream inputStream, String str, long j) {
        this.A07 = interfaceC08681aA;
        this.A02 = str;
        if (inputStream == null) {
            this.A01 = new ByteArrayInputStream(new byte[0]);
            j = 0;
        } else {
            this.A01 = inputStream;
            this.A06 = j;
        }
        this.A03 = j < 0;
        this.A05 = true;
    }

    public static final void A03(PrintWriter printWriter, String str, String str2) {
        printWriter.append((CharSequence) str).append(": ").append((CharSequence) str2).append(HttpRequestMultipart.LINE_FEED);
    }
}
