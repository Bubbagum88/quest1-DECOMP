package kotlin;

import com.facebook.acra.util.HttpRequest;
import com.facebook.acra.util.StatFsUtil;
import com.oculus.ocms.library.provider.contract.OCMSLibraryContract;
import fi.iki.elonen.NanoHTTPD;
import java.io.BufferedInputStream;
import java.io.BufferedReader;
import java.io.ByteArrayInputStream;
import java.io.ByteArrayOutputStream;
import java.io.DataOutput;
import java.io.DataOutputStream;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.InputStreamReader;
import java.io.OutputStream;
import java.io.RandomAccessFile;
import java.net.InetAddress;
import java.net.Socket;
import java.nio.ByteBuffer;
import java.nio.channels.FileChannel;
import java.nio.charset.Charset;
import java.util.List;
import java.util.Map;
import java.util.StringTokenizer;
import java.util.regex.Matcher;

/* renamed from: X.1f6, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1f6 implements C1Xi {
    public int A00;
    public int A01;
    public C1f8 A02;
    public C1fB A03;
    public BufferedInputStream A04;
    public OutputStream A05;
    public String A06;
    public String A07;
    public String A08;
    public String A09;
    public String A0A;
    public Socket A0B;
    public Map<String, String> A0C;
    public Map<String, List<String>> A0D;
    public final C1f7 A0E;
    public final /* synthetic */ C1f4 A0F;

    public C1f6(C1f7 c1f7, C1f4 c1f4, Socket socket) throws IOException {
        this.A0F = c1f4;
        this.A0E = c1f7;
        this.A04 = new BufferedInputStream(socket.getInputStream(), 8192);
        this.A05 = socket.getOutputStream();
        this.A0B = socket;
        InetAddress inetAddress = socket.getInetAddress();
        this.A09 = (inetAddress.isLoopbackAddress() || inetAddress.isAnyLocalAddress()) ? "127.0.0.1" : inetAddress.getHostAddress();
        if (!inetAddress.isLoopbackAddress() && !inetAddress.isAnyLocalAddress()) {
            inetAddress.getHostName();
        }
        this.A0C = C08540qd.A0r();
    }

    private String A00(ByteBuffer byteBuffer, int i, int i2) throws Throwable {
        ByteBuffer byteBufferDuplicate;
        File file;
        FileOutputStream fileOutputStream;
        if (i2 <= 0) {
            return "";
        }
        FileOutputStream fileOutputStream2 = null;
        try {
            try {
                C1f7 c1f7 = this.A0E;
                NanoHTTPD.TempFile c1fE = new C1fE(c1f7.A00);
                c1f7.A01.add(c1fE);
                byteBufferDuplicate = byteBuffer.duplicate();
                file = c1fE.A00;
                fileOutputStream = new FileOutputStream(file.getAbsolutePath());
            } catch (Throwable th) {
                th = th;
            }
        } catch (Exception e) {
            e = e;
        }
        try {
            FileChannel channel = fileOutputStream.getChannel();
            byteBufferDuplicate.position(i).limit(i + i2);
            channel.write(byteBufferDuplicate.slice());
            String absolutePath = file.getAbsolutePath();
            C1f4.A04(fileOutputStream);
            return absolutePath;
        } catch (Exception e2) {
            e = e2;
            throw new Error(e);
        } catch (Throwable th2) {
            th = th2;
            fileOutputStream2 = fileOutputStream;
            C1f4.A04(fileOutputStream2);
            throw th;
        }
    }

    public static void A01(C1f6 c1f6, String str, Map map) {
        String strTrim;
        String strA03;
        if (str == null) {
            c1f6.A08 = "";
            return;
        }
        c1f6.A08 = str;
        StringTokenizer stringTokenizer = new StringTokenizer(str, "&");
        while (stringTokenizer.hasMoreTokens()) {
            String strNextToken = stringTokenizer.nextToken();
            int iIndexOf = strNextToken.indexOf(61);
            if (iIndexOf >= 0) {
                strTrim = C1f4.A03(strNextToken.substring(0, iIndexOf)).trim();
                strA03 = C1f4.A03(strNextToken.substring(iIndexOf + 1));
            } else {
                strTrim = C1f4.A03(strNextToken).trim();
                strA03 = "";
            }
            List listA0u = C08540qd.A0u(strTrim, map);
            if (listA0u == null) {
                listA0u = AnonymousClass000.A0j();
                map.put(strTrim, listA0u);
            }
            listA0u.add(strA03);
        }
    }

    @Override // kotlin.C1Xi
    public final void A64(Map<String, String> map) throws Throwable {
        RandomAccessFile randomAccessFile;
        Map<String, String> map2;
        long j;
        ByteArrayOutputStream byteArrayOutputStream;
        DataOutput dataOutputStream;
        ByteBuffer map3;
        String strA00;
        String str;
        byte b;
        try {
            map2 = this.A0C;
            if (map2.containsKey("content-length")) {
                j = Long.parseLong(C08530qc.A0k("content-length", map2));
            } else {
                j = this.A01 < this.A00 ? r0 - r1 : 0L;
            }
            if (j < StatFsUtil.IN_KILO_BYTE) {
                byteArrayOutputStream = new ByteArrayOutputStream();
                dataOutputStream = new DataOutputStream(byteArrayOutputStream);
                randomAccessFile = null;
            } else {
                try {
                    C1f7 c1f7 = this.A0E;
                    NanoHTTPD.TempFile c1fE = new C1fE(c1f7.A00);
                    c1f7.A01.add(c1fE);
                    randomAccessFile = new RandomAccessFile(c1fE.A00.getAbsolutePath(), "rw");
                    byteArrayOutputStream = null;
                    dataOutputStream = randomAccessFile;
                } catch (Exception e) {
                    throw new Error(e);
                }
            }
        } catch (Throwable th) {
            th = th;
            randomAccessFile = null;
        }
        try {
            byte[] bArr = new byte[512];
            while (this.A00 >= 0 && j > 0) {
                int i = this.A04.read(bArr, 0, (int) Math.min(j, 512L));
                this.A00 = i;
                j -= i;
                if (i > 0) {
                    dataOutputStream.write(bArr, 0, i);
                }
            }
            if (byteArrayOutputStream != null) {
                map3 = ByteBuffer.wrap(byteArrayOutputStream.toByteArray(), 0, byteArrayOutputStream.size());
            } else {
                map3 = randomAccessFile.getChannel().map(FileChannel.MapMode.READ_ONLY, 0L, randomAccessFile.length());
                randomAccessFile.seek(0L);
            }
            C1fB c1fB = C1fB.POST;
            C1fB c1fB2 = this.A03;
            if (c1fB.equals(c1fB2)) {
                C1f0 c1f0 = new C1f0(C08530qc.A0k("content-type", map2));
                String str2 = c1f0.A01;
                if ("multipart/form-data".equalsIgnoreCase(str2)) {
                    String str3 = c1f0.A00;
                    if (str3 == null) {
                        throw new C1fG(C1Zz.BAD_REQUEST, "BAD REQUEST: Content type is multipart/form-data but boundary missing. Usage: GET /example/file.html");
                    }
                    Map<String, List<String>> map4 = this.A0D;
                    try {
                        byte[] bytes = str3.getBytes();
                        int[] iArr = new int[0];
                        int iRemaining = map3.remaining();
                        int length = bytes.length;
                        if (iRemaining >= length) {
                            int i2 = length + 4096;
                            byte[] bArr2 = new byte[i2];
                            int iRemaining2 = map3.remaining() < i2 ? map3.remaining() : i2;
                            map3.get(bArr2, 0, iRemaining2);
                            int iRemaining3 = iRemaining2 - length;
                            int i3 = 0;
                            do {
                                for (int i4 = 0; i4 < iRemaining3; i4++) {
                                    for (int i5 = 0; i5 < length && bArr2[i4 + i5] == bytes[i5]; i5++) {
                                        if (i5 == length - 1) {
                                            int length2 = iArr.length;
                                            int[] iArr2 = new int[length2 + 1];
                                            System.arraycopy(iArr, 0, iArr2, 0, length2);
                                            iArr2[length2] = i3 + i4;
                                            iArr = iArr2;
                                        }
                                    }
                                }
                                i3 += iRemaining3;
                                iRemaining3 = i2 - length;
                                System.arraycopy(bArr2, iRemaining3, bArr2, 0, length);
                                if (map3.remaining() < iRemaining3) {
                                    iRemaining3 = map3.remaining();
                                }
                                map3.get(bArr2, length, iRemaining3);
                            } while (iRemaining3 > 0);
                        }
                        int length3 = iArr.length;
                        if (length3 < 2) {
                            throw new C1fG(C1Zz.BAD_REQUEST, "BAD REQUEST: Content type is multipart/form-data but contains less than two boundary strings.");
                        }
                        byte[] bArr3 = new byte[1024];
                        int i6 = 0;
                        int i7 = 0;
                        while (i6 < length3 - 1) {
                            map3.position(iArr[i6]);
                            int iRemaining4 = map3.remaining() < 1024 ? map3.remaining() : 1024;
                            map3.get(bArr3, 0, iRemaining4);
                            ByteArrayInputStream byteArrayInputStream = new ByteArrayInputStream(bArr3, 0, iRemaining4);
                            String str4 = c1f0.A03;
                            if (str4 == null) {
                                str4 = "US-ASCII";
                            }
                            BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(byteArrayInputStream, Charset.forName(str4)), iRemaining4);
                            String line = bufferedReader.readLine();
                            if (line == null || !line.contains(str3)) {
                                throw new C1fG(C1Zz.BAD_REQUEST, "BAD REQUEST: Content type is multipart/form-data but chunk does not start with boundary.");
                            }
                            String line2 = bufferedReader.readLine();
                            String strGroup = null;
                            String strGroup2 = null;
                            String strTrim = null;
                            int i8 = 2;
                            while (line2 != null && line2.trim().length() > 0) {
                                Matcher matcher = C1f4.CONTENT_DISPOSITION_PATTERN.matcher(line2);
                                if (matcher.matches()) {
                                    Matcher matcher2 = C1f4.CONTENT_DISPOSITION_ATTRIBUTE_PATTERN.matcher(matcher.group(2));
                                    while (matcher2.find()) {
                                        String strGroup3 = matcher2.group(1);
                                        if ("name".equalsIgnoreCase(strGroup3)) {
                                            strGroup = matcher2.group(2);
                                        } else if (OCMSLibraryContract.ASSETS_PATH_BY_FILENAME.equalsIgnoreCase(strGroup3)) {
                                            strGroup2 = matcher2.group(2);
                                            if (!strGroup2.isEmpty()) {
                                                if (i7 > 0) {
                                                    strGroup = C003303x.A02(strGroup, String.valueOf(i7));
                                                    i7++;
                                                } else {
                                                    i7++;
                                                }
                                            }
                                        }
                                    }
                                }
                                Matcher matcher3 = C1f4.CONTENT_TYPE_PATTERN.matcher(line2);
                                if (matcher3.matches()) {
                                    strTrim = matcher3.group(2).trim();
                                }
                                line2 = bufferedReader.readLine();
                                i8++;
                            }
                            int i9 = 0;
                            while (true) {
                                int i10 = i8 - 1;
                                if (i8 <= 0) {
                                    break;
                                }
                                do {
                                    b = bArr3[i9];
                                    i9++;
                                } while (b != 10);
                                i8 = i10;
                            }
                            if (i9 >= iRemaining4 - 4) {
                                throw new C1fG(C1Zz.INTERNAL_ERROR, "Multipart header size exceeds MAX_HEADER_SIZE.");
                            }
                            int i11 = iArr[i6] + i9;
                            i6++;
                            int i12 = iArr[i6] - 4;
                            map3.position(i11);
                            List<String> listA0u = C08540qd.A0u(strGroup, map4);
                            if (listA0u == null) {
                                listA0u = AnonymousClass000.A0j();
                                map4.put(strGroup, listA0u);
                            }
                            if (strTrim == null) {
                                byte[] bArr4 = new byte[i12 - i11];
                                map3.get(bArr4);
                                str = new String(bArr4, str4);
                            } else {
                                String strA002 = A00(map3, i11, i12 - i11);
                                if (map.containsKey(strGroup)) {
                                    int i13 = 2;
                                    while (map.containsKey(C003303x.A00(i13, strGroup))) {
                                        i13++;
                                    }
                                    strA00 = C003303x.A00(i13, strGroup);
                                } else {
                                    strA00 = strGroup;
                                }
                                map.put(strA00, strA002);
                                str = strGroup2;
                            }
                            listA0u.add(str);
                        }
                    } catch (C1fG e2) {
                        throw e2;
                    } catch (Exception e3) {
                        throw new C1fG(C1Zz.INTERNAL_ERROR, e3.toString());
                    }
                } else {
                    byte[] bArr5 = new byte[map3.remaining()];
                    map3.get(bArr5);
                    String str5 = c1f0.A03;
                    if (str5 == null) {
                        str5 = "US-ASCII";
                    }
                    String strTrim2 = new String(bArr5, str5).trim();
                    if (HttpRequest.POST_CONTENT_TYPE_FORM_URLENCODED.equalsIgnoreCase(str2)) {
                        A01(this, strTrim2, this.A0D);
                    } else if (strTrim2.length() != 0) {
                        map.put("postData", strTrim2);
                    }
                }
            } else if (C1fB.PUT.equals(c1fB2)) {
                map.put("content", A00(map3, 0, map3.limit()));
            }
            C1f4.A04(randomAccessFile);
        } catch (Throwable th2) {
            th = th2;
            C1f4.A04(randomAccessFile);
            throw th;
        }
    }
}
