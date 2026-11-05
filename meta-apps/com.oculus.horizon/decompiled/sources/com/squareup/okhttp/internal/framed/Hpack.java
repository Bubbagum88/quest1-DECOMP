package com.squareup.okhttp.internal.framed;

import com.facebook.FacebookSdk;
import com.facebook.tigon.iface.TigonRequest;
import com.oculus.mediaupload.io.MediaUploaderNotifications;
import com.oculus.ocms.db_schema.ConstantKt;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C05060gd;
import kotlin.C06M;
import kotlin.C06P;
import kotlin.C08540qd;
import kotlin.C0AW;
import kotlin.InterfaceC05190gs;

/* loaded from: classes2.dex */
public final class Hpack {
    public static final Map<C05060gd, Integer> NAME_TO_FIRST_INDEX;
    public static final int PREFIX_4_BITS = 15;
    public static final int PREFIX_5_BITS = 31;
    public static final int PREFIX_6_BITS = 63;
    public static final int PREFIX_7_BITS = 127;
    public static final Header[] STATIC_HEADER_TABLE;

    public static final class Reader {
        public int headerTableSizeSetting;
        public int maxDynamicTableByteCount;
        public final C0AW source;
        public final List<Header> headerList = AnonymousClass000.A0j();
        public Header[] dynamicTable = new Header[8];
        public int nextHeaderIndex = 7;
        public int headerCount = 0;
        public int dynamicTableByteCount = 0;

        private int evictToRecoverBytes(int i) {
            int i2;
            int i3 = 0;
            if (i > 0) {
                Header[] headerArr = this.dynamicTable;
                int length = headerArr.length;
                while (true) {
                    length--;
                    i2 = this.nextHeaderIndex;
                    if (length < i2 || i <= 0) {
                        break;
                    }
                    int i4 = headerArr[length].hpackSize;
                    i -= i4;
                    this.dynamicTableByteCount -= i4;
                    this.headerCount--;
                    i3++;
                }
                int i5 = i2 + 1;
                System.arraycopy(headerArr, i5, headerArr, i5 + i3, this.headerCount);
                this.nextHeaderIndex += i3;
            }
            return i3;
        }

        private boolean isStaticHeader(int i) {
            return i >= 0 && i <= Hpack.STATIC_HEADER_TABLE.length - 1;
        }

        public int readInt(int i, int i2) throws IOException {
            int i3 = i & i2;
            if (i3 < i2) {
                return i3;
            }
            int i4 = 0;
            while (true) {
                int i5 = readByte();
                if ((i5 & FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE) == 0) {
                    return i2 + (i5 << i4);
                }
                i2 += (i5 & Hpack.PREFIX_7_BITS) << i4;
                i4 += 7;
            }
        }

        private void adjustDynamicTableByteCount() {
            int i = this.maxDynamicTableByteCount;
            int i2 = this.dynamicTableByteCount;
            if (i < i2) {
                if (i == 0) {
                    clearDynamicTable();
                } else {
                    evictToRecoverBytes(i2 - i);
                }
            }
        }

        private void clearDynamicTable() {
            this.headerList.clear();
            Arrays.fill(this.dynamicTable, (Object) null);
            this.nextHeaderIndex = this.dynamicTable.length - 1;
            this.headerCount = 0;
            this.dynamicTableByteCount = 0;
        }

        private int dynamicTableIndex(int i) {
            return this.nextHeaderIndex + 1 + i;
        }

        private void insertIntoDynamicTable(int i, Header header) {
            this.headerList.add(header);
            int i2 = header.hpackSize;
            if (i != -1) {
                i2 -= this.dynamicTable[(this.nextHeaderIndex + 1) + i].hpackSize;
            }
            int i3 = this.maxDynamicTableByteCount;
            if (i2 > i3) {
                clearDynamicTable();
                return;
            }
            int iEvictToRecoverBytes = evictToRecoverBytes((this.dynamicTableByteCount + i2) - i3);
            if (i == -1) {
                int i4 = this.headerCount + 1;
                Header[] headerArr = this.dynamicTable;
                int length = headerArr.length;
                if (i4 > length) {
                    Header[] headerArr2 = new Header[length << 1];
                    System.arraycopy(headerArr, 0, headerArr2, length, length);
                    this.nextHeaderIndex = this.dynamicTable.length - 1;
                    this.dynamicTable = headerArr2;
                    headerArr = headerArr2;
                }
                int i5 = this.nextHeaderIndex;
                this.nextHeaderIndex = i5 - 1;
                headerArr[i5] = header;
                this.headerCount++;
            } else {
                this.dynamicTable[i + this.nextHeaderIndex + 1 + i + iEvictToRecoverBytes] = header;
            }
            this.dynamicTableByteCount += i2;
        }

        private int readByte() throws IOException {
            return this.source.readByte() & 255;
        }

        public List<Header> getAndResetHeaderList() {
            ArrayList arrayListA0p = C08540qd.A0p(this.headerList);
            this.headerList.clear();
            return arrayListA0p;
        }

        public void headerTableSizeSetting(int i) {
            this.headerTableSizeSetting = i;
            this.maxDynamicTableByteCount = i;
            adjustDynamicTableByteCount();
        }

        public void readHeaders() throws IOException {
            String strA00;
            while (!this.source.A2M()) {
                int i = this.source.readByte() & 255;
                if (i == 128) {
                    strA00 = "index == 0";
                } else if ((i & FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE) == 128) {
                    readIndexedHeader(readInt(i, Hpack.PREFIX_7_BITS) - 1);
                } else if (i == 64) {
                    readLiteralHeaderWithIncrementalIndexingNewName();
                } else if ((i & 64) == 64) {
                    readLiteralHeaderWithIncrementalIndexingIndexedName(readInt(i, 63) - 1);
                } else if ((i & 32) == 32) {
                    int i2 = readInt(i, 31);
                    this.maxDynamicTableByteCount = i2;
                    if (i2 < 0 || i2 > this.headerTableSizeSetting) {
                        strA00 = C003303x.A00(i2, "Invalid dynamic table size update ");
                    } else {
                        adjustDynamicTableByteCount();
                    }
                } else if (i == 16 || i == 0) {
                    readLiteralHeaderWithoutIndexingNewName();
                } else {
                    readLiteralHeaderWithoutIndexingIndexedName(readInt(i, 15) - 1);
                }
                throw AnonymousClass000.A0E(strA00);
            }
        }

        public Reader(int i, InterfaceC05190gs interfaceC05190gs) {
            this.headerTableSizeSetting = i;
            this.maxDynamicTableByteCount = i;
            this.source = new C06M(interfaceC05190gs);
        }

        private C05060gd getName(int i) {
            Header[] headerArr;
            if (isStaticHeader(i)) {
                headerArr = Hpack.STATIC_HEADER_TABLE;
            } else {
                headerArr = this.dynamicTable;
                i = this.nextHeaderIndex + 1 + (i - Hpack.STATIC_HEADER_TABLE.length);
            }
            return headerArr[i].name;
        }

        private void readIndexedHeader(int i) throws IOException {
            boolean zIsStaticHeader = isStaticHeader(i);
            Header[] headerArr = Hpack.STATIC_HEADER_TABLE;
            if (zIsStaticHeader) {
                this.headerList.add(headerArr[i]);
                return;
            }
            int length = this.nextHeaderIndex + 1 + (i - headerArr.length);
            if (length >= 0) {
                Header[] headerArr2 = this.dynamicTable;
                if (length <= headerArr2.length - 1) {
                    this.headerList.add(headerArr2[length]);
                    return;
                }
            }
            throw AnonymousClass000.A0E(C003303x.A00(i + 1, "Header index too large "));
        }

        private void readLiteralHeaderWithIncrementalIndexingIndexedName(int i) throws IOException {
            insertIntoDynamicTable(-1, new Header(getName(i), readByteString()));
        }

        private void readLiteralHeaderWithIncrementalIndexingNewName() throws IOException {
            C05060gd byteString = readByteString();
            Hpack.checkLowercase(byteString);
            insertIntoDynamicTable(-1, new Header(byteString, readByteString()));
        }

        private void readLiteralHeaderWithoutIndexingIndexedName(int i) throws IOException {
            this.headerList.add(new Header(getName(i), readByteString()));
        }

        private void readLiteralHeaderWithoutIndexingNewName() throws IOException {
            C05060gd byteString = readByteString();
            Hpack.checkLowercase(byteString);
            this.headerList.add(new Header(byteString, readByteString()));
        }

        public int maxDynamicTableByteCount() {
            return this.maxDynamicTableByteCount;
        }

        public C05060gd readByteString() throws IOException {
            int i = readByte();
            boolean zA1R = AnonymousClass000.A1R(i & FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE, FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE);
            int i2 = readInt(i, Hpack.PREFIX_7_BITS);
            return zA1R ? C05060gd.A05(Huffman.INSTANCE.decode(this.source.A6n(i2))) : this.source.A6o(i2);
        }
    }

    public static final class Writer {
        public final C06P out;

        public void writeInt(int i, int i2, int i3) throws IOException {
            int i4;
            C06P c06p = this.out;
            if (i < i2) {
                i4 = i | i3;
            } else {
                c06p.A0C(i3 | i2);
                i4 = i - i2;
                while (i4 >= 128) {
                    this.out.A0C(128 | (i4 & Hpack.PREFIX_7_BITS));
                    i4 >>>= 7;
                }
                c06p = this.out;
            }
            c06p.A0C(i4);
        }

        public Writer(C06P c06p) {
            this.out = c06p;
        }

        public void writeByteString(C05060gd c05060gd) throws IOException {
            writeInt(c05060gd.A07(), Hpack.PREFIX_7_BITS, 0);
            this.out.A0L(c05060gd);
        }

        public void writeHeaders(List<Header> list) throws IOException {
            int size = list.size();
            for (int i = 0; i < size; i++) {
                C05060gd c05060gdA0D = list.get(i).name.A0D();
                Integer num = Hpack.NAME_TO_FIRST_INDEX.get(c05060gdA0D);
                if (num != null) {
                    writeInt(num.intValue() + 1, 15, 0);
                } else {
                    this.out.A0C(0);
                    writeByteString(c05060gdA0D);
                }
                writeByteString(list.get(i).value);
            }
        }
    }

    static {
        C05060gd c05060gd = Header.TARGET_METHOD;
        C05060gd c05060gd2 = Header.TARGET_PATH;
        C05060gd c05060gd3 = Header.TARGET_SCHEME;
        C05060gd c05060gd4 = Header.RESPONSE_STATUS;
        STATIC_HEADER_TABLE = new Header[]{new Header(Header.TARGET_AUTHORITY, ""), new Header(c05060gd, TigonRequest.GET), new Header(c05060gd, TigonRequest.POST), new Header(c05060gd2, "/"), new Header(c05060gd2, "/index.html"), new Header(c05060gd3, "http"), new Header(c05060gd3, "https"), new Header(c05060gd4, "200"), new Header(c05060gd4, "204"), new Header(c05060gd4, "206"), new Header(c05060gd4, "304"), new Header(c05060gd4, "400"), new Header(c05060gd4, "404"), new Header(c05060gd4, "500"), C08540qd.A0e("accept-charset", ""), C08540qd.A0e("accept-encoding", "gzip, deflate"), C08540qd.A0e("accept-language", ""), C08540qd.A0e("accept-ranges", ""), C08540qd.A0e(MediaUploaderNotifications.ACTION_ACCEPT, ""), C08540qd.A0e("access-control-allow-origin", ""), C08540qd.A0e("age", ""), C08540qd.A0e("allow", ""), C08540qd.A0e("authorization", ""), C08540qd.A0e("cache-control", ""), C08540qd.A0e("content-disposition", ""), C08540qd.A0e("content-encoding", ""), C08540qd.A0e("content-language", ""), C08540qd.A0e("content-length", ""), C08540qd.A0e("content-location", ""), C08540qd.A0e("content-range", ""), C08540qd.A0e("content-type", ""), C08540qd.A0e("cookie", ""), C08540qd.A0e("date", ""), C08540qd.A0e(ConstantKt.colEtag, ""), C08540qd.A0e("expect", ""), C08540qd.A0e("expires", ""), C08540qd.A0e("from", ""), C08540qd.A0e("host", ""), C08540qd.A0e("if-match", ""), C08540qd.A0e("if-modified-since", ""), C08540qd.A0e("if-none-match", ""), C08540qd.A0e("if-range", ""), C08540qd.A0e("if-unmodified-since", ""), C08540qd.A0e("last-modified", ""), C08540qd.A0e("link", ""), C08540qd.A0e("location", ""), C08540qd.A0e("max-forwards", ""), C08540qd.A0e("proxy-authenticate", ""), C08540qd.A0e("proxy-authorization", ""), C08540qd.A0e("range", ""), C08540qd.A0e("referer", ""), C08540qd.A0e("refresh", ""), C08540qd.A0e("retry-after", ""), C08540qd.A0e("server", ""), C08540qd.A0e("set-cookie", ""), C08540qd.A0e("strict-transport-security", ""), C08540qd.A0e("transfer-encoding", ""), C08540qd.A0e("user-agent", ""), C08540qd.A0e("vary", ""), C08540qd.A0e("via", ""), C08540qd.A0e("www-authenticate", "")};
        NAME_TO_FIRST_INDEX = nameToFirstIndex();
    }

    public static Map<C05060gd, Integer> nameToFirstIndex() {
        Header[] headerArr = STATIC_HEADER_TABLE;
        LinkedHashMap linkedHashMap = new LinkedHashMap(headerArr.length);
        for (int i = 0; i < headerArr.length; i++) {
            if (!linkedHashMap.containsKey(headerArr[i].name)) {
                linkedHashMap.put(headerArr[i].name, Integer.valueOf(i));
            }
        }
        return Collections.unmodifiableMap(linkedHashMap);
    }

    public static C05060gd checkLowercase(C05060gd c05060gd) throws IOException {
        int iA07 = c05060gd.A07();
        for (int i = 0; i < iA07; i++) {
            byte bA06 = c05060gd.A06(i);
            if (bA06 >= 65 && bA06 <= 90) {
                throw AnonymousClass000.A0E(C003303x.A02("PROTOCOL_ERROR response malformed: mixed case name: ", c05060gd.A0A()));
            }
        }
        return c05060gd;
    }

    public static /* synthetic */ C05060gd access$100(C05060gd c05060gd) throws IOException {
        checkLowercase(c05060gd);
        return c05060gd;
    }
}
