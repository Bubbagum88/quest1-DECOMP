package okio;

import java.util.AbstractList;
import java.util.List;
import java.util.RandomAccess;

/* loaded from: classes.dex */
public final class Options extends AbstractList<ByteString> implements RandomAccess {
    final ByteString[] byteStrings;
    final int[] trie;

    private Options(ByteString[] byteStringArr, int[] iArr) {
        this.byteStrings = byteStringArr;
        this.trie = iArr;
    }

    /* JADX WARN: Code restructure failed: missing block: B:47:0x00a7, code lost:
    
        continue;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static okio.Options of(okio.ByteString... r10) {
        /*
            java.util.ArrayList r4 = new java.util.ArrayList
            java.util.List r0 = java.util.Arrays.asList(r10)
            r4.<init>(r0)
            java.util.Collections.sort(r4)
            java.util.ArrayList r7 = new java.util.ArrayList
            r7.<init>()
            r8 = 0
            r0 = 0
        L13:
            int r1 = r4.size()
            if (r0 >= r1) goto L24
            r1 = -1
            java.lang.Integer r1 = java.lang.Integer.valueOf(r1)
            r7.add(r1)
            int r0 = r0 + 1
            goto L13
        L24:
            r0 = 0
        L25:
            int r1 = r4.size()
            if (r0 >= r1) goto L3b
            r1 = r10[r0]
            int r1 = java.util.Collections.binarySearch(r4, r1)
            java.lang.Integer r2 = java.lang.Integer.valueOf(r0)
            r7.set(r1, r2)
            int r0 = r0 + 1
            goto L25
        L3b:
            java.lang.Object r0 = r4.get(r8)
            okio.ByteString r0 = (okio.ByteString) r0
            int r0 = r0.size()
            if (r0 == 0) goto Le4
            r0 = 0
        L48:
            int r1 = r4.size()
            if (r0 >= r1) goto La9
            java.lang.Object r1 = r4.get(r0)
            okio.ByteString r1 = (okio.ByteString) r1
            int r2 = r0 + 1
            r3 = r2
        L57:
            int r5 = r4.size()
            if (r3 >= r5) goto La7
            java.lang.Object r5 = r4.get(r3)
            okio.ByteString r5 = (okio.ByteString) r5
            boolean r6 = r5.startsWith(r1)
            if (r6 == 0) goto La7
            int r6 = r5.size()
            int r9 = r1.size()
            if (r6 == r9) goto L93
            java.lang.Object r5 = r7.get(r3)
            java.lang.Integer r5 = (java.lang.Integer) r5
            int r5 = r5.intValue()
            java.lang.Object r6 = r7.get(r0)
            java.lang.Integer r6 = (java.lang.Integer) r6
            int r6 = r6.intValue()
            if (r5 <= r6) goto L90
            r4.remove(r3)
            r7.remove(r3)
            goto L57
        L90:
            int r3 = r3 + 1
            goto L57
        L93:
            java.lang.IllegalArgumentException r10 = new java.lang.IllegalArgumentException
            java.lang.StringBuilder r0 = new java.lang.StringBuilder
            java.lang.String r1 = "duplicate option: "
            r0.<init>(r1)
            r0.append(r5)
            java.lang.String r0 = r0.toString()
            r10.<init>(r0)
            throw r10
        La7:
            r0 = r2
            goto L48
        La9:
            okio.Buffer r9 = new okio.Buffer
            r9.<init>()
            r0 = 0
            r3 = 0
            r5 = 0
            int r6 = r4.size()
            r2 = r9
            buildTrieRecursive(r0, r2, r3, r4, r5, r6, r7)
            int r0 = intCount(r9)
            int[] r0 = new int[r0]
        Lc0:
            int r1 = r0.length
            if (r8 >= r1) goto Lcc
            int r1 = r9.readInt()
            r0[r8] = r1
            int r8 = r8 + 1
            goto Lc0
        Lcc:
            boolean r1 = r9.exhausted()
            if (r1 == 0) goto Lde
            okio.Options r1 = new okio.Options
            java.lang.Object r10 = r10.clone()
            okio.ByteString[] r10 = (okio.ByteString[]) r10
            r1.<init>(r10, r0)
            return r1
        Lde:
            java.lang.AssertionError r10 = new java.lang.AssertionError
            r10.<init>()
            throw r10
        Le4:
            java.lang.IllegalArgumentException r10 = new java.lang.IllegalArgumentException
            java.lang.String r0 = "the empty byte string is not a supported option"
            r10.<init>(r0)
            goto Led
        Lec:
            throw r10
        Led:
            goto Lec
        */
        throw new UnsupportedOperationException("Method not decompiled: okio.Options.of(okio.ByteString[]):okio.Options");
    }

    private static void buildTrieRecursive(long j, Buffer buffer, int i, List<ByteString> list, int i2, int i3, List<Integer> list2) {
        int i4;
        int i5;
        int i6;
        Buffer buffer2;
        int i7 = i2;
        if (i7 >= i3) {
            throw new AssertionError();
        }
        for (int i8 = i7; i8 < i3; i8++) {
            if (list.get(i8).size() < i) {
                throw new AssertionError();
            }
        }
        ByteString byteString = list.get(i2);
        ByteString byteString2 = list.get(i3 - 1);
        int iIntValue = -1;
        if (i == byteString.size()) {
            iIntValue = list2.get(i7).intValue();
            i7++;
            byteString = list.get(i7);
        }
        int i9 = i7;
        if (byteString.getByte(i) != byteString2.getByte(i)) {
            int i10 = 1;
            for (int i11 = i9 + 1; i11 < i3; i11++) {
                if (list.get(i11 - 1).getByte(i) != list.get(i11).getByte(i)) {
                    i10++;
                }
            }
            long jIntCount = j + intCount(buffer) + 2 + (i10 * 2);
            buffer.writeInt(i10);
            buffer.writeInt(iIntValue);
            for (int i12 = i9; i12 < i3; i12++) {
                byte b = list.get(i12).getByte(i);
                if (i12 == i9 || b != list.get(i12 - 1).getByte(i)) {
                    buffer.writeInt(b & 255);
                }
            }
            Buffer buffer3 = new Buffer();
            int i13 = i9;
            while (i13 < i3) {
                byte b2 = list.get(i13).getByte(i);
                int i14 = i13 + 1;
                int i15 = i14;
                while (true) {
                    if (i15 >= i3) {
                        i5 = i3;
                        break;
                    } else {
                        if (b2 != list.get(i15).getByte(i)) {
                            i5 = i15;
                            break;
                        }
                        i15++;
                    }
                }
                if (i14 == i5 && i + 1 == list.get(i13).size()) {
                    buffer.writeInt(list2.get(i13).intValue());
                    i6 = i5;
                    buffer2 = buffer3;
                } else {
                    buffer.writeInt((int) ((intCount(buffer3) + jIntCount) * (-1)));
                    i6 = i5;
                    buffer2 = buffer3;
                    buildTrieRecursive(jIntCount, buffer3, i + 1, list, i13, i5, list2);
                }
                buffer3 = buffer2;
                i13 = i6;
            }
            Buffer buffer4 = buffer3;
            buffer.write(buffer4, buffer4.size);
            return;
        }
        int iMin = Math.min(byteString.size(), byteString2.size());
        int i16 = 0;
        for (int i17 = i; i17 < iMin && byteString.getByte(i17) == byteString2.getByte(i17); i17++) {
            i16++;
        }
        long jIntCount2 = 1 + j + intCount(buffer) + 2 + i16;
        buffer.writeInt(-i16);
        buffer.writeInt(iIntValue);
        int i18 = i;
        while (true) {
            i4 = i + i16;
            if (i18 >= i4) {
                break;
            }
            buffer.writeInt(byteString.getByte(i18) & 255);
            i18++;
        }
        if (i9 + 1 == i3) {
            if (i4 != list.get(i9).size()) {
                throw new AssertionError();
            }
            buffer.writeInt(list2.get(i9).intValue());
        } else {
            Buffer buffer5 = new Buffer();
            buffer.writeInt((int) ((intCount(buffer5) + jIntCount2) * (-1)));
            buildTrieRecursive(jIntCount2, buffer5, i4, list, i9, i3, list2);
            buffer.write(buffer5, buffer5.size);
        }
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final int size() {
        return this.byteStrings.length;
    }

    private static int intCount(Buffer buffer) {
        return (int) (buffer.size / 4);
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object get(int i) {
        return this.byteStrings[i];
    }
}
