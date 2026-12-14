package okio;

import X.C06910gm;
import X.C06920gn;
import java.util.AbstractList;
import java.util.List;
import java.util.RandomAccess;

/* loaded from: classes2.dex */
public final class Options extends AbstractList<ByteString> implements RandomAccess {
    public final ByteString[] byteStrings;
    public final int[] trie;

    /* JADX WARN: Code restructure failed: missing block: B:41:0x009b, code lost:
    
        continue;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static okio.Options of(okio.ByteString... r12) {
        /*
            int r0 = r12.length
            r7 = 0
            if (r0 != 0) goto L12
            okio.ByteString[] r2 = new okio.ByteString[r7]
            r0 = 2
            int[] r1 = new int[r0]
            r1 = {x00e4: FILL_ARRAY_DATA , data: [0, -1} // fill-array
            okio.Options r0 = new okio.Options
            r0.<init>(r2, r1)
            return r0
        L12:
            java.util.List r0 = java.util.Arrays.asList(r12)
            java.util.ArrayList r8 = new java.util.ArrayList
            r8.<init>(r0)
            java.util.Collections.sort(r8)
            java.util.ArrayList r11 = X.AnonymousClass000.A0i()
            r1 = 0
        L23:
            int r0 = r8.size()
            if (r1 >= r0) goto L30
            r0 = -1
            X.C06920gn.A0v(r11, r0)
            int r1 = r1 + 1
            goto L23
        L30:
            r2 = 0
        L31:
            int r0 = r8.size()
            if (r2 >= r0) goto L47
            r0 = r12[r2]
            int r1 = java.util.Collections.binarySearch(r8, r0)
            java.lang.Integer r0 = java.lang.Integer.valueOf(r2)
            r11.set(r1, r0)
            int r2 = r2 + 1
            goto L31
        L47:
            java.lang.Object r0 = r8.get(r7)
            okio.ByteString r0 = (okio.ByteString) r0
            int r0 = r0.size()
            if (r0 == 0) goto Ld6
            r5 = 0
        L54:
            int r0 = r8.size()
            if (r5 >= r0) goto L9d
            java.lang.Object r4 = r8.get(r5)
            okio.ByteString r4 = (okio.ByteString) r4
            int r6 = r5 + 1
            r3 = r6
        L63:
            int r0 = r8.size()
            if (r3 >= r0) goto L9b
            java.lang.Object r2 = r8.get(r3)
            okio.ByteString r2 = (okio.ByteString) r2
            boolean r0 = r2.startsWith(r4)
            if (r0 == 0) goto L9b
            int r1 = r2.size()
            int r0 = r4.size()
            if (r1 == r0) goto Ld9
            java.lang.Object r0 = r11.get(r3)
            int r1 = X.AnonymousClass000.A06(r0)
            java.lang.Object r0 = r11.get(r5)
            int r0 = X.AnonymousClass000.A06(r0)
            if (r1 <= r0) goto L98
            r8.remove(r3)
            r11.remove(r3)
            goto L63
        L98:
            int r3 = r3 + 1
            goto L63
        L9b:
            r5 = r6
            goto L54
        L9d:
            okio.Buffer r6 = X.C06920gn.A0d()
            r4 = 0
            int r10 = r8.size()
            r9 = r7
            buildTrieRecursive(r4, r6, r7, r8, r9, r10, r11)
            long r2 = r6.size
            r0 = 4
            long r2 = r2 / r0
            int r1 = (int) r2
            int[] r2 = new int[r1]
        Lb3:
            if (r7 >= r1) goto Lbe
            int r0 = r6.readInt()
            r2[r7] = r0
            int r7 = r7 + 1
            goto Lb3
        Lbe:
            boolean r0 = r6.exhausted()
            if (r0 == 0) goto Ld0
            java.lang.Object r1 = r12.clone()
            okio.ByteString[] r1 = (okio.ByteString[]) r1
            okio.Options r0 = new okio.Options
            r0.<init>(r1, r2)
            return r0
        Ld0:
            java.lang.AssertionError r0 = new java.lang.AssertionError
            r0.<init>()
            throw r0
        Ld6:
            java.lang.String r0 = "the empty byte string is not a supported option"
            goto Ldf
        Ld9:
            java.lang.String r0 = "duplicate option: "
            java.lang.String r0 = X.AnonymousClass000.A0O(r0, r2)
        Ldf:
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A0E(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: okio.Options.of(okio.ByteString[]):okio.Options");
    }

    public static int intCount(Buffer buffer) {
        return (int) (buffer.size / 4);
    }

    @Override // java.util.AbstractList, java.util.List
    public /* bridge */ /* synthetic */ Object get(int i) {
        return this.byteStrings[i];
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final int size() {
        return this.byteStrings.length;
    }

    public Options(ByteString[] byteStringArr, int[] iArr) {
        this.byteStrings = byteStringArr;
        this.trie = iArr;
    }

    public static void buildTrieRecursive(long j, Buffer buffer, int i, List list, int i2, int i3, List list2) {
        int i4;
        Buffer A0d;
        int i5 = i2;
        if (i5 < i3) {
            for (int i6 = i5; i6 < i3; i6++) {
                if (((ByteString) list.get(i6)).size() < i) {
                    throw new AssertionError();
                }
            }
            ByteString byteString = (ByteString) list.get(i5);
            ByteString byteString2 = (ByteString) list.get(i3 - 1);
            int i7 = -1;
            if (i == byteString.size()) {
                i7 = C06910gm.A0D(list2, i5);
                i5 = i2 + 1;
                byteString = (ByteString) list.get(i5);
            }
            if (byteString.getByte(i) != byteString2.getByte(i)) {
                int i8 = 1;
                for (int i9 = i5 + 1; i9 < i3; i9++) {
                    if (((ByteString) list.get(i9 - 1)).getByte(i) != ((ByteString) list.get(i9)).getByte(i)) {
                        i8++;
                    }
                }
                long j2 = j + ((int) (buffer.size / 4)) + 2 + (i8 << 1);
                buffer.writeInt(i8);
                buffer.writeInt(i7);
                for (int i10 = i5; i10 < i3; i10++) {
                    byte b = ((ByteString) list.get(i10)).getByte(i);
                    if (i10 == i5 || b != ((ByteString) list.get(i10 - 1)).getByte(i)) {
                        buffer.writeInt(b & 255);
                    }
                }
                A0d = C06920gn.A0d();
                while (true) {
                    int i11 = i5;
                    if (i5 >= i3) {
                        break;
                    }
                    byte b2 = ((ByteString) list.get(i5)).getByte(i);
                    int i12 = i5 + 1;
                    i5 = i12;
                    while (true) {
                        if (i5 >= i3) {
                            i5 = i3;
                            break;
                        } else if (b2 != ((ByteString) list.get(i5)).getByte(i)) {
                            break;
                        } else {
                            i5++;
                        }
                    }
                    if (i12 == i5 && i + 1 == ((ByteString) list.get(i11)).size()) {
                        buffer.writeInt(C06910gm.A0D(list2, i11));
                    } else {
                        buffer.writeInt((int) ((((int) (A0d.size / 4)) + j2) * (-1)));
                        buildTrieRecursive(j2, A0d, i + 1, list, i11, i5, list2);
                    }
                }
            } else {
                int i13 = 0;
                int min = Math.min(byteString.size(), byteString2.size());
                for (int i14 = i; i14 < min && byteString.getByte(i14) == byteString2.getByte(i14); i14++) {
                    i13++;
                }
                long j3 = 1 + j + ((int) (buffer.size / 4)) + 2 + i13;
                buffer.writeInt(-i13);
                buffer.writeInt(i7);
                int i15 = i;
                while (true) {
                    i4 = i + i13;
                    if (i15 >= i4) {
                        break;
                    }
                    buffer.writeInt(byteString.getByte(i15) & 255);
                    i15++;
                }
                if (i5 + 1 == i3) {
                    if (i4 == ((ByteString) list.get(i5)).size()) {
                        buffer.writeInt(C06910gm.A0D(list2, i5));
                        return;
                    }
                    throw new AssertionError();
                }
                A0d = C06920gn.A0d();
                buffer.writeInt((int) ((((int) (A0d.size / 4)) + j3) * (-1)));
                buildTrieRecursive(j3, A0d, i4, list, i5, i3, list2);
            }
            buffer.write(A0d, A0d.size);
            return;
        }
        throw new AssertionError();
    }

    @Override // java.util.AbstractList, java.util.List
    public ByteString get(int i) {
        return this.byteStrings[i];
    }
}
