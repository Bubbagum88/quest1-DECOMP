package X;

import android.content.Context;
import android.database.Cursor;
import android.media.ExifInterface;
import android.provider.MediaStore;
import android.util.Log;
import java.io.DataInputStream;
import java.io.File;
import java.io.IOException;
import java.io.InputStream;
import java.util.ArrayList;
import java.util.List;
import java.util.regex.Pattern;

/* renamed from: X.1o3, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC36541o3 {
    public static final int A00;
    public static final List<C37161p8> A01;
    public static final byte[] A02;
    public static final byte[] A03;
    public static final byte[] A04;
    public static final Pattern A05;

    static {
        byte[] bytes = "http://ns.adobe.com/xmp/extension/".getBytes();
        A04 = bytes;
        A03 = "GAudio:Data=\"".getBytes();
        A02 = "\"".getBytes();
        A00 = bytes.length + 41;
        C37161p8 c37161p8 = new C37161p8();
        c37161p8.A01 = "Model";
        c37161p8.A00 = "RICOH THETA";
        C37161p8 c37161p82 = new C37161p8();
        c37161p82.A01 = "Orientation";
        c37161p82.A00 = "equirectangular";
        C37161p8 c37161p83 = new C37161p8();
        c37161p83.A01 = "Software";
        c37161p83.A00 = "photosynth";
        A01 = AnonymousClass002.A0x(new C37161p8[]{c37161p8, c37161p82, c37161p83});
        A05 = Pattern.compile("[0-9,a-f,A-F]{4}-[0-9,a-f,A-F]{4}");
    }

    public static int A00(String str, String str2) {
        if (str2.compareTo("image/jpeg") == 0) {
            try {
                int attributeInt = new ExifInterface(str).getAttributeInt("Orientation", 1);
                if (attributeInt == 6) {
                    return 90;
                }
                if (attributeInt == 3) {
                    return 180;
                }
                if (attributeInt == 8) {
                    return 270;
                }
            } catch (Throwable th) {
                String str3 = C36511o0.A0C;
                Log.e("LocalMediaManager", "Exif failure when getting orientation:", th);
            }
        }
        return 0;
    }

    public static String A01() {
        File[] fileArrListFiles = AnonymousClass000.A0S("/storage").listFiles();
        if (fileArrListFiles == null) {
            return null;
        }
        for (File file : fileArrListFiles) {
            if (file.isDirectory()) {
                String name = file.getName();
                if (name.length() == 9 && A05.matcher(name).matches()) {
                    return file.getAbsolutePath();
                }
            }
        }
        return null;
    }

    public static String A02(C37451pj c37451pj, String str, String str2) {
        String str3 = null;
        try {
            AbstractC37131p5.A01(str);
            AbstractC37131p5.A00(str2);
        } catch (C37551pu unused) {
        }
        boolean z = AbstractC37431ph.A01(c37451pj.A00, AbstractC37401pe.A00(str, str2), null, false) != null;
        if (!z) {
            return null;
        }
        AbstractC37131p5.A01(str);
        AbstractC37131p5.A00(str2);
        C37441pi c37441piA01 = AbstractC37431ph.A01(c37451pj.A00, AbstractC37401pe.A00(str, str2), null, false);
        if (c37441piA01 != null && (str3 = c37441piA01.A03) == null && (C37441pi.A01(c37441piA01) & 768) <= 0) {
            str3 = "";
        }
        return str3.toString();
    }

    /* JADX WARN: Removed duplicated region for block: B:41:0x003e A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:45:0x000b A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String A03(java.io.File r4) {
        /*
            r3 = 0
            java.io.FileInputStream r0 = new java.io.FileInputStream     // Catch: java.lang.Exception -> L52
            r0.<init>(r4)     // Catch: java.lang.Exception -> L52
            java.io.BufferedInputStream r4 = new java.io.BufferedInputStream     // Catch: java.lang.Exception -> L52
            r4.<init>(r0)     // Catch: java.lang.Exception -> L52
        Lb:
            int r1 = r4.read()     // Catch: java.io.IOException -> L3f java.lang.Throwable -> L4d
            r0 = -1
            if (r1 == r0) goto L49
            r0 = 255(0xff, float:3.57E-43)
            if (r1 != r0) goto Lb
            int r1 = r4.read()     // Catch: java.io.IOException -> L3f java.lang.Throwable -> L4d
            r0 = 225(0xe1, float:3.15E-43)
            if (r1 != r0) goto Lb
            java.lang.String r2 = "http://ns.adobe.com/xap/1.0/"
            r0 = 0
            byte[] r0 = A05(r4, r0)     // Catch: java.io.IOException -> L3f java.lang.Throwable -> L4d
            if (r0 == 0) goto L3b
            java.lang.String r1 = new java.lang.String     // Catch: java.io.IOException -> L3f java.lang.Throwable -> L4d
            r1.<init>(r0)     // Catch: java.io.IOException -> L3f java.lang.Throwable -> L4d
            boolean r0 = r1.startsWith(r2)     // Catch: java.io.IOException -> L3f java.lang.Throwable -> L4d
            if (r0 == 0) goto L3b
            int r0 = r2.length()     // Catch: java.io.IOException -> L3f java.lang.Throwable -> L4d
            java.lang.String r3 = X.AnonymousClass000.A0h(r1, r0)     // Catch: java.io.IOException -> L3f java.lang.Throwable -> L4d
            goto L3c
        L3b:
            r3 = 0
        L3c:
            if (r3 == 0) goto Lb
            goto L49
        L3f:
            r2 = move-exception
            java.lang.String r0 = X.C36511o0.A0C     // Catch: java.lang.Throwable -> L4d
            java.lang.String r1 = "LocalMediaManager"
            java.lang.String r0 = "getJPEGXMP IOException "
            android.util.Log.e(r1, r0, r2)     // Catch: java.lang.Throwable -> L4d
        L49:
            r4.close()     // Catch: java.io.IOException -> L4c
        L4c:
            return r3
        L4d:
            r0 = move-exception
            r4.close()     // Catch: java.io.IOException -> L51
        L51:
            throw r0
        L52:
            r2 = move-exception
            java.lang.String r0 = X.C36511o0.A0C
            java.lang.String r1 = "LocalMediaManager"
            java.lang.String r0 = "getJPEGXMP BufferedInputStream Exception "
            android.util.Log.e(r1, r0, r2)
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC36541o3.A03(java.io.File):java.lang.String");
    }

    public static List<String> A04(Context context) {
        File parentFile;
        String absolutePath;
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        Cursor cursorQuery = context.getContentResolver().query(MediaStore.Files.getContentUri("external"), new String[]{"_data"}, "media_type=0 AND title LIKE ?", new String[]{"%.nomedia%"}, null);
        while (cursorQuery.moveToNext()) {
            String string = cursorQuery.getString(cursorQuery.getColumnIndex("_data"));
            if (string != null && (parentFile = AnonymousClass000.A0S(string).getParentFile()) != null && (absolutePath = parentFile.getAbsolutePath()) != null) {
                arrayListA0t.add(absolutePath);
            }
        }
        cursorQuery.close();
        return arrayListA0t;
    }

    public static byte[] A05(InputStream inputStream, byte[] bArr) {
        byte[] bArr2;
        int unsignedShort;
        DataInputStream dataInputStream = new DataInputStream(inputStream);
        try {
            unsignedShort = dataInputStream.readUnsignedShort();
        } catch (IOException e) {
            String str = C36511o0.A0C;
            Log.e("LocalMediaManager", "convertJPEGSegmentToString error : ", e);
            bArr2 = null;
        }
        if (unsignedShort <= 2) {
            return null;
        }
        bArr2 = new byte[unsignedShort - 2];
        try {
            dataInputStream.read(bArr2);
        } catch (IOException e2) {
            String str2 = C36511o0.A0C;
            Log.e("LocalMediaManager", "convertJPEGSegmentToString error : ", e2);
        }
        if (bArr != null) {
            for (int i = 0; i < bArr.length; i++) {
                if (bArr[i] != bArr2[i]) {
                    String str3 = C36511o0.A0C;
                    Log.e("LocalMediaManager", AbstractC10410d4.A0C("Namespace not matching at index ", i));
                    return null;
                }
            }
        }
        return bArr2;
    }
}
