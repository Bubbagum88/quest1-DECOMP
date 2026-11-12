package com.squareup.okhttp.internal.framed;

import com.facebook.tigon.iface.TigonRequest;
import com.oculus.appmanager.installer.service.InstallerServiceDownloadHelper;
import com.oculus.auth.service.contract.ServiceContract;
import com.oculus.ocms.db_schema.ConstantKt;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C09i;
import kotlin.C09n;
import kotlin.C0Gn;
import kotlin.C0YC;
import kotlin.C0YJ;

/* loaded from: classes.dex */
public final class Hpack {
    public static final Map<C0YJ, Integer> NAME_TO_FIRST_INDEX;
    public static final int PREFIX_4_BITS = 15;
    public static final int PREFIX_5_BITS = 31;
    public static final int PREFIX_6_BITS = 63;
    public static final int PREFIX_7_BITS = 127;
    public static final Header[] STATIC_HEADER_TABLE;

    public static final class Reader {
        public int headerTableSizeSetting;
        public int maxDynamicTableByteCount;
        public final C0Gn source;
        public final List<Header> headerList = AnonymousClass000.A0c();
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
                if ((i5 & 128) == 0) {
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
            ArrayList arrayList = new ArrayList(this.headerList);
            this.headerList.clear();
            return arrayList;
        }

        public void headerTableSizeSetting(int i) {
            this.headerTableSizeSetting = i;
            this.maxDynamicTableByteCount = i;
            adjustDynamicTableByteCount();
        }

        public void readHeaders() throws IOException {
            String strA05;
            while (!this.source.A2H()) {
                int i = this.source.readByte() & 255;
                if (i == 128) {
                    strA05 = "index == 0";
                } else if ((i & 128) == 128) {
                    readIndexedHeader(readInt(i, Hpack.PREFIX_7_BITS) - 1);
                } else if (i == 64) {
                    readLiteralHeaderWithIncrementalIndexingNewName();
                } else if ((i & 64) == 64) {
                    readLiteralHeaderWithIncrementalIndexingIndexedName(readInt(i, 63) - 1);
                } else if ((i & 32) == 32) {
                    int i2 = readInt(i, 31);
                    this.maxDynamicTableByteCount = i2;
                    if (i2 < 0 || i2 > this.headerTableSizeSetting) {
                        strA05 = AnonymousClass008.A05("Invalid dynamic table size update ", i2);
                    } else {
                        adjustDynamicTableByteCount();
                    }
                } else if (i == 16 || i == 0) {
                    readLiteralHeaderWithoutIndexingNewName();
                } else {
                    readLiteralHeaderWithoutIndexingIndexedName(readInt(i, 15) - 1);
                }
                throw AnonymousClass000.A0D(strA05);
            }
        }

        public Reader(int i, C0YC c0yc) {
            this.headerTableSizeSetting = i;
            this.maxDynamicTableByteCount = i;
            this.source = new C09i(c0yc);
        }

        private C0YJ getName(int i) {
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
            throw AnonymousClass000.A0D(AnonymousClass008.A05("Header index too large ", i + 1));
        }

        private void readLiteralHeaderWithIncrementalIndexingIndexedName(int i) throws IOException {
            insertIntoDynamicTable(-1, new Header(getName(i), readByteString()));
        }

        private void readLiteralHeaderWithIncrementalIndexingNewName() throws IOException {
            C0YJ byteString = readByteString();
            Hpack.checkLowercase(byteString);
            insertIntoDynamicTable(-1, new Header(byteString, readByteString()));
        }

        private void readLiteralHeaderWithoutIndexingIndexedName(int i) throws IOException {
            this.headerList.add(new Header(getName(i), readByteString()));
        }

        private void readLiteralHeaderWithoutIndexingNewName() throws IOException {
            C0YJ byteString = readByteString();
            Hpack.checkLowercase(byteString);
            this.headerList.add(new Header(byteString, readByteString()));
        }

        public int maxDynamicTableByteCount() {
            return this.maxDynamicTableByteCount;
        }

        public C0YJ readByteString() throws IOException {
            int i = readByte();
            boolean zA1F = AnonymousClass000.A1F(i & 128, 128);
            int i2 = readInt(i, Hpack.PREFIX_7_BITS);
            return zA1F ? C0YJ.A05(Huffman.INSTANCE.decode(this.source.A5O(i2))) : this.source.A5P(i2);
        }
    }

    public static final class Writer {
        public final C09n out;

        public void writeInt(int i, int i2, int i3) throws IOException {
            int i4;
            C09n c09n = this.out;
            if (i < i2) {
                i4 = i | i3;
            } else {
                c09n.A0B(i3 | i2);
                i4 = i - i2;
                while (i4 >= 128) {
                    this.out.A0B(128 | (i4 & Hpack.PREFIX_7_BITS));
                    i4 >>>= 7;
                }
                c09n = this.out;
            }
            c09n.A0B(i4);
        }

        public Writer(C09n c09n) {
            this.out = c09n;
        }

        public void writeByteString(C0YJ c0yj) throws IOException {
            writeInt(c0yj.A07(), Hpack.PREFIX_7_BITS, 0);
            c0yj.A0F(this.out);
        }

        public void writeHeaders(List<Header> list) throws IOException {
            int size = list.size();
            for (int i = 0; i < size; i++) {
                C0YJ c0yjA0D = list.get(i).name.A0D();
                Integer num = Hpack.NAME_TO_FIRST_INDEX.get(c0yjA0D);
                if (num != null) {
                    writeInt(num.intValue() + 1, 15, 0);
                } else {
                    this.out.A0B(0);
                    writeByteString(c0yjA0D);
                }
                writeByteString(list.get(i).value);
            }
        }
    }

    static {
        C0YJ c0yj = Header.TARGET_METHOD;
        C0YJ c0yj2 = Header.TARGET_PATH;
        C0YJ c0yj3 = Header.TARGET_SCHEME;
        C0YJ c0yj4 = Header.RESPONSE_STATUS;
        STATIC_HEADER_TABLE = new Header[]{new Header(Header.TARGET_AUTHORITY, ""), new Header(c0yj, TigonRequest.GET), new Header(c0yj, "POST"), new Header(c0yj2, "/"), new Header(c0yj2, "/index.html"), new Header(c0yj3, "http"), new Header(c0yj3, InstallerServiceDownloadHelper.HTTPS_CHANNEL), new Header(c0yj4, "200"), new Header(c0yj4, "204"), new Header(c0yj4, "206"), new Header(c0yj4, "304"), new Header(c0yj4, "400"), new Header(c0yj4, "404"), new Header(c0yj4, "500"), AnonymousClass000.A0B("accept-charset", ""), AnonymousClass000.A0B("accept-encoding", "gzip, deflate"), AnonymousClass000.A0B("accept-language", ""), AnonymousClass000.A0B("accept-ranges", ""), AnonymousClass000.A0B("accept", ""), AnonymousClass000.A0B("access-control-allow-origin", ""), AnonymousClass000.A0B("age", ""), AnonymousClass000.A0B("allow", ""), AnonymousClass000.A0B("authorization", ""), AnonymousClass000.A0B("cache-control", ""), AnonymousClass000.A0B("content-disposition", ""), AnonymousClass000.A0B("content-encoding", ""), AnonymousClass000.A0B("content-language", ""), AnonymousClass000.A0B("content-length", ""), AnonymousClass000.A0B("content-location", ""), AnonymousClass000.A0B("content-range", ""), AnonymousClass000.A0B("content-type", ""), AnonymousClass000.A0B("cookie", ""), AnonymousClass000.A0B("date", ""), AnonymousClass000.A0B(ConstantKt.colEtag, ""), AnonymousClass000.A0B("expect", ""), AnonymousClass000.A0B("expires", ""), AnonymousClass000.A0B("from", ""), AnonymousClass000.A0B("host", ""), AnonymousClass000.A0B("if-match", ""), AnonymousClass000.A0B("if-modified-since", ""), AnonymousClass000.A0B("if-none-match", ""), AnonymousClass000.A0B("if-range", ""), AnonymousClass000.A0B("if-unmodified-since", ""), AnonymousClass000.A0B("last-modified", ""), AnonymousClass000.A0B(ServiceContract.FOLLOW_UP_LINK, ""), AnonymousClass000.A0B("location", ""), AnonymousClass000.A0B("max-forwards", ""), AnonymousClass000.A0B("proxy-authenticate", ""), AnonymousClass000.A0B("proxy-authorization", ""), AnonymousClass000.A0B("range", ""), AnonymousClass000.A0B("referer", ""), AnonymousClass000.A0B("refresh", ""), AnonymousClass000.A0B("retry-after", ""), AnonymousClass000.A0B("server", ""), AnonymousClass000.A0B("set-cookie", ""), AnonymousClass000.A0B("strict-transport-security", ""), AnonymousClass000.A0B("transfer-encoding", ""), AnonymousClass000.A0B("user-agent", ""), AnonymousClass000.A0B("vary", ""), AnonymousClass000.A0B("via", ""), AnonymousClass000.A0B("www-authenticate", "")};
        NAME_TO_FIRST_INDEX = nameToFirstIndex();
    }

    public static Map<C0YJ, Integer> nameToFirstIndex() {
        Header[] headerArr = STATIC_HEADER_TABLE;
        LinkedHashMap linkedHashMap = new LinkedHashMap(headerArr.length);
        for (int i = 0; i < headerArr.length; i++) {
            if (!linkedHashMap.containsKey(headerArr[i].name)) {
                linkedHashMap.put(headerArr[i].name, Integer.valueOf(i));
            }
        }
        return Collections.unmodifiableMap(linkedHashMap);
    }

    public static C0YJ checkLowercase(C0YJ c0yj) throws IOException {
        int iA07 = c0yj.A07();
        for (int i = 0; i < iA07; i++) {
            byte bA06 = c0yj.A06(i);
            if (bA06 >= 65 && bA06 <= 90) {
                throw AnonymousClass000.A0D(AnonymousClass000.A0Q(c0yj.A0A(), AnonymousClass000.A0X("PROTOCOL_ERROR response malformed: mixed case name: ")));
            }
        }
        return c0yj;
    }

    public static /* synthetic */ C0YJ access$100(C0YJ c0yj) throws IOException {
        checkLowercase(c0yj);
        return c0yj;
    }
}
