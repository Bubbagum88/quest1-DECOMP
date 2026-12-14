package com.squareup.okhttp.internal.framed;

import com.facebook.tigon.iface.TigonRequest;
import com.oculus.accountcenter.launcher.AccountsCenterWebtaskURIBuilder;
import com.oculus.auth.service.contract.ServiceContract;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C03K;
import kotlin.C1Gd;
import kotlin.C1Ge;
import okio.Buffer;
import okio.BufferedSource;
import okio.ByteString;
import okio.RealBufferedSource;
import okio.Source;

/* loaded from: classes2.dex */
public final class Hpack {
    public static final Map<ByteString, Integer> NAME_TO_FIRST_INDEX;
    public static final int PREFIX_4_BITS = 15;
    public static final int PREFIX_5_BITS = 31;
    public static final int PREFIX_6_BITS = 63;
    public static final int PREFIX_7_BITS = 127;
    public static final Header[] STATIC_HEADER_TABLE;

    public static final class Reader {
        public int headerTableSizeSetting;
        public int maxDynamicTableByteCount;
        public final BufferedSource source;
        public final List<Header> headerList = AnonymousClass001.A0m();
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
                int readByte = readByte();
                if ((readByte & 128) == 0) {
                    return i2 + (readByte << i4);
                }
                i2 += (readByte & 127) << i4;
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
            int evictToRecoverBytes = evictToRecoverBytes((this.dynamicTableByteCount + i2) - i3);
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
                this.dynamicTable[i + this.nextHeaderIndex + 1 + i + evictToRecoverBytes] = header;
            }
            this.dynamicTableByteCount += i2;
        }

        private int readByte() throws IOException {
            return this.source.readByte() & 255;
        }

        public List<Header> getAndResetHeaderList() {
            ArrayList A07 = AnonymousClass002.A07(this.headerList);
            this.headerList.clear();
            return A07;
        }

        public void headerTableSizeSetting(int i) {
            this.headerTableSizeSetting = i;
            this.maxDynamicTableByteCount = i;
            adjustDynamicTableByteCount();
        }

        public int maxDynamicTableByteCount() {
            return this.maxDynamicTableByteCount;
        }

        public void readHeaders() throws IOException {
            String str;
            while (!this.source.exhausted()) {
                int readByte = this.source.readByte() & 255;
                if (readByte == 128) {
                    str = "index == 0";
                } else if ((readByte & 128) == 128) {
                    readIndexedHeader(readInt(readByte, 127) - 1);
                } else if (readByte == 64) {
                    readLiteralHeaderWithIncrementalIndexingNewName();
                } else if ((readByte & 64) == 64) {
                    readLiteralHeaderWithIncrementalIndexingIndexedName(readInt(readByte, 63) - 1);
                } else if ((readByte & 32) == 32) {
                    int readInt = readInt(readByte, 31);
                    this.maxDynamicTableByteCount = readInt;
                    if (readInt < 0 || readInt > this.headerTableSizeSetting) {
                        str = C03K.A03("Invalid dynamic table size update ", readInt);
                    } else {
                        adjustDynamicTableByteCount();
                    }
                } else if (readByte == 16 || readByte == 0) {
                    readLiteralHeaderWithoutIndexingNewName();
                } else {
                    readLiteralHeaderWithoutIndexingIndexedName(readInt(readByte, 15) - 1);
                }
                throw AnonymousClass001.A0J(str);
            }
        }

        public Reader(int i, Source source) {
            this.headerTableSizeSetting = i;
            this.maxDynamicTableByteCount = i;
            this.source = new RealBufferedSource(source);
        }

        private ByteString getName(int i) {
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
            boolean isStaticHeader = isStaticHeader(i);
            Header[] headerArr = Hpack.STATIC_HEADER_TABLE;
            if (isStaticHeader) {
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
            throw AnonymousClass001.A0J(C03K.A03("Header index too large ", i + 1));
        }

        private void readLiteralHeaderWithIncrementalIndexingIndexedName(int i) throws IOException {
            insertIntoDynamicTable(-1, new Header(getName(i), readByteString()));
        }

        private void readLiteralHeaderWithIncrementalIndexingNewName() throws IOException {
            ByteString readByteString = readByteString();
            Hpack.checkLowercase(readByteString);
            insertIntoDynamicTable(-1, new Header(readByteString, readByteString()));
        }

        private void readLiteralHeaderWithoutIndexingIndexedName(int i) throws IOException {
            this.headerList.add(new Header(getName(i), readByteString()));
        }

        private void readLiteralHeaderWithoutIndexingNewName() throws IOException {
            ByteString readByteString = readByteString();
            Hpack.checkLowercase(readByteString);
            this.headerList.add(new Header(readByteString, readByteString()));
        }

        public ByteString readByteString() throws IOException {
            int readByte = readByte();
            boolean A1S = AnonymousClass001.A1S(readByte & 128, 128);
            int readInt = readInt(readByte, 127);
            return A1S ? ByteString.of(Huffman.INSTANCE.decode(this.source.readByteArray(readInt))) : this.source.readByteString(readInt);
        }
    }

    public static final class Writer {
        public final Buffer out;

        public void writeInt(int i, int i2, int i3) throws IOException {
            int i4;
            Buffer buffer = this.out;
            if (i < i2) {
                i4 = i | i3;
            } else {
                buffer.writeByte(i3 | i2);
                i4 = i - i2;
                while (i4 >= 128) {
                    this.out.writeByte(128 | (i4 & 127));
                    i4 >>>= 7;
                }
                buffer = this.out;
            }
            buffer.writeByte(i4);
        }

        public Writer(Buffer buffer) {
            this.out = buffer;
        }

        public void writeByteString(ByteString byteString) throws IOException {
            writeInt(byteString.size(), 127, 0);
            this.out.write(byteString);
        }

        public void writeHeaders(List<Header> list) throws IOException {
            int size = list.size();
            for (int i = 0; i < size; i++) {
                ByteString asciiLowercase = list.get(i).name.toAsciiLowercase();
                Integer num = Hpack.NAME_TO_FIRST_INDEX.get(asciiLowercase);
                if (num != null) {
                    writeInt(num.intValue() + 1, 15, 0);
                } else {
                    this.out.writeByte(0);
                    writeByteString(asciiLowercase);
                }
                writeByteString(list.get(i).value);
            }
        }
    }

    static {
        Header[] headerArr = new Header[61];
        Header header = new Header(Header.TARGET_AUTHORITY, "");
        ByteString byteString = Header.TARGET_METHOD;
        Header header2 = new Header(byteString, TigonRequest.GET);
        Header header3 = new Header(byteString, "POST");
        ByteString byteString2 = Header.TARGET_PATH;
        Header header4 = new Header(byteString2, "/");
        Header header5 = new Header(byteString2, "/index.html");
        ByteString byteString3 = Header.TARGET_SCHEME;
        Header header6 = new Header(byteString3, "http");
        Header header7 = new Header(byteString3, AccountsCenterWebtaskURIBuilder.AC_URI_SCHEME);
        ByteString byteString4 = Header.RESPONSE_STATUS;
        System.arraycopy(new Header[]{header, header2, header3, header4, header5, header6, header7, new Header(byteString4, "200"), new Header(byteString4, "204"), new Header(byteString4, "206"), new Header(byteString4, "304"), new Header(byteString4, "400"), new Header(byteString4, "404"), new Header(byteString4, "500"), C1Ge.A0V("accept-charset", ""), C1Ge.A0V("accept-encoding", "gzip, deflate"), C1Ge.A0V("accept-language", ""), C1Ge.A0V("accept-ranges", ""), C1Ge.A0V("accept", ""), C1Ge.A0V("access-control-allow-origin", ""), C1Ge.A0V("age", ""), C1Ge.A0V("allow", ""), C1Ge.A0V("authorization", ""), C1Ge.A0V("cache-control", ""), C1Ge.A0V("content-disposition", ""), C1Ge.A0V("content-encoding", ""), C1Ge.A0V("content-language", "")}, 0, headerArr, 0, 27);
        System.arraycopy(new Header[]{C1Ge.A0V("content-length", ""), C1Ge.A0V("content-location", ""), C1Ge.A0V("content-range", ""), C1Ge.A0V("content-type", ""), C1Ge.A0V("cookie", ""), C1Ge.A0V("date", ""), C1Ge.A0V("etag", ""), C1Ge.A0V("expect", ""), C1Ge.A0V("expires", ""), C1Ge.A0V("from", ""), C1Ge.A0V("host", ""), C1Ge.A0V("if-match", ""), C1Ge.A0V("if-modified-since", ""), C1Ge.A0V("if-none-match", ""), C1Ge.A0V("if-range", ""), C1Ge.A0V("if-unmodified-since", ""), C1Ge.A0V("last-modified", ""), C1Ge.A0V(ServiceContract.FOLLOW_UP_LINK, ""), C1Ge.A0V("location", ""), C1Ge.A0V("max-forwards", ""), C1Ge.A0V("proxy-authenticate", ""), C1Ge.A0V("proxy-authorization", ""), C1Ge.A0V("range", ""), C1Ge.A0V("referer", ""), C1Ge.A0V("refresh", ""), C1Ge.A0V("retry-after", ""), C1Ge.A0V("server", "")}, 0, headerArr, 27, 27);
        System.arraycopy(new Header[]{C1Ge.A0V("set-cookie", ""), C1Ge.A0V("strict-transport-security", ""), C1Ge.A0V("transfer-encoding", ""), C1Ge.A0V("user-agent", ""), C1Ge.A0V("vary", ""), C1Ge.A0V("via", ""), C1Ge.A0V("www-authenticate", "")}, 0, headerArr, 54, 7);
        STATIC_HEADER_TABLE = headerArr;
        NAME_TO_FIRST_INDEX = nameToFirstIndex();
    }

    public static Map<ByteString, Integer> nameToFirstIndex() {
        Header[] headerArr = STATIC_HEADER_TABLE;
        LinkedHashMap linkedHashMap = new LinkedHashMap(headerArr.length);
        for (int i = 0; i < headerArr.length; i++) {
            if (!linkedHashMap.containsKey(headerArr[i].name)) {
                C1Gd.A1O(headerArr[i].name, linkedHashMap, i);
            }
        }
        return Collections.unmodifiableMap(linkedHashMap);
    }

    public static /* synthetic */ ByteString access$100(ByteString byteString) throws IOException {
        checkLowercase(byteString);
        return byteString;
    }

    public static ByteString checkLowercase(ByteString byteString) throws IOException {
        int size = byteString.size();
        for (int i = 0; i < size; i++) {
            byte b = byteString.getByte(i);
            if (b >= 65 && b <= 90) {
                throw AnonymousClass001.A0J(C03K.A05("PROTOCOL_ERROR response malformed: mixed case name: ", byteString.utf8()));
            }
        }
        return byteString;
    }
}
