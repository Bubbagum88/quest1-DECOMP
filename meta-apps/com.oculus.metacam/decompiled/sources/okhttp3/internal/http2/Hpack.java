package okhttp3.internal.http2;

import com.facebook.common.build.config.BuildConfig;
import com.facebook.proxygen.HTTPTransportCallback;
import com.facebook.tigon.iface.TigonRequest;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import okhttp3.internal.Util;
import okhttp3.internal.http2.Huffman;
import okio.Buffer;
import okio.BufferedSource;
import okio.ByteString;
import okio.RealBufferedSource;
import okio.Source;

/* loaded from: classes.dex */
public final class Hpack {
    public static final Map<ByteString, Integer> NAME_TO_FIRST_INDEX;
    public static final Header[] STATIC_HEADER_TABLE;

    public static final class Reader {
        public final int headerTableSizeSetting;
        public int maxDynamicTableByteCount;
        public final BufferedSource source;
        public final List<Header> headerList = new ArrayList();
        public Header[] dynamicTable = new Header[8];
        public int nextHeaderIndex = 8 - 1;
        public int headerCount = 0;
        public int dynamicTableByteCount = 0;

        public Reader(int i, Source source) {
            this.headerTableSizeSetting = i;
            this.maxDynamicTableByteCount = i;
            this.source = new RealBufferedSource(source);
        }

        private void clearDynamicTable() {
            Arrays.fill(this.dynamicTable, (Object) null);
            this.nextHeaderIndex = this.dynamicTable.length - 1;
            this.headerCount = 0;
            this.dynamicTableByteCount = 0;
        }

        private int dynamicTableIndex(int i) {
            return this.nextHeaderIndex + 1 + i;
        }

        private int evictToRecoverBytes(int i) {
            int i2;
            int i3 = 0;
            if (i > 0) {
                Header[] headerArr = this.dynamicTable;
                int length = headerArr.length - 1;
                while (true) {
                    i2 = this.nextHeaderIndex;
                    if (length < i2 || i <= 0) {
                        break;
                    }
                    int i4 = headerArr[length].hpackSize;
                    i -= i4;
                    this.dynamicTableByteCount -= i4;
                    this.headerCount--;
                    i3++;
                    length--;
                }
                int i5 = i2 + 1;
                System.arraycopy(headerArr, i5, headerArr, i5 + i3, this.headerCount);
                this.nextHeaderIndex += i3;
            }
            return i3;
        }

        private ByteString getName(int i) {
            if (isStaticHeader(i)) {
                return Hpack.STATIC_HEADER_TABLE[i].name;
            }
            return this.dynamicTable[this.nextHeaderIndex + 1 + (i - Hpack.STATIC_HEADER_TABLE.length)].name;
        }

        private void insertIntoDynamicTable(int i, Header header) {
            this.headerList.add(header);
            int i2 = header.hpackSize;
            if (i != -1) {
                i2 -= this.dynamicTable[dynamicTableIndex(i)].hpackSize;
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
                    Header[] headerArr2 = new Header[length * 2];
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
                this.dynamicTable[i + dynamicTableIndex(i) + evictToRecoverBytes] = header;
            }
            this.dynamicTableByteCount += i2;
        }

        private boolean isStaticHeader(int i) {
            return i >= 0 && i <= Hpack.STATIC_HEADER_TABLE.length - 1;
        }

        private int readByte() throws IOException {
            return this.source.readByte() & 255;
        }

        public ByteString readByteString() throws IOException {
            int readByte = readByte();
            boolean z = (readByte & HTTPTransportCallback.BODY_BYTES_RECEIVED) == 128;
            int readInt = readInt(readByte, 127);
            if (z) {
                Huffman huffman = Huffman.INSTANCE;
                byte[] readByteArray = this.source.readByteArray(readInt);
                ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
                Huffman.Node node = huffman.root;
                Huffman.Node node2 = node;
                int i = 0;
                int i2 = 0;
                for (byte b : readByteArray) {
                    i = (i << 8) | (b & 255);
                    i2 += 8;
                    while (i2 >= 8) {
                        node2 = node2.children[(i >>> (i2 - 8)) & 255];
                        if (node2.children == null) {
                            byteArrayOutputStream.write(node2.symbol);
                            i2 -= node2.terminalBits;
                            node2 = node;
                        } else {
                            i2 -= 8;
                        }
                    }
                }
                while (i2 > 0) {
                    Huffman.Node node3 = node2.children[(i << (8 - i2)) & 255];
                    if (node3.children != null || node3.terminalBits > i2) {
                        break;
                    }
                    byteArrayOutputStream.write(node3.symbol);
                    i2 -= node3.terminalBits;
                    node2 = node;
                }
                return ByteString.of(byteArrayOutputStream.toByteArray());
            }
            return this.source.readByteString(readInt);
        }

        public void readHeaders() throws IOException {
            int readInt;
            while (true) {
                BufferedSource bufferedSource = this.source;
                if (bufferedSource.exhausted()) {
                    return;
                }
                int readByte = bufferedSource.readByte() & 255;
                if (readByte == 128) {
                    throw new IOException("index == 0");
                }
                if ((readByte & HTTPTransportCallback.BODY_BYTES_RECEIVED) == 128) {
                    readIndexedHeader(readInt(readByte, 127) - 1);
                } else if (readByte == 64) {
                    ByteString readByteString = readByteString();
                    Hpack.checkLowercase(readByteString);
                    insertIntoDynamicTable(-1, new Header(readByteString, readByteString()));
                } else if ((readByte & 64) == 64) {
                    insertIntoDynamicTable(-1, new Header(getName(readInt(readByte, 63) - 1), readByteString()));
                } else if ((readByte & 32) == 32) {
                    readInt = readInt(readByte, 31);
                    this.maxDynamicTableByteCount = readInt;
                    if (readInt < 0 || readInt > this.headerTableSizeSetting) {
                        break;
                    }
                    int i = this.dynamicTableByteCount;
                    if (readInt < i) {
                        if (readInt == 0) {
                            clearDynamicTable();
                        } else {
                            evictToRecoverBytes(i - readInt);
                        }
                    }
                } else if (readByte != 16 && readByte != 0) {
                    this.headerList.add(new Header(getName(readInt(readByte, 15) - 1), readByteString()));
                } else {
                    ByteString readByteString2 = readByteString();
                    Hpack.checkLowercase(readByteString2);
                    this.headerList.add(new Header(readByteString2, readByteString()));
                }
            }
            throw new IOException("Invalid dynamic table size update " + readInt);
        }

        private void readIndexedHeader(int i) throws IOException {
            if (isStaticHeader(i)) {
                this.headerList.add(Hpack.STATIC_HEADER_TABLE[i]);
                return;
            }
            int length = this.nextHeaderIndex + 1 + (i - Hpack.STATIC_HEADER_TABLE.length);
            if (length >= 0) {
                Header[] headerArr = this.dynamicTable;
                if (length <= headerArr.length - 1) {
                    this.headerList.add(headerArr[length]);
                    return;
                }
            }
            throw new IOException("Header index too large " + (i + 1));
        }

        public int readInt(int i, int i2) throws IOException {
            int i3 = i & i2;
            if (i3 < i2) {
                return i3;
            }
            int i4 = 0;
            while (true) {
                int readByte = readByte();
                if ((readByte & HTTPTransportCallback.BODY_BYTES_RECEIVED) == 0) {
                    return i2 + (readByte << i4);
                }
                i2 += (readByte & 127) << i4;
                i4 += 7;
            }
        }
    }

    public static final class Writer {
        public boolean emitDynamicTableSizeUpdate;
        public final Buffer out;
        public int smallestHeaderTableSizeSetting = Integer.MAX_VALUE;
        public Header[] dynamicTable = new Header[8];
        public int nextHeaderIndex = 8 - 1;
        public int headerCount = 0;
        public int dynamicTableByteCount = 0;
        public int headerTableSizeSetting = 4096;
        public int maxDynamicTableByteCount = 4096;
        public final boolean useCompression = true;

        public Writer(Buffer buffer) {
            this.out = buffer;
        }

        public static void clearDynamicTable(Writer writer) {
            Arrays.fill(writer.dynamicTable, (Object) null);
            writer.nextHeaderIndex = writer.dynamicTable.length - 1;
            writer.headerCount = 0;
            writer.dynamicTableByteCount = 0;
        }

        public static int evictToRecoverBytes(Writer writer, int i) {
            int i2;
            int i3 = 0;
            if (i > 0) {
                Header[] headerArr = writer.dynamicTable;
                int length = headerArr.length - 1;
                while (true) {
                    i2 = writer.nextHeaderIndex;
                    if (length < i2 || i <= 0) {
                        break;
                    }
                    int i4 = headerArr[length].hpackSize;
                    i -= i4;
                    writer.dynamicTableByteCount -= i4;
                    writer.headerCount--;
                    i3++;
                    length--;
                }
                int i5 = i2 + 1;
                System.arraycopy(headerArr, i5, headerArr, i5 + i3, writer.headerCount);
                Header[] headerArr2 = writer.dynamicTable;
                int i6 = writer.nextHeaderIndex + 1;
                Arrays.fill(headerArr2, i6, i6 + i3, (Object) null);
                writer.nextHeaderIndex += i3;
            }
            return i3;
        }

        private void insertIntoDynamicTable(Header header) {
            int i = header.hpackSize;
            int i2 = this.maxDynamicTableByteCount;
            if (i > i2) {
                clearDynamicTable(this);
                return;
            }
            evictToRecoverBytes(this, (this.dynamicTableByteCount + i) - i2);
            int i3 = this.headerCount + 1;
            Header[] headerArr = this.dynamicTable;
            int length = headerArr.length;
            if (i3 > length) {
                Header[] headerArr2 = new Header[length * 2];
                System.arraycopy(headerArr, 0, headerArr2, length, length);
                this.nextHeaderIndex = this.dynamicTable.length - 1;
                this.dynamicTable = headerArr2;
                headerArr = headerArr2;
            }
            int i4 = this.nextHeaderIndex;
            this.nextHeaderIndex = i4 - 1;
            headerArr[i4] = header;
            this.headerCount++;
            this.dynamicTableByteCount += i;
        }

        public void writeByteString(ByteString byteString) throws IOException {
            int size;
            if (this.useCompression) {
                long j = 0;
                int i = 0;
                while (true) {
                    size = byteString.size();
                    if (i >= size) {
                        break;
                    }
                    j += Huffman.CODE_LENGTHS[byteString.getByte(i) & 255];
                    i++;
                }
                if (((int) ((j + 7) >> 3)) < size) {
                    Buffer buffer = new Buffer();
                    long j2 = 0;
                    int i2 = 0;
                    for (int i3 = 0; i3 < byteString.size(); i3++) {
                        int i4 = byteString.getByte(i3) & 255;
                        int i5 = Huffman.CODES[i4];
                        byte b = Huffman.CODE_LENGTHS[i4];
                        j2 = (j2 << b) | i5;
                        i2 += b;
                        while (i2 >= 8) {
                            i2 -= 8;
                            buffer.writeByte((int) (j2 >> i2));
                        }
                    }
                    if (i2 > 0) {
                        buffer.writeByte((int) ((255 >>> i2) | (j2 << (8 - i2))));
                    }
                    ByteString readByteString = buffer.readByteString();
                    writeInt(readByteString.size(), 127, HTTPTransportCallback.BODY_BYTES_RECEIVED);
                    this.out.write(readByteString);
                    return;
                }
            }
            writeInt(byteString.size(), 127, 0);
            this.out.write(byteString);
        }

        public void writeHeaders(List<Header> list) throws IOException {
            int i;
            int i2;
            if (this.emitDynamicTableSizeUpdate) {
                int i3 = this.smallestHeaderTableSizeSetting;
                if (i3 < this.maxDynamicTableByteCount) {
                    writeInt(i3, 31, 32);
                }
                this.emitDynamicTableSizeUpdate = false;
                this.smallestHeaderTableSizeSetting = Integer.MAX_VALUE;
                writeInt(this.maxDynamicTableByteCount, 31, 32);
            }
            int size = list.size();
            for (int i4 = 0; i4 < size; i4++) {
                Header header = list.get(i4);
                ByteString asciiLowercase = header.name.toAsciiLowercase();
                ByteString byteString = header.value;
                Integer num = Hpack.NAME_TO_FIRST_INDEX.get(asciiLowercase);
                if (num != null) {
                    i = num.intValue() + 1;
                    if (i > 1 && i < 8) {
                        Header[] headerArr = Hpack.STATIC_HEADER_TABLE;
                        if (Util.equal(headerArr[i - 1].value, byteString)) {
                            i2 = i;
                        } else if (Util.equal(headerArr[i].value, byteString)) {
                            i2 = i;
                            i++;
                        }
                    }
                    i2 = i;
                    i = -1;
                } else {
                    i = -1;
                    i2 = -1;
                }
                if (i == -1) {
                    int i5 = this.nextHeaderIndex + 1;
                    int length = this.dynamicTable.length;
                    while (true) {
                        if (i5 >= length) {
                            break;
                        }
                        if (Util.equal(this.dynamicTable[i5].name, asciiLowercase)) {
                            if (Util.equal(this.dynamicTable[i5].value, byteString)) {
                                i = Hpack.STATIC_HEADER_TABLE.length + (i5 - this.nextHeaderIndex);
                                break;
                            } else if (i2 == -1) {
                                i2 = (i5 - this.nextHeaderIndex) + Hpack.STATIC_HEADER_TABLE.length;
                            }
                        }
                        i5++;
                    }
                }
                if (i != -1) {
                    writeInt(i, 127, HTTPTransportCallback.BODY_BYTES_RECEIVED);
                } else if (i2 == -1) {
                    this.out.writeByte(64);
                    writeByteString(asciiLowercase);
                    writeByteString(byteString);
                    insertIntoDynamicTable(header);
                } else {
                    ByteString byteString2 = Header.PSEUDO_PREFIX;
                    if (asciiLowercase.rangeEquals(0, byteString2, 0, byteString2.size()) && !Header.TARGET_AUTHORITY.equals(asciiLowercase)) {
                        writeInt(i2, 15, 0);
                        writeByteString(byteString);
                    } else {
                        writeInt(i2, 63, 64);
                        writeByteString(byteString);
                        insertIntoDynamicTable(header);
                    }
                }
            }
        }

        public void writeInt(int i, int i2, int i3) {
            if (i < i2) {
                this.out.writeByte(i | i3);
                return;
            }
            Buffer buffer = this.out;
            buffer.writeByte(i3 | i2);
            int i4 = i - i2;
            while (i4 >= 128) {
                buffer.writeByte(128 | (i4 & 127));
                i4 >>>= 7;
            }
            buffer.writeByte(i4);
        }
    }

    static {
        ByteString byteString = Header.TARGET_METHOD;
        ByteString byteString2 = Header.TARGET_PATH;
        ByteString byteString3 = Header.TARGET_SCHEME;
        ByteString byteString4 = Header.RESPONSE_STATUS;
        Header[] headerArr = {new Header(Header.TARGET_AUTHORITY, ""), new Header(byteString, TigonRequest.GET), new Header(byteString, TigonRequest.POST), new Header(byteString2, "/"), new Header(byteString2, "/index.html"), new Header(byteString3, BuildConfig.HTTP_SCHEME), new Header(byteString3, BuildConfig.HTTPS_SCHEME), new Header(byteString4, "200"), new Header(byteString4, "204"), new Header(byteString4, "206"), new Header(byteString4, "304"), new Header(byteString4, "400"), new Header(byteString4, "404"), new Header(byteString4, "500"), new Header("accept-charset", ""), new Header("accept-encoding", "gzip, deflate"), new Header("accept-language", ""), new Header("accept-ranges", ""), new Header("accept", ""), new Header("access-control-allow-origin", ""), new Header("age", ""), new Header("allow", ""), new Header("authorization", ""), new Header("cache-control", ""), new Header("content-disposition", ""), new Header("content-encoding", ""), new Header("content-language", ""), new Header("content-length", ""), new Header("content-location", ""), new Header("content-range", ""), new Header("content-type", ""), new Header("cookie", ""), new Header("date", ""), new Header("etag", ""), new Header("expect", ""), new Header("expires", ""), new Header("from", ""), new Header("host", ""), new Header("if-match", ""), new Header("if-modified-since", ""), new Header("if-none-match", ""), new Header("if-range", ""), new Header("if-unmodified-since", ""), new Header("last-modified", ""), new Header("link", ""), new Header("location", ""), new Header("max-forwards", ""), new Header("proxy-authenticate", ""), new Header("proxy-authorization", ""), new Header("range", ""), new Header("referer", ""), new Header("refresh", ""), new Header("retry-after", ""), new Header("server", ""), new Header("set-cookie", ""), new Header("strict-transport-security", ""), new Header("transfer-encoding", ""), new Header("user-agent", ""), new Header("vary", ""), new Header("via", ""), new Header("www-authenticate", "")};
        STATIC_HEADER_TABLE = headerArr;
        LinkedHashMap linkedHashMap = new LinkedHashMap(61);
        for (int i = 0; i < 61; i++) {
            if (!linkedHashMap.containsKey(headerArr[i].name)) {
                linkedHashMap.put(headerArr[i].name, Integer.valueOf(i));
            }
        }
        NAME_TO_FIRST_INDEX = Collections.unmodifiableMap(linkedHashMap);
    }

    public static ByteString checkLowercase(ByteString byteString) throws IOException {
        int size = byteString.size();
        for (int i = 0; i < size; i++) {
            byte b = byteString.getByte(i);
            if (b >= 65 && b <= 90) {
                throw new IOException("PROTOCOL_ERROR response malformed: mixed case name: " + byteString.utf8());
            }
        }
        return byteString;
    }
}
