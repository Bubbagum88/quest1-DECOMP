package X;

import java.io.RandomAccessFile;
import java.nio.MappedByteBuffer;
import java.nio.channels.FileChannel;
import java.nio.charset.StandardCharsets;
import java.util.HashMap;
import java.util.Iterator;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.14d, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C227614d {
    public final C14D[] A00(C227314a c227314a, RandomAccessFile randomAccessFile, long j, long j2) {
        c227314a.A08 = 3;
        AtomicInteger atomicInteger = new AtomicInteger();
        AtomicInteger atomicInteger2 = new AtomicInteger();
        try {
            randomAccessFile.seek(j);
            if (randomAccessFile.readInt() != 4) {
                return new C14D[0];
            }
            int i = randomAccessFile.readInt();
            int i2 = randomAccessFile.readInt();
            int i3 = ((int) j) + 16;
            long j3 = i - i3;
            MappedByteBuffer map = j3 > 0 ? randomAccessFile.getChannel().map(FileChannel.MapMode.READ_ONLY, i3, j3) : null;
            long j4 = i;
            long j5 = j2 - j4;
            MappedByteBuffer map2 = j5 > 0 ? randomAccessFile.getChannel().map(FileChannel.MapMode.READ_ONLY, j4, j5) : null;
            HashMap mapA0w = AnonymousClass000.A0w();
            if (map != null) {
                C14l c14l = new C14l();
                C228314o c228314o = new C228314o();
                int iLimit = (map.limit() / 12) / 3;
                if (iLimit <= 0) {
                    throw AnonymousClass000.A0V("Buffer should be greater then 0");
                }
                int i4 = iLimit * 3 * 12;
                if (map.limit() < i4) {
                    throw AbstractC10410d4.A04(map, i4);
                }
                if (map.capacity() > 0) {
                    int i5 = 0;
                    do {
                        int i6 = 0;
                        do {
                            map.position(((i5 * iLimit) + i6) * 12);
                            c14l.AJX(map);
                            if (!c14l.isEmpty()) {
                                c228314o.AJX(map);
                                int i7 = c14l.A01;
                                int i8 = c14l.A00;
                                int i9 = c228314o.A00;
                                int i10 = (1879048192 & i9) >>> 28;
                                mapA0w.put(Integer.valueOf(i9 & 268435455), new C14D(i7, i8, i10));
                                atomicInteger.addAndGet(i10);
                            }
                            i6++;
                        } while (i6 < iLimit);
                        i5++;
                    } while (i5 < 3);
                }
            }
            if (map2 != null) {
                C228114k c228114k = new C228114k();
                C227814f c227814f = new C227814f();
                int iLimit2 = (map2.limit() / 110) / 3;
                if (iLimit2 <= 0) {
                    throw AnonymousClass000.A0V("Buffer should be greater then 0");
                }
                int i11 = iLimit2 * 3 * 110;
                if (map2.limit() < i11) {
                    throw AbstractC10410d4.A04(map2, i11);
                }
                if (map2.capacity() > 0) {
                    int i12 = 0;
                    do {
                        int i13 = 0;
                        do {
                            map2.position(((i12 * iLimit2) + i13) * 110);
                            c228114k.AJX(map2);
                            if (!c228114k.isEmpty()) {
                                c227814f.AJX(map2);
                                Object objA00 = c227814f.A00();
                                if (objA00 instanceof String) {
                                    int i14 = c228114k.A01;
                                    String strA0j = AnonymousClass000.A0j(StandardCharsets.UTF_8, c227814f.A03, 0, c227814f.A01);
                                    String str = (String) objA00;
                                    C12060fs.A0P(str, 3);
                                    C14D c14d = (C14D) AnonymousClass001.A0c(mapA0w, i14);
                                    if (c14d != null) {
                                        c14d.A04(strA0j, str);
                                        atomicInteger2.incrementAndGet();
                                    }
                                } else {
                                    if (!(objA00 instanceof Integer)) {
                                        throw AnonymousClass000.A0q(AnonymousClass003.A0b("Unsupported annotation type: ", objA00));
                                    }
                                    int i15 = c228114k.A01;
                                    String strA0j2 = AnonymousClass000.A0j(StandardCharsets.UTF_8, c227814f.A03, 0, c227814f.A01);
                                    int iIntValue = ((Integer) objA00).intValue();
                                    C14D c14d2 = (C14D) AnonymousClass001.A0c(mapA0w, i15);
                                    if (c14d2 != null) {
                                        c14d2.A02(strA0j2, iIntValue);
                                        atomicInteger2.incrementAndGet();
                                    }
                                }
                            }
                            i13++;
                        } while (i13 < iLimit2);
                        i12++;
                    } while (i12 < 3);
                }
            }
            Iterator itA0z = AnonymousClass002.A0z(mapA0w);
            while (itA0z.hasNext()) {
                ((C14D) itA0z.next()).A01();
            }
            c227314a.A0B = true;
            C14D[] c14dArr = (C14D[]) mapA0w.values().toArray(new C14D[0]);
            int length = c14dArr.length;
            c227314a.A03 = length;
            if (i2 != -1) {
                c227314a.A02 = i2 - length;
            }
            C227314a.A00(c227314a, atomicInteger, atomicInteger2, length);
            int i16 = -1;
            for (C14D c14d3 : c14dArr) {
                if (i16 != c14d3.A07) {
                    c227314a.A06++;
                }
                i16 = c14d3.A07;
            }
            int i17 = 0;
            int i18 = 1;
            for (C14D c14d4 : c14dArr) {
                if (c14d4.A07 == i17) {
                    i18++;
                } else if (i17 != 0) {
                    c227314a.A02(i17, i18);
                    i18 = 1;
                }
                i17 = c14d4.A07;
            }
            c227314a.A02(i17, i18);
            return c14dArr;
        } catch (Throwable th) {
            c227314a.A01();
            c227314a.A0B = false;
            th.getMessage();
            return new C14D[0];
        }
    }
}
