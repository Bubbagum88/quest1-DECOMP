package X;

import com.facebook.react.devsupport.inspector.FrameTimingsObserver;
import java.io.DataInputStream;
import java.io.IOException;
import java.io.InputStream;

/* renamed from: X.1rY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C38411rY implements InterfaceC38541rm, InterfaceC38521rj {
    public int A00;

    @Override // X.InterfaceC38541rm
    public final boolean A2U() {
        return true;
    }

    @Override // X.InterfaceC38521rj
    public final InputStream A7f(final InputStream inputStream) {
        final int i = this.A00;
        return new InputStream(inputStream, i) { // from class: X.2b4
            public DataInputStream A01;
            public C50352b5 A03;
            public boolean A05;
            public final C50372b7 A08;
            public final C50382b8 A09 = new C50382b8(FrameTimingsObserver.SCREENSHOT_OUTPUT_SIZE_HINT);
            public int A00 = 0;
            public boolean A06 = true;
            public boolean A07 = true;
            public boolean A04 = false;
            public IOException A02 = null;

            {
                inputStream.getClass();
                this.A01 = new DataInputStream(inputStream);
                if (i >= 4096 && i <= 2147483632) {
                    this.A08 = new C50372b7((i + 15) & (-16));
                } else {
                    StringBuffer stringBuffer = new StringBuffer("Unsupported dictionary size ");
                    stringBuffer.append(i);
                    throw AnonymousClass000.A0V(stringBuffer.toString());
                }
            }

            @Override // java.io.InputStream
            public final int available() throws IOException {
                if (this.A01 == null) {
                    throw new C38571rp("Stream closed");
                }
                IOException iOException = this.A02;
                if (iOException == null) {
                    return this.A00;
                }
                throw iOException;
            }

            @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
            public final void close() {
                DataInputStream dataInputStream = this.A01;
                if (dataInputStream != null) {
                    try {
                        dataInputStream.close();
                    } finally {
                        this.A01 = null;
                    }
                }
            }

            /* JADX WARN: Code restructure failed: missing block: B:141:0x02c8, code lost:
            
                throw new X.C38511ri();
             */
            /* JADX WARN: Code restructure failed: missing block: B:214:?, code lost:
            
                throw new X.C38511ri();
             */
            /* JADX WARN: Removed duplicated region for block: B:31:0x005d A[Catch: IOException -> 0x037f, TryCatch #0 {IOException -> 0x037f, blocks: (B:18:0x0028, B:20:0x002c, B:22:0x0035, B:23:0x0037, B:138:0x02bf, B:140:0x02c3, B:141:0x02c8, B:144:0x02cd, B:146:0x02ec, B:148:0x02f6, B:150:0x0305, B:151:0x0310, B:153:0x0317, B:155:0x031d, B:161:0x0341, B:162:0x0347, B:163:0x034e, B:164:0x0355, B:156:0x0333, B:160:0x033b, B:165:0x035c, B:170:0x036e, B:169:0x0367, B:30:0x0046, B:31:0x005d, B:33:0x0067, B:35:0x0082, B:36:0x0084, B:38:0x008c, B:39:0x008f, B:129:0x02a5, B:131:0x02ad, B:133:0x02b1, B:135:0x02b5, B:40:0x00a6, B:42:0x00b2, B:43:0x00b4, B:45:0x00be, B:46:0x00c3, B:48:0x00c9, B:50:0x00dc, B:52:0x00e9, B:53:0x00ed, B:56:0x0113, B:58:0x0121, B:59:0x0125, B:60:0x012e, B:65:0x015a, B:67:0x016b, B:68:0x016d, B:74:0x017c, B:71:0x0174, B:73:0x017a, B:63:0x014b, B:75:0x0180, B:80:0x018d, B:82:0x01af, B:83:0x01b1, B:84:0x01b4, B:86:0x01be, B:88:0x01c2, B:90:0x01d2, B:91:0x01da, B:101:0x0227, B:94:0x01ea, B:95:0x01ed, B:97:0x020b, B:98:0x0216, B:123:0x0286, B:124:0x0288, B:102:0x022a, B:104:0x0233, B:109:0x0244, B:122:0x027d, B:110:0x0248, B:112:0x0250, B:113:0x0254, B:114:0x025c, B:116:0x0267, B:117:0x0269, B:118:0x026e, B:125:0x0292, B:127:0x029d), top: B:181:0x0028 }] */
            @Override // java.io.InputStream
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final int read(byte[] r24, int r25, int r26) throws java.io.IOException {
                /*
                    Method dump skipped, instructions count: 914
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C50342b4.read(byte[], int, int):int");
            }

            @Override // java.io.InputStream
            public final int read() {
                return AnonymousClass003.A08(this);
            }
        };
    }

    @Override // X.InterfaceC38521rj
    public final int A8K() {
        int i = this.A00;
        if (i >= 4096 && i <= 2147483632) {
            return (((i + 15) & (-16)) / 1024) + 104;
        }
        StringBuffer stringBuffer = new StringBuffer("Unsupported dictionary size ");
        stringBuffer.append(i);
        throw AnonymousClass000.A0V(stringBuffer.toString());
    }

    @Override // X.InterfaceC38541rm
    public final boolean ACA() {
        return true;
    }

    @Override // X.InterfaceC38541rm
    public final boolean ACw() {
        return false;
    }
}
