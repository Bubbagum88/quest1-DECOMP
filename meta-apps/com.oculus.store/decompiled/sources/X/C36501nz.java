package X;

import android.content.Context;
import java.util.ArrayList;
import java.util.Comparator;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.1nz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C36501nz {
    public static final C36641oF A05;
    public static final String[] A06 = {"video_id", "_data"};
    public final Context A01;
    public final List<C36481nx> A02;
    public final C36631oE A04;
    public final String[] A03 = {"_id", "duration", "mime_type", "date_added", "datetaken", "tags", "_data", "width", "height", "_size"};
    public boolean A00 = false;

    static {
        C36641oF c36641oF = new C36641oF();
        A05 = c36641oF;
        c36641oF.A01("video/mp4", "mp4");
        c36641oF.A01("video/m4v", "m4v");
        c36641oF.A01("video/3gp", "3gp");
        c36641oF.A01("video/3gpp", "3gpp");
        c36641oF.A01("video/3gpp2", "3g2");
        c36641oF.A01("video/ts", "ts");
        c36641oF.A01("video/mp2ts", "ts");
        c36641oF.A01("video/MP2T", "ts");
        c36641oF.A01("video/webm", "webm");
        c36641oF.A01("video/mkv", "mkv");
        c36641oF.A01("video/x-matroska", "mkv");
        c36641oF.A01("video/wmv", "wmv");
        c36641oF.A01("video/x-ms-wmv", "wmv");
        c36641oF.A01("video/asf", "asf");
        c36641oF.A01("video/x-ms-asf", "asf");
        c36641oF.A01("video/avi", "avi");
        c36641oF.A01("video/x-msvideo", "avi");
        c36641oF.A01("video/flv", "flv");
        c36641oF.A01("video/x-flv", "flv");
        c36641oF.A01("video/quicktime", "mov");
    }

    /* JADX WARN: Removed duplicated region for block: B:24:0x012d  */
    /* JADX WARN: Removed duplicated region for block: B:52:0x01b0  */
    /* JADX WARN: Type inference failed for: r0v14, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C36501nz(android.content.Context r46) {
        /*
            Method dump skipped, instructions count: 562
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C36501nz.<init>(android.content.Context):void");
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/ArrayList<LX/1nx;>;Ljava/io/File;Z)V */
    /* JADX WARN: Removed duplicated region for block: B:19:0x0055  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A00(java.io.File r23, java.util.ArrayList r24, boolean r25) {
        /*
            r22 = this;
            boolean r0 = r23.isDirectory()
            if (r0 == 0) goto L75
            java.io.File[] r0 = r23.listFiles()
            if (r0 == 0) goto L75
            java.io.File[] r3 = r23.listFiles()
            int r2 = r3.length
            r1 = 0
        L12:
            if (r1 >= r2) goto L75
            r4 = r3[r1]
            boolean r0 = r4.isDirectory()
            r7 = r22
            r11 = r24
            if (r0 == 0) goto L29
            if (r25 == 0) goto L29
            r0 = 1
            r7.A00(r4, r11, r0)
        L26:
            int r1 = r1 + 1
            goto L12
        L29:
            java.io.File r0 = r4.getAbsoluteFile()
            java.lang.String r8 = r0.toString()
            java.lang.String r5 = r8.toLowerCase()
            java.lang.String r0 = "cinemagraph.mp4"
            int r0 = r5.indexOf(r0)
            if (r0 > 0) goto L26
            java.lang.String r6 = X.AnonymousClass003.A0a(r8)
            int r0 = X.AbstractC36541o3.A00
            if (r6 == 0) goto L55
            java.lang.String r5 = java.io.File.separator
            java.lang.String r0 = ".nomedia"
            java.lang.String r0 = X.AbstractC10410d4.A0O(r6, r5, r0)
            boolean r0 = X.AnonymousClass002.A1Z(r0)
            r21 = 1
            if (r0 != 0) goto L57
        L55:
            r21 = 0
        L57:
            X.1oF r0 = X.C36501nz.A05
            boolean r0 = r0.A02(r8)
            if (r0 == 0) goto L26
            java.lang.String r0 = X.C36511o0.A0C
            long r17 = r4.lastModified()
            long r19 = r4.length()
            r9 = 0
            r12 = 0
            r10 = r9
            r13 = r12
            r14 = r12
            r15 = r12
            r16 = r12
            r7.A01(r8, r9, r10, r11, r12, r13, r14, r15, r16, r17, r19, r21)
            goto L26
        L75:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C36501nz.A00(java.io.File, java.util.ArrayList, boolean):void");
    }

    private void A01(String str, String str2, String str3, ArrayList arrayList, int i, int i2, int i3, int i4, int i5, long j, long j2, boolean z) {
        String str4;
        String str5;
        String strA00 = str3;
        Iterator it = arrayList.iterator();
        while (it.hasNext()) {
            if (((C36481nx) it.next()).A0L.equalsIgnoreCase(str)) {
                String str6 = C36511o0.A0C;
                return;
            }
        }
        if (AnonymousClass000.A0S(str).isFile()) {
            if (str3 == null) {
                strA00 = A05.A00(str);
            }
            Comparator<C36481nx> comparator = C36481nx.A0X;
            C36481nx c36481nxA00 = AbstractC36901og.A00(this.A01, EnumC36701oL.VIDEO, null, null, null, str, strA00, null, null, null, str2, null, null, 0.0d, 0.0d, i3, i2, i5, i, Integer.MAX_VALUE, i4, j, j2, z, false);
            if (c36481nxA00 != null) {
                arrayList.add(c36481nxA00);
                return;
            } else {
                String str7 = C36511o0.A0C;
                str4 = "LocalMediaManager";
                str5 = "Skipping bogus media item for : ";
            }
        } else {
            String str8 = C36511o0.A0C;
            str4 = "LocalMediaManager";
            str5 = "Skipping missing media item for : ";
        }
        AbstractC10410d4.A0f(str5, str, str4);
    }
}
