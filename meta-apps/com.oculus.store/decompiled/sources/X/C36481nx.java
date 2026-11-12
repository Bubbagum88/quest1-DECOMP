package X;

import android.content.ContentResolver;
import android.content.ContentUris;
import android.content.Context;
import android.database.Cursor;
import android.graphics.Bitmap;
import android.os.Build;
import android.provider.MediaStore;
import android.util.Log;
import android.util.Size;
import java.io.FileOutputStream;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.util.Comparator;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;

/* renamed from: X.1nx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C36481nx {
    public static volatile Boolean A0h;
    public double A00;
    public double A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public int A06;
    public int A07;
    public long A08;
    public long A09;
    public ContentResolver A0A;
    public Context A0B;
    public EnumC36701oL A0C;
    public C1oV A0D;
    public C36771oS A0E;
    public C37031ot A0F;
    public C36781oT A0G;
    public Integer A0H;
    public String A0I;
    public String A0J;
    public String A0K;
    public String A0L;
    public String A0M;
    public String A0N;
    public String A0O;
    public String A0P;
    public String A0Q;
    public String A0R;
    public String A0S;
    public String A0T;
    public boolean A0U;
    public boolean A0V;
    public boolean A0W;
    public static Comparator<C36481nx> A0X = new C52462ft(37);
    public static Comparator<C36481nx> A0Y = new C52462ft(38);
    public static Comparator<C36481nx> A0Z = new C52462ft(39);
    public static Comparator<C36481nx> A0a = new C52462ft(40);
    public static final String[] A0f = {"_id"};
    public static final String[] A0e = {"_id", "image_id", "_data"};
    public static final String[] A0g = {"_id", "video_id", "_data"};
    public static final Set<String> A0d = AnonymousClass002.A0y(new String[]{".mp4", ".m4v", ".mov"});
    public static final Set<String> A0c = ConcurrentHashMap.newKeySet();
    public static final Set<String> A0b = ConcurrentHashMap.newKeySet();

    private Bitmap A00(ContentResolver contentResolver, long j) {
        if (Build.VERSION.SDK_INT < 29) {
            return AnonymousClass000.A1X(this.A0C, EnumC36701oL.VIDEO) ? MediaStore.Video.Thumbnails.getThumbnail(contentResolver, j, 1, null) : MediaStore.Images.Thumbnails.getThumbnail(contentResolver, j, 1, null);
        }
        try {
            return contentResolver.loadThumbnail(ContentUris.withAppendedId(AnonymousClass000.A1X(this.A0C, EnumC36701oL.VIDEO) ? MediaStore.Video.Media.EXTERNAL_CONTENT_URI : MediaStore.Images.Media.EXTERNAL_CONTENT_URI, j), new Size(512, 384), null);
        } catch (IOException e) {
            String str = C36511o0.A0C;
            Log.e("LocalMediaManager", AbstractC10410d4.A0E("Error loading thumbnail bitmap for mediaId: ", j), e);
            return null;
        }
    }

    public static String A01(ContentResolver contentResolver, C36481nx c36481nx, String str, long j) throws IllegalAccessException, IOException, IllegalArgumentException, InvocationTargetException {
        Context context = c36481nx.A0B;
        if (str != null) {
            String strA03 = AbstractC14840lT.A03(context, str);
            if (strA03 == null || !AnonymousClass002.A1Z(strA03)) {
                strA03 = null;
            }
            if (strA03 != null) {
                String str2 = C36511o0.A0C;
                return strA03;
            }
        } else {
            if (!C11H.A00(context).A0E("vr_capture_media_sharing_2026:enable_media_hash_thumbnail_key") || (str = A02(context, c36481nx.A0L)) == null) {
                System.nanoTime();
                Bitmap bitmapA00 = c36481nx.A00(contentResolver, j);
                if (bitmapA00 == null) {
                    String str3 = C36511o0.A0C;
                    Log.e("LocalMediaManager", AbstractC10410d4.A0V("Error when loading thumbnailBitmap for: ", c36481nx.A0L, ",mime = ", c36481nx.A0S));
                    return null;
                }
                String strA02 = AbstractC14840lT.A02(context, j, false);
                try {
                    FileOutputStream fileOutputStream = new FileOutputStream(strA02);
                    try {
                        bitmapA00.compress(Bitmap.CompressFormat.JPEG, (int) C11H.A00(context).A08("vr_capture_media_sharing_2025:thumbnail_compression_quality"), fileOutputStream);
                        fileOutputStream.close();
                        System.nanoTime();
                        String str4 = C36511o0.A0C;
                        return strA02;
                    } finally {
                    }
                } catch (Exception e) {
                    String str5 = C36511o0.A0C;
                    Log.e("LocalMediaManager", AbstractC10410d4.A0E("Error when writing jpg thumbnail file for: ", j), e);
                    return null;
                }
            }
            String strA032 = AbstractC14840lT.A03(context, str);
            if (strA032 == null || !AnonymousClass002.A1Z(strA032)) {
                strA032 = null;
            }
            if (strA032 != null) {
                return strA032;
            }
        }
        return c36481nx.A04(str, j);
    }

    public static String A02(Context context, String str) {
        if (str == null) {
            return null;
        }
        if (A0h == null) {
            A0h = Boolean.valueOf(AnonymousClass000.A1V(context.getPackageManager().resolveContentProvider(C36511o0.A0A.getAuthority(), 0)));
        }
        if (!A0h.booleanValue()) {
            return null;
        }
        try {
            Cursor cursorQuery = context.getContentResolver().query(C36511o0.A0A, new String[]{"source_item_key"}, "filepath = ?", new String[]{str}, null);
            if (cursorQuery != null) {
                try {
                    if (cursorQuery.moveToFirst()) {
                        return cursorQuery.getString(0);
                    }
                    return null;
                } finally {
                    cursorQuery.close();
                }
            }
        } catch (Exception e) {
            String str2 = C36511o0.A0C;
            AbstractC10410d4.A0h("Error fetching media hash from Gallery database for: ", str, "LocalMediaManager", e);
        }
        return null;
    }

    /* JADX WARN: Not initialized variable reg: 4, insn: 0x0102: MOVE (r7 I:??[OBJECT, ARRAY]) = (r4 I:??[OBJECT, ARRAY]), block:B:69:0x0102 */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0034  */
    /* JADX WARN: Removed duplicated region for block: B:83:0x0105 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String A03(android.content.Context r16, java.lang.String r17, java.lang.String r18, int r19, int r20, long r21, boolean r23) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 274
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C36481nx.A03(android.content.Context, java.lang.String, java.lang.String, int, int, long, boolean):java.lang.String");
    }

    /* JADX WARN: Code restructure failed: missing block: B:51:0x00d3, code lost:
    
        if (r5 != null) goto L52;
     */
    /* JADX WARN: Removed duplicated region for block: B:49:0x00c0  */
    /* JADX WARN: Removed duplicated region for block: B:62:0x00f0  */
    /* JADX WARN: Removed duplicated region for block: B:70:0x00c1 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private java.lang.String A04(java.lang.String r19, long r20) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 245
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C36481nx.A04(java.lang.String, long):java.lang.String");
    }

    /* JADX WARN: Code restructure failed: missing block: B:17:0x0039, code lost:
    
        if (r1.renameTo(r2) != false) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private java.lang.String A05(java.lang.String r5, java.lang.String r6) {
        /*
            r4 = this;
            android.content.Context r0 = r4.A0B
            java.lang.String r3 = X.AbstractC14840lT.A03(r0, r6)
            if (r3 == 0) goto L3c
            java.io.File r2 = X.AnonymousClass000.A0S(r3)
            boolean r0 = r2.exists()
            if (r0 == 0) goto L2b
            boolean r0 = r5.equals(r3)
            if (r0 != 0) goto L2a
            java.io.File r1 = X.AnonymousClass000.A0S(r5)
            boolean r0 = r1.exists()
            if (r0 == 0) goto L2a
            boolean r0 = r1.delete()
            if (r0 == 0) goto L2a
        L28:
            java.lang.String r0 = X.C36511o0.A0C
        L2a:
            return r3
        L2b:
            java.io.File r1 = X.AnonymousClass000.A0S(r5)
            boolean r0 = r1.exists()
            if (r0 == 0) goto L3c
            boolean r0 = r1.renameTo(r2)
            if (r0 == 0) goto L3c
            goto L28
        L3c:
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C36481nx.A05(java.lang.String, java.lang.String):java.lang.String");
    }

    public final int A06() {
        C36771oS c36771oS;
        int i;
        String str = this.A0Q;
        return (str == null || !str.equalsIgnoreCase("DROPBOX") || (c36771oS = this.A0E) == null || !((i = c36771oS.A00) == 90 || i == 180)) ? this.A04 : this.A07;
    }

    public final int A07() {
        C36771oS c36771oS;
        int i;
        String str = this.A0Q;
        return (str == null || !str.equalsIgnoreCase("DROPBOX") || (c36771oS = this.A0E) == null || !((i = c36771oS.A00) == 90 || i == 180)) ? this.A07 : this.A04;
    }

    public final long A08() {
        String str = this.A0P;
        if (str == null) {
            str = this.A0L;
        }
        long j = this.A09;
        if (j == 0) {
            j = this.A08;
        }
        return (j & 4294967295L) | (Math.abs(str.hashCode()) << 32);
    }

    public final String A09() {
        String str;
        C37031ot c37031ot = this.A0F;
        if ((c37031ot != null && (str = c37031ot.A01) != null) || (str = this.A0O) != null) {
            return str;
        }
        C1oV c1oV = this.A0D;
        return c1oV != null ? c1oV.A03 : "";
    }

    public final String A0A() {
        String str;
        String str2;
        String str3;
        String str4;
        C37031ot c37031ot = this.A0F;
        if (c37031ot != null && (str4 = c37031ot.A00) != null) {
            return str4;
        }
        C1oV c1oV = this.A0D;
        if (c1oV != null && (str3 = c1oV.A01) != null) {
            return str3;
        }
        C36781oT c36781oT = this.A0G;
        if (c36781oT != null && (str2 = c36781oT.A01) != null) {
            return str2;
        }
        C36771oS c36771oS = this.A0E;
        return (c36771oS == null || (str = c36771oS.A01) == null) ? "UNKNOWN" : str;
    }

    /* JADX WARN: Removed duplicated region for block: B:27:0x0045 A[PHI: r2
  0x0045: PHI (r2v2 java.lang.String) = (r2v1 java.lang.String), (r2v0 java.lang.String) binds: [B:26:0x0043, B:12:0x001f] A[DONT_GENERATE, DONT_INLINE], RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.String A0B() {
        /*
            r5 = this;
            X.1oT r1 = r5.A0G
            java.lang.String r4 = "RECT"
            if (r1 == 0) goto Lf
            java.lang.String r0 = r1.A02
            boolean r0 = r4.equalsIgnoreCase(r0)
            if (r0 == 0) goto Lf
        Le:
            return r4
        Lf:
            java.lang.String r3 = "VR180"
            java.lang.String r2 = "SPHERICAL"
            if (r1 == 0) goto L22
            boolean r0 = r1.A01()
            if (r0 == 0) goto L22
            boolean r0 = r1.A00()
        L1f:
            if (r0 == 0) goto L45
            return r3
        L22:
            X.1oS r0 = r5.A0E
            if (r0 == 0) goto L3d
            java.lang.String r1 = r0.A02
            if (r1 == 0) goto L3d
            java.lang.String r0 = "EQUIRECTANGULAR"
            boolean r0 = r1.equalsIgnoreCase(r0)
            if (r0 != 0) goto L38
            boolean r0 = r1.equalsIgnoreCase(r3)
            if (r0 == 0) goto L3d
        L38:
            boolean r0 = r1.equalsIgnoreCase(r3)
            goto L1f
        L3d:
            X.1oV r0 = r5.A0D
            if (r0 == 0) goto Le
            java.lang.String r2 = r0.A02
            if (r2 == 0) goto Le
        L45:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C36481nx.A0B():java.lang.String");
    }

    /* JADX WARN: Removed duplicated region for block: B:81:0x0159  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final org.json.JSONObject A0C() throws org.json.JSONException {
        /*
            Method dump skipped, instructions count: 432
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C36481nx.A0C():org.json.JSONObject");
    }

    /*  JADX ERROR: JadxRuntimeException in pass: ConstInlineVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Unexpected instance arg in invoke
        	at jadx.core.dex.visitors.ConstInlineVisitor.addExplicitCast(ConstInlineVisitor.java:285)
        	at jadx.core.dex.visitors.ConstInlineVisitor.replaceArg(ConstInlineVisitor.java:267)
        	at jadx.core.dex.visitors.ConstInlineVisitor.replaceConst(ConstInlineVisitor.java:177)
        	at jadx.core.dex.visitors.ConstInlineVisitor.checkInsn(ConstInlineVisitor.java:110)
        	at jadx.core.dex.visitors.ConstInlineVisitor.process(ConstInlineVisitor.java:55)
        	at jadx.core.dex.visitors.ConstInlineVisitor.visit(ConstInlineVisitor.java:47)
        */
    public final void A0D(X.C36601oB r32, boolean r33) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 2821
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C36481nx.A0D(X.1oB, boolean):void");
    }

    public final boolean A0E() {
        String str = this.A0Q;
        return str == null || str.equalsIgnoreCase("local");
    }

    public final String toString() {
        return A0C().toString();
    }
}
