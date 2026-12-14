package com.squareup.okhttp.internal.framed;

import com.facebook.tigon.iface.TigonRequest;
import com.oculus.auth.service.contract.ServiceContract;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import kotlin.AnonymousClass00;
import kotlin.C0122Wf;
import kotlin.C0Z;
import kotlin.InterfaceC0124Wq;
import kotlin.aK;
import kotlin.aP;
import kotlin.aQ;
import kotlin.ab;

/* loaded from: classes2.dex */
public final class Hpack {
    public static final Map<aK, Integer> NAME_TO_FIRST_INDEX;
    public static final int PREFIX_4_BITS = 15;
    public static final int PREFIX_5_BITS = 31;
    public static final int PREFIX_6_BITS = 63;
    public static final int PREFIX_7_BITS = 127;
    public static final Header[] STATIC_HEADER_TABLE;

    public static final class Reader {
        public int headerTableSizeSetting;
        public int maxDynamicTableByteCount;
        public final ab source;
        public final List<Header> headerList = AnonymousClass00.A0P();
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
                int A00 = ab.A00(this.source);
                if ((A00 & 128) == 0) {
                    return i2 + (A00 << i4);
                }
                i2 += (A00 & Hpack.PREFIX_7_BITS) << i4;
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
            return ab.A00(this.source);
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

        public aK readByteString() throws IOException {
            int A00 = ab.A00(this.source);
            boolean z = (A00 & 128) == 128;
            int readInt = readInt(A00, Hpack.PREFIX_7_BITS);
            return z ? aK.A05(Huffman.INSTANCE.decode(this.source.A2L(readInt))) : this.source.A2M(readInt);
        }

        public void readHeaders() throws IOException {
            String str;
            while (!this.source.A11()) {
                int A00 = ab.A00(this.source);
                if (A00 == 128) {
                    str = "index == 0";
                } else if ((A00 & 128) == 128) {
                    readIndexedHeader(readInt(A00, Hpack.PREFIX_7_BITS) - 1);
                } else if (A00 == 64) {
                    readLiteralHeaderWithIncrementalIndexingNewName();
                } else if ((A00 & 64) == 64) {
                    readLiteralHeaderWithIncrementalIndexingIndexedName(readInt(A00, 63) - 1);
                } else if ((A00 & 32) == 32) {
                    int readInt = readInt(A00, 31);
                    this.maxDynamicTableByteCount = readInt;
                    if (readInt < 0 || readInt > this.headerTableSizeSetting) {
                        str = C0Z.A01("Invalid dynamic table size update ", readInt);
                    } else {
                        adjustDynamicTableByteCount();
                    }
                } else if (A00 == 16 || A00 == 0) {
                    readLiteralHeaderWithoutIndexingNewName();
                } else {
                    readLiteralHeaderWithoutIndexingIndexedName(readInt(A00, 15) - 1);
                }
                throw C0122Wf.A05(str);
            }
        }

        public Reader(int i, InterfaceC0124Wq interfaceC0124Wq) {
            this.headerTableSizeSetting = i;
            this.maxDynamicTableByteCount = i;
            this.source = new aQ(interfaceC0124Wq);
        }

        private aK getName(int i) {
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
            throw C0122Wf.A05(C0Z.A01("Header index too large ", i + 1));
        }

        private void readLiteralHeaderWithIncrementalIndexingIndexedName(int i) throws IOException {
            insertIntoDynamicTable(-1, new Header(getName(i), readByteString()));
        }

        private void readLiteralHeaderWithIncrementalIndexingNewName() throws IOException {
            aK readByteString = readByteString();
            Hpack.checkLowercase(readByteString);
            insertIntoDynamicTable(-1, new Header(readByteString, readByteString()));
        }

        private void readLiteralHeaderWithoutIndexingIndexedName(int i) throws IOException {
            this.headerList.add(new Header(getName(i), readByteString()));
        }

        private void readLiteralHeaderWithoutIndexingNewName() throws IOException {
            aK readByteString = readByteString();
            Hpack.checkLowercase(readByteString);
            this.headerList.add(new Header(readByteString, readByteString()));
        }

        public int maxDynamicTableByteCount() {
            return this.maxDynamicTableByteCount;
        }
    }

    public static final class Writer {
        public final aP out;

        public void writeInt(int i, int i2, int i3) throws IOException {
            int i4;
            aP aPVar = this.out;
            if (i < i2) {
                i4 = i | i3;
            } else {
                aPVar.A0B(i3 | i2);
                i4 = i - i2;
                while (i4 >= 128) {
                    this.out.A0B(128 | (i4 & Hpack.PREFIX_7_BITS));
                    i4 >>>= 7;
                }
                aPVar = this.out;
            }
            aPVar.A0B(i4);
        }

        public Writer(aP aPVar) {
            this.out = aPVar;
        }

        public void writeByteString(aK aKVar) throws IOException {
            writeInt(aKVar.A07(), Hpack.PREFIX_7_BITS, 0);
            aKVar.A0F(this.out);
        }

        public void writeHeaders(List<Header> list) throws IOException {
            int size = list.size();
            for (int i = 0; i < size; i++) {
                aK A0E = list.get(i).name.A0E();
                Integer num = Hpack.NAME_TO_FIRST_INDEX.get(A0E);
                if (num != null) {
                    writeInt(num.intValue() + 1, 15, 0);
                } else {
                    this.out.A0B(0);
                    writeByteString(A0E);
                }
                writeByteString(list.get(i).value);
            }
        }
    }

    static {
        Header[] headerArr = new Header[61];
        Header header = new Header(Header.TARGET_AUTHORITY, "");
        aK aKVar = Header.TARGET_METHOD;
        Header header2 = new Header(aKVar, TigonRequest.GET);
        Header header3 = new Header(aKVar, TigonRequest.POST);
        aK aKVar2 = Header.TARGET_PATH;
        Header header4 = new Header(aKVar2, "/");
        Header header5 = new Header(aKVar2, "/index.html");
        aK aKVar3 = Header.TARGET_SCHEME;
        Header header6 = new Header(aKVar3, "http");
        Header header7 = new Header(aKVar3, "https");
        aK aKVar4 = Header.RESPONSE_STATUS;
        System.arraycopy(new Header[]{header, header2, header3, header4, header5, header6, header7, new Header(aKVar4, "200"), new Header(aKVar4, "204"), new Header(aKVar4, "206"), new Header(aKVar4, "304"), new Header(aKVar4, "400"), new Header(aKVar4, "404"), new Header(aKVar4, "500"), C0122Wf.A03("accept-charset", ""), C0122Wf.A03("accept-encoding", "gzip, deflate"), C0122Wf.A03("accept-language", ""), C0122Wf.A03("accept-ranges", ""), C0122Wf.A03("accept", ""), C0122Wf.A03("access-control-allow-origin", ""), C0122Wf.A03("age", ""), C0122Wf.A03("allow", ""), C0122Wf.A03("authorization", ""), C0122Wf.A03("cache-control", ""), C0122Wf.A03("content-disposition", ""), C0122Wf.A03("content-encoding", ""), C0122Wf.A03("content-language", "")}, 0, headerArr, 0, 27);
        System.arraycopy(new Header[]{C0122Wf.A03("content-length", ""), C0122Wf.A03("content-location", ""), C0122Wf.A03("content-range", ""), C0122Wf.A03("content-type", ""), C0122Wf.A03("cookie", ""), C0122Wf.A03("date", ""), C0122Wf.A03("etag", ""), C0122Wf.A03("expect", ""), C0122Wf.A03("expires", ""), C0122Wf.A03("from", ""), C0122Wf.A03("host", ""), C0122Wf.A03("if-match", ""), C0122Wf.A03("if-modified-since", ""), C0122Wf.A03("if-none-match", ""), C0122Wf.A03("if-range", ""), C0122Wf.A03("if-unmodified-since", ""), C0122Wf.A03("last-modified", ""), C0122Wf.A03(ServiceContract.FOLLOW_UP_LINK, ""), C0122Wf.A03("location", ""), C0122Wf.A03("max-forwards", ""), C0122Wf.A03("proxy-authenticate", ""), C0122Wf.A03("proxy-authorization", ""), C0122Wf.A03("range", ""), C0122Wf.A03("referer", ""), C0122Wf.A03("refresh", ""), C0122Wf.A03("retry-after", ""), C0122Wf.A03("server", "")}, 0, headerArr, 27, 27);
        System.arraycopy(new Header[]{C0122Wf.A03("set-cookie", ""), C0122Wf.A03("strict-transport-security", ""), C0122Wf.A03("transfer-encoding", ""), C0122Wf.A03("user-agent", ""), C0122Wf.A03("vary", ""), C0122Wf.A03("via", ""), C0122Wf.A03("www-authenticate", "")}, 0, headerArr, 54, 7);
        STATIC_HEADER_TABLE = headerArr;
        NAME_TO_FIRST_INDEX = nameToFirstIndex();
    }

    public static Map<aK, Integer> nameToFirstIndex() {
        Header[] headerArr = STATIC_HEADER_TABLE;
        LinkedHashMap linkedHashMap = new LinkedHashMap(headerArr.length);
        for (int i = 0; i < headerArr.length; i++) {
            if (!linkedHashMap.containsKey(headerArr[i].name)) {
                linkedHashMap.put(headerArr[i].name, Integer.valueOf(i));
            }
        }
        return Collections.unmodifiableMap(linkedHashMap);
    }

    public static aK checkLowercase(aK aKVar) throws IOException {
        int A07 = aKVar.A07();
        for (int i = 0; i < A07; i++) {
            byte A06 = aKVar.A06(i);
            if (A06 >= 65 && A06 <= 90) {
                throw C0122Wf.A05(C0Z.A02("PROTOCOL_ERROR response malformed: mixed case name: ", aKVar.A0A()));
            }
        }
        return aKVar;
    }

    public static /* synthetic */ aK access$100(aK aKVar) throws IOException {
        checkLowercase(aKVar);
        return aKVar;
    }
}
