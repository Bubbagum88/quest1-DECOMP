package X;

import android.content.Context;
import android.database.Cursor;
import android.provider.MediaStore;
import java.nio.charset.StandardCharsets;
import java.util.ArrayList;
import java.util.Comparator;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Set;

/* renamed from: X.1o2, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C36531o2 {
    public static final String[] A05 = {"image_id", "_data"};
    public static final C36641oF A06;
    public Context A00;
    public List<C36481nx> A01;
    public final Set<String> A03 = AbstractC11280eV.A00(new Object[]{"image/heif", "image/heic"});
    public final String[] A04 = {"_id", "mime_type", "date_added", "datetaken", "_data", "width", "height", "latitude", "longitude", "xmp", "_size"};
    public boolean A02 = false;

    static {
        C36641oF c36641oF = new C36641oF();
        A06 = c36641oF;
        c36641oF.A01("image/jpeg", "jpg");
        c36641oF.A01("image/jpeg", "jpeg");
        c36641oF.A01("image/bmp", "bmp");
        c36641oF.A01("image/x-ms-bmp", "bmp");
        c36641oF.A01("image/png", "png");
        c36641oF.A01("image/gif", "gif");
    }

    /* JADX WARN: Type inference failed for: r1v18, types: [java.util.AbstractCollection, java.util.ArrayList] */
    public C36531o2(Context context) {
        byte[] blob;
        this.A01 = null;
        this.A00 = context;
        System.currentTimeMillis();
        HashMap mapA0w = AnonymousClass000.A0w();
        Cursor cursorQuery = context.getContentResolver().query(MediaStore.Images.Thumbnails.EXTERNAL_CONTENT_URI, A05, null, null, null);
        if (cursorQuery != null) {
            try {
                int columnIndex = cursorQuery.getColumnIndex("image_id");
                int columnIndex2 = cursorQuery.getColumnIndex("_data");
                int count = cursorQuery.getCount();
                for (int i = 0; i < count; i++) {
                    cursorQuery.moveToPosition(i);
                    mapA0w.put(Integer.valueOf(cursorQuery.getInt(columnIndex)), cursorQuery.getString(columnIndex2));
                }
                cursorQuery.close();
            } finally {
                cursorQuery.close();
            }
        }
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        cursorQuery = context.getContentResolver().query(MediaStore.Images.Media.EXTERNAL_CONTENT_URI, this.A04, null, null, null);
        if (cursorQuery == null) {
            String str = C36511o0.A0C;
        } else {
            int columnIndex3 = cursorQuery.getColumnIndex("_id");
            int columnIndex4 = cursorQuery.getColumnIndex("mime_type");
            int columnIndex5 = cursorQuery.getColumnIndex("width");
            int columnIndex6 = cursorQuery.getColumnIndex("height");
            int columnIndex7 = cursorQuery.getColumnIndex("latitude");
            int columnIndex8 = cursorQuery.getColumnIndex("longitude");
            int columnIndex9 = cursorQuery.getColumnIndex("_data");
            int columnIndex10 = cursorQuery.getColumnIndex("date_added");
            int columnIndex11 = cursorQuery.getColumnIndex("datetaken");
            int columnIndex12 = cursorQuery.getColumnIndex("_size");
            int columnIndex13 = cursorQuery.getColumnIndex("xmp");
            int count2 = cursorQuery.getCount();
            for (int i2 = 0; i2 < count2; i2++) {
                cursorQuery.moveToPosition(i2);
                int i3 = cursorQuery.getInt(columnIndex3);
                int i4 = cursorQuery.getInt(columnIndex5);
                int i5 = cursorQuery.getInt(columnIndex6);
                String string = cursorQuery.getString(columnIndex4);
                String string2 = cursorQuery.getString(columnIndex9);
                long j = cursorQuery.getLong(columnIndex10);
                long jA0C = AnonymousClass000.A0C(cursorQuery.getLong(columnIndex11));
                long j2 = cursorQuery.getLong(columnIndex12);
                double d = cursorQuery.getDouble(columnIndex7);
                double d2 = cursorQuery.getDouble(columnIndex8);
                String str2 = (String) AnonymousClass001.A0a(mapA0w, i3);
                String str3 = (!this.A03.contains(string) || (blob = cursorQuery.getBlob(columnIndex13)) == null) ? null : new String(blob, StandardCharsets.UTF_8);
                if (j <= 0) {
                    j = jA0C;
                }
                A01(string2, str2, string, str3, arrayListA0t, d, d2, i3, i4, i5, j, j2, false);
            }
        }
        System.currentTimeMillis();
        arrayListA0t.size();
        Iterator it = arrayListA0t.iterator();
        while (it.hasNext()) {
            it.next();
        }
        System.currentTimeMillis();
        try {
            Iterator it2 = AbstractC36541o3.A04(this.A00).iterator();
            while (it2.hasNext()) {
                String strA0k = AnonymousClass001.A0k(it2);
                String str4 = C36511o0.A0C;
                A00(AnonymousClass000.A0S(strA0k), arrayListA0t, false);
            }
        } catch (Exception unused) {
            String str5 = C36511o0.A0C;
        }
        System.currentTimeMillis();
        arrayListA0t.size();
        System.currentTimeMillis();
        try {
            String strA01 = AbstractC36541o3.A01();
            if (strA01 == null || strA01.isEmpty()) {
                String str6 = C36511o0.A0C;
            } else {
                String str7 = C36511o0.A0C;
                A00(AnonymousClass000.A0S(strA01), arrayListA0t, true);
            }
        } catch (Exception unused2) {
            String str8 = C36511o0.A0C;
        }
        System.currentTimeMillis();
        arrayListA0t.size();
        this.A01 = arrayListA0t;
        C36631oE.A00().A02(EnumC36701oL.IMAGE, this.A01);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/ArrayList<LX/1nx;>;Ljava/io/File;Z)V */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0049  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A00(java.io.File r27, java.util.ArrayList r28, boolean r29) {
        /*
            r26 = this;
            boolean r0 = r27.isDirectory()
            if (r0 == 0) goto L7d
            java.io.File[] r0 = r27.listFiles()
            if (r0 == 0) goto L7d
            java.io.File[] r1 = r27.listFiles()
            int r2 = r1.length
            r0 = 0
        L12:
            if (r0 >= r2) goto L7d
            r7 = r1[r0]
            boolean r3 = r7.isDirectory()
            r5 = 1
            r8 = r26
            r13 = r28
            if (r3 == 0) goto L29
            if (r29 == 0) goto L29
            r8.A00(r7, r13, r5)
        L26:
            int r0 = r0 + 1
            goto L12
        L29:
            java.io.File r3 = r7.getAbsoluteFile()
            java.lang.String r9 = r3.toString()
            java.lang.String r6 = X.AnonymousClass003.A0a(r9)
            int r3 = X.AbstractC36541o3.A00
            if (r6 == 0) goto L49
            java.lang.String r4 = java.io.File.separator
            java.lang.String r3 = ".nomedia"
            java.lang.String r3 = X.AbstractC10410d4.A0O(r6, r4, r3)
            boolean r3 = X.AnonymousClass002.A1Z(r3)
            r25 = 1
            if (r3 != 0) goto L4b
        L49:
            r25 = 0
        L4b:
            android.graphics.BitmapFactory$Options r3 = new android.graphics.BitmapFactory$Options
            r3.<init>()
            r3.inJustDecodeBounds = r5
            android.graphics.BitmapFactory.decodeFile(r9, r3)
            int r4 = r3.outWidth
            int r3 = r3.outHeight
            X.1oF r6 = X.C36531o2.A06
            boolean r5 = r6.A02(r9)
            if (r5 == 0) goto L26
            long r21 = r7.lastModified()
            long r23 = r7.length()
            java.lang.String r11 = r6.A00(r9)
            r10 = 0
            r18 = 0
            r14 = 0
            r12 = r10
            r16 = r14
            r19 = r4
            r20 = r3
            r8.A01(r9, r10, r11, r12, r13, r14, r16, r18, r19, r20, r21, r23, r25)
            goto L26
        L7d:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C36531o2.A00(java.io.File, java.util.ArrayList, boolean):void");
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/ArrayList<LX/1nx;>;ILjava/lang/String;Ljava/lang/String;JJIILjava/lang/String;DDZLjava/lang/String;)V */
    private void A01(String str, String str2, String str3, String str4, ArrayList arrayList, double d, double d2, int i, int i2, int i3, long j, long j2, boolean z) {
        String str5;
        String str6;
        Iterator it = arrayList.iterator();
        while (it.hasNext()) {
            if (((C36481nx) it.next()).A0L.equalsIgnoreCase(str)) {
                return;
            }
        }
        if (AnonymousClass000.A0S(str).isFile()) {
            Comparator<C36481nx> comparator = C36481nx.A0X;
            C36481nx c36481nxA00 = AbstractC36901og.A00(this.A00, EnumC36701oL.IMAGE, null, null, null, str, str3, null, null, null, str2, null, str4, d, d2, 0, 0, i3, i, Integer.MAX_VALUE, i2, j, j2, z, false);
            if (c36481nxA00 != null) {
                arrayList.add(c36481nxA00);
                return;
            } else {
                String str7 = C36511o0.A0C;
                str5 = "LocalMediaManager";
                str6 = "Skipping bogus media item for : ";
            }
        } else {
            String str8 = C36511o0.A0C;
            str5 = "LocalMediaManager";
            str6 = "Skipping missing media item for : ";
        }
        AbstractC10410d4.A0f(str6, str, str5);
    }
}
