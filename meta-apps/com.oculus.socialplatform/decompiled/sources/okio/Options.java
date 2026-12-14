package okio;

import java.util.AbstractList;
import java.util.List;
import java.util.RandomAccess;
import kotlin.AnonymousClass001;

/* loaded from: classes.dex */
public final class Options extends AbstractList<ByteString> implements RandomAccess {
    public final ByteString[] byteStrings;
    public final int[] trie;

    /* JADX WARN: Code restructure failed: missing block: B:40:0x0096, code lost:
    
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
            r1 = {x00e2: FILL_ARRAY_DATA , data: [0, -1} // fill-array
            okio.Options r0 = new okio.Options
            r0.<init>(r2, r1)
            return r0
        L12:
            java.util.List r0 = java.util.Arrays.asList(r12)
            java.util.ArrayList r8 = kotlin.AnonymousClass002.A07(r0)
            java.util.Collections.sort(r8)
            java.util.ArrayList r11 = kotlin.AnonymousClass001.A0m()
            r1 = 0
        L22:
            int r0 = r8.size()
            if (r1 >= r0) goto L33
            r0 = -1
            java.lang.Integer r0 = java.lang.Integer.valueOf(r0)
            r11.add(r0)
            int r1 = r1 + 1
            goto L22
        L33:
            r2 = 0
        L34:
            int r0 = r8.size()
            if (r2 >= r0) goto L4a
            r0 = r12[r2]
            int r1 = java.util.Collections.binarySearch(r8, r0)
            java.lang.Integer r0 = java.lang.Integer.valueOf(r2)
            r11.set(r1, r0)
            int r2 = r2 + 1
            goto L34
        L4a:
            java.lang.Object r0 = r8.get(r7)
            okio.ByteString r0 = (okio.ByteString) r0
            int r0 = r0.size()
            if (r0 == 0) goto Ldb
            r6 = 0
        L57:
            int r0 = r8.size()
            if (r6 >= r0) goto La3
            java.lang.Object r5 = r8.get(r6)
            okio.ByteString r5 = (okio.ByteString) r5
            int r4 = r6 + 1
            r3 = r4
        L66:
            int r0 = r8.size()
            if (r3 >= r0) goto L96
            java.lang.Object r2 = r8.get(r3)
            okio.ByteString r2 = (okio.ByteString) r2
            boolean r0 = r2.startsWith(r5)
            if (r0 == 0) goto L96
            int r1 = r2.size()
            int r0 = r5.size()
            if (r1 == r0) goto L98
            int r1 = kotlin.AnonymousClass001.A06(r11, r3)
            int r0 = kotlin.AnonymousClass001.A06(r11, r6)
            if (r1 <= r0) goto L93
            r8.remove(r3)
            r11.remove(r3)
            goto L66
        L93:
            int r3 = r3 + 1
            goto L66
        L96:
            r6 = r4
            goto L57
        L98:
            java.lang.String r0 = "duplicate option: "
            java.lang.String r0 = kotlin.AnonymousClass001.A0Y(r0, r2)
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass001.A0M(r0)
            throw r0
        La3:
            okio.Buffer r6 = kotlin.AnonymousClass001.A12()
            r4 = 0
            int r10 = r8.size()
            r9 = r7
            buildTrieRecursive(r4, r6, r7, r8, r9, r10, r11)
            long r2 = r6.size
            r0 = 4
            long r2 = r2 / r0
            int r1 = (int) r2
            int[] r2 = new int[r1]
        Lb9:
            if (r7 >= r1) goto Lc4
            int r0 = r6.readInt()
            r2[r7] = r0
            int r7 = r7 + 1
            goto Lb9
        Lc4:
            boolean r0 = r6.exhausted()
            if (r0 == 0) goto Ld6
            java.lang.Object r1 = r12.clone()
            okio.ByteString[] r1 = (okio.ByteString[]) r1
            okio.Options r0 = new okio.Options
            r0.<init>(r1, r2)
            return r0
        Ld6:
            java.lang.AssertionError r0 = kotlin.AnonymousClass001.A0K()
            throw r0
        Ldb:
            java.lang.String r0 = "the empty byte string is not a supported option"
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass001.A0M(r0)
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

    public static void buildTrieRecursive(long j, Buffer buffer, int i, List<ByteString> list, int i2, int i3, List<Integer> list2) {
        int i4;
        Buffer A12;
        int i5 = i2;
        if (i5 < i3) {
            int i6 = i5;
            while (true) {
                if (i6 < i3) {
                    if (list.get(i6).size() < i) {
                        break;
                    } else {
                        i6++;
                    }
                } else {
                    ByteString byteString = list.get(i5);
                    ByteString byteString2 = list.get(i3 - 1);
                    int i7 = -1;
                    if (i == byteString.size()) {
                        i7 = AnonymousClass001.A06(list2, i5);
                        i5 = i2 + 1;
                        byteString = list.get(i5);
                    }
                    if (byteString.getByte(i) != byteString2.getByte(i)) {
                        int i8 = 1;
                        for (int i9 = i5 + 1; i9 < i3; i9++) {
                            if (list.get(i9 - 1).getByte(i) != list.get(i9).getByte(i)) {
                                i8++;
                            }
                        }
                        long j2 = j + ((int) (buffer.size / 4)) + 2 + (i8 << 1);
                        buffer.writeInt(i8);
                        buffer.writeInt(i7);
                        for (int i10 = i5; i10 < i3; i10++) {
                            byte b = list.get(i10).getByte(i);
                            if (i10 == i5 || b != list.get(i10 - 1).getByte(i)) {
                                buffer.writeInt(b & 255);
                            }
                        }
                        A12 = AnonymousClass001.A12();
                        while (true) {
                            int i11 = i5;
                            if (i5 >= i3) {
                                break;
                            }
                            byte b2 = list.get(i5).getByte(i);
                            int i12 = i5 + 1;
                            i5 = i12;
                            while (true) {
                                if (i5 >= i3) {
                                    i5 = i3;
                                    break;
                                } else if (b2 != list.get(i5).getByte(i)) {
                                    break;
                                } else {
                                    i5++;
                                }
                            }
                            if (i12 == i5 && i + 1 == list.get(i11).size()) {
                                buffer.writeInt(AnonymousClass001.A06(list2, i11));
                            } else {
                                buffer.writeInt((int) ((((int) (A12.size / 4)) + j2) * (-1)));
                                buildTrieRecursive(j2, A12, i + 1, list, i11, i5, list2);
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
                            if (i4 == list.get(i5).size()) {
                                buffer.writeInt(AnonymousClass001.A06(list2, i5));
                                return;
                            }
                        } else {
                            A12 = AnonymousClass001.A12();
                            buffer.writeInt((int) ((((int) (A12.size / 4)) + j3) * (-1)));
                            buildTrieRecursive(j3, A12, i4, list, i5, i3, list2);
                        }
                    }
                    buffer.write(A12, A12.size);
                    return;
                }
            }
        }
        throw AnonymousClass001.A0K();
    }

    @Override // java.util.AbstractList, java.util.List
    public ByteString get(int i) {
        return this.byteStrings[i];
    }
}
