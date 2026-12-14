package kotlin;

import android.graphics.Bitmap;
import androidx.annotation.ColorInt;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.util.Iterator;

/* renamed from: X.0uh, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0uh {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public Bitmap A06;
    public C0IJ A07;

    @Nullable
    public Boolean A08;
    public ByteBuffer A09;
    public boolean A0A;
    public byte[] A0B;
    public byte[] A0C;
    public byte[] A0D;
    public byte[] A0E;

    @ColorInt
    public int[] A0F;

    @ColorInt
    public int[] A0G;
    public short[] A0H;
    public final InterfaceC05660rx A0I;

    @ColorInt
    public final int[] A0J = new int[256];

    @NonNull
    public Bitmap.Config A05 = Bitmap.Config.ARGB_8888;

    public C0uh(@NonNull C0IJ c0ij, InterfaceC05660rx interfaceC05660rx, ByteBuffer byteBuffer, int i) {
        this.A0I = interfaceC05660rx;
        this.A07 = new C0IJ();
        synchronized (this) {
            if (i <= 0) {
                throw AnonymousClass001.A0M(C03K.A03("Sample size must be >=0, not: ", i));
            }
            int highestOneBit = Integer.highestOneBit(i);
            this.A04 = 0;
            this.A07 = c0ij;
            this.A02 = -1;
            ByteBuffer asReadOnlyBuffer = byteBuffer.asReadOnlyBuffer();
            this.A09 = asReadOnlyBuffer;
            asReadOnlyBuffer.position(0);
            this.A09.order(ByteOrder.LITTLE_ENDIAN);
            this.A0A = false;
            Iterator<C0II> it = c0ij.A0A.iterator();
            while (true) {
                if (!it.hasNext()) {
                    break;
                } else if (it.next().A02 == 3) {
                    this.A0A = true;
                    break;
                }
            }
            this.A03 = highestOneBit;
            int i2 = c0ij.A06;
            this.A01 = i2 / highestOneBit;
            int i3 = c0ij.A04;
            this.A00 = i3 / highestOneBit;
            int i4 = i2 * i3;
            C06100tr c06100tr = this.A0I.A01;
            this.A0C = c06100tr == null ? new byte[i4] : (byte[]) c06100tr.A04(byte[].class, i4);
            int i5 = this.A01 * this.A00;
            this.A0G = c06100tr == null ? new int[i5] : (int[]) c06100tr.A04(int[].class, i5);
        }
    }

    private Bitmap A00() {
        Boolean bool = this.A08;
        Bitmap.Config config = (bool == null || bool.booleanValue()) ? Bitmap.Config.ARGB_8888 : this.A05;
        Bitmap A3F = this.A0I.A00.A3F(this.A01, this.A00, config);
        A3F.setHasAlpha(true);
        return A3F;
    }

    /* JADX WARN: Code restructure failed: missing block: B:171:0x03a5, code lost:
    
        r1 = ((((r21 / r17) << 24) | ((r20 / r17) << 16)) | ((r19 / r17) << 8)) | (r18 / r17);
     */
    /* JADX WARN: Code restructure failed: missing block: B:172:0x03b7, code lost:
    
        if (r1 == 0) goto L207;
     */
    /* JADX WARN: Code restructure failed: missing block: B:173:0x03b9, code lost:
    
        r9[r5] = r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:97:0x02b5, code lost:
    
        if (r1.booleanValue() != false) goto L228;
     */
    /* JADX WARN: Removed duplicated region for block: B:101:0x040b A[Catch: all -> 0x0442, TryCatch #0 {, blocks: (B:4:0x0003, B:6:0x000c, B:8:0x0012, B:12:0x001a, B:14:0x0021, B:16:0x0029, B:17:0x002b, B:18:0x005b, B:19:0x002d, B:21:0x0042, B:22:0x004c, B:24:0x0052, B:25:0x0056, B:27:0x0066, B:28:0x006a, B:30:0x0070, B:32:0x0084, B:34:0x0088, B:35:0x008e, B:37:0x0093, B:39:0x0097, B:40:0x009e, B:41:0x00a3, B:43:0x00ba, B:45:0x00cd, B:47:0x00d3, B:48:0x00d7, B:50:0x00db, B:51:0x00df, B:53:0x00e3, B:54:0x00e9, B:56:0x0184, B:58:0x018c, B:62:0x01aa, B:66:0x01b4, B:64:0x01dd, B:208:0x01ee, B:211:0x0202, B:244:0x021c, B:221:0x022d, B:222:0x0235, B:225:0x023b, B:227:0x0244, B:228:0x024d, B:230:0x0253, B:234:0x0260, B:238:0x0271, B:67:0x01b8, B:69:0x01c7, B:71:0x01cb, B:73:0x027c, B:76:0x0288, B:79:0x0293, B:81:0x0297, B:83:0x029d, B:85:0x02a1, B:87:0x02a5, B:92:0x02aa, B:94:0x02ad, B:96:0x02b1, B:98:0x0401, B:99:0x0407, B:101:0x040b, B:104:0x0413, B:106:0x0417, B:107:0x041d, B:108:0x042e, B:118:0x02c0, B:120:0x02ea, B:125:0x0307, B:134:0x0316, B:147:0x034b, B:150:0x0350, B:152:0x0358, B:154:0x0370, B:157:0x0373, B:158:0x0377, B:160:0x037b, B:163:0x0380, B:165:0x0388, B:167:0x03a0, B:171:0x03a5, B:173:0x03b9, B:175:0x03c2, B:189:0x03ca, B:191:0x03d2, B:193:0x03db, B:187:0x03e0, B:207:0x03fd, B:253:0x00bf, B:255:0x00c5, B:256:0x00cb, B:257:0x0103, B:258:0x0112, B:260:0x0118, B:262:0x011c, B:263:0x011f, B:266:0x0125, B:268:0x012b, B:270:0x0135, B:273:0x013d, B:275:0x0156, B:277:0x015b, B:279:0x0160, B:283:0x0166, B:285:0x016a, B:289:0x0010), top: B:3:0x0003 }] */
    /* JADX WARN: Removed duplicated region for block: B:106:0x0417 A[Catch: all -> 0x0442, TryCatch #0 {, blocks: (B:4:0x0003, B:6:0x000c, B:8:0x0012, B:12:0x001a, B:14:0x0021, B:16:0x0029, B:17:0x002b, B:18:0x005b, B:19:0x002d, B:21:0x0042, B:22:0x004c, B:24:0x0052, B:25:0x0056, B:27:0x0066, B:28:0x006a, B:30:0x0070, B:32:0x0084, B:34:0x0088, B:35:0x008e, B:37:0x0093, B:39:0x0097, B:40:0x009e, B:41:0x00a3, B:43:0x00ba, B:45:0x00cd, B:47:0x00d3, B:48:0x00d7, B:50:0x00db, B:51:0x00df, B:53:0x00e3, B:54:0x00e9, B:56:0x0184, B:58:0x018c, B:62:0x01aa, B:66:0x01b4, B:64:0x01dd, B:208:0x01ee, B:211:0x0202, B:244:0x021c, B:221:0x022d, B:222:0x0235, B:225:0x023b, B:227:0x0244, B:228:0x024d, B:230:0x0253, B:234:0x0260, B:238:0x0271, B:67:0x01b8, B:69:0x01c7, B:71:0x01cb, B:73:0x027c, B:76:0x0288, B:79:0x0293, B:81:0x0297, B:83:0x029d, B:85:0x02a1, B:87:0x02a5, B:92:0x02aa, B:94:0x02ad, B:96:0x02b1, B:98:0x0401, B:99:0x0407, B:101:0x040b, B:104:0x0413, B:106:0x0417, B:107:0x041d, B:108:0x042e, B:118:0x02c0, B:120:0x02ea, B:125:0x0307, B:134:0x0316, B:147:0x034b, B:150:0x0350, B:152:0x0358, B:154:0x0370, B:157:0x0373, B:158:0x0377, B:160:0x037b, B:163:0x0380, B:165:0x0388, B:167:0x03a0, B:171:0x03a5, B:173:0x03b9, B:175:0x03c2, B:189:0x03ca, B:191:0x03d2, B:193:0x03db, B:187:0x03e0, B:207:0x03fd, B:253:0x00bf, B:255:0x00c5, B:256:0x00cb, B:257:0x0103, B:258:0x0112, B:260:0x0118, B:262:0x011c, B:263:0x011f, B:266:0x0125, B:268:0x012b, B:270:0x0135, B:273:0x013d, B:275:0x0156, B:277:0x015b, B:279:0x0160, B:283:0x0166, B:285:0x016a, B:289:0x0010), top: B:3:0x0003 }] */
    @androidx.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized android.graphics.Bitmap A01() {
        /*
            Method dump skipped, instructions count: 1093
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0uh.A01():android.graphics.Bitmap");
    }
}
