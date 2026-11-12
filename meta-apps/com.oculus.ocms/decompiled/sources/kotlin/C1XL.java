package kotlin;

import android.database.Cursor;
import android.database.SQLException;
import android.database.sqlite.SQLiteDatabase;
import java.util.HashSet;
import java.util.LinkedList;
import java.util.List;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1XL, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class C1XL implements Runnable {
    public static final String __redex_internal_original_name = "-$$Lambda$SharedWpsIndexDAOImpl$-pn8CEQR9lmBpfA0E4CgqfSRL4k";
    public final /* synthetic */ C1kS A00;
    public final /* synthetic */ C05461Xv A01;
    public final /* synthetic */ List A02;

    public /* synthetic */ C1XL(C1kS c1kS, C05461Xv c05461Xv, List list) {
        this.A01 = c05461Xv;
        this.A02 = list;
        this.A00 = c1kS;
    }

    @Override // java.lang.Runnable
    public final void run() {
        final C05461Xv c05461Xv = this.A01;
        List list = this.A02;
        final C1kS c1kS = this.A00;
        SQLiteDatabase writableDatabase = c05461Xv.A02.getWritableDatabase();
        LinkedList linkedList = new LinkedList();
        HashSet hashSetA11 = C04780kz.A11();
        Cursor cursorQuery = null;
        try {
            try {
                String[] strArr = {"*"};
                StringBuilder sbA0U = AnonymousClass000.A0U();
                String[] strArr2 = new String[list.size()];
                for (int i = 0; i < list.size(); i++) {
                    String str = ((C06431dw) list.get(i)).A02;
                    if (i > 0) {
                        sbA0U.append(" OR ");
                    }
                    sbA0U.append(C1XM.A04);
                    sbA0U.append(" = ?");
                    strArr2[i] = str;
                }
                cursorQuery = writableDatabase.query("wps_wifi_index", strArr, sbA0U.toString(), strArr2, null, null, null, null);
                while (cursorQuery.moveToNext()) {
                    String string = cursorQuery.getString(cursorQuery.getColumnIndexOrThrow("bssid"));
                    long j = cursorQuery.getLong(cursorQuery.getColumnIndexOrThrow("timestamp"));
                    if (!cursorQuery.isNull(cursorQuery.getColumnIndexOrThrow("latitude"))) {
                        if (j >= c05461Xv.A01.A01.now() - TimeUnit.SECONDS.toMillis(C05791Zt.A02)) {
                            double dA00 = A00(cursorQuery, "latitude");
                            double dA002 = A00(cursorQuery, "longitude");
                            double dA003 = A00(cursorQuery, "radius");
                            double dA004 = A00(cursorQuery, "connected_latitude");
                            double dA005 = A00(cursorQuery, "connected_longitude");
                            double dA006 = A00(cursorQuery, "connected_radius");
                            double dA007 = A00(cursorQuery, "area");
                            double dA008 = A00(cursorQuery, "connected_area");
                            int i2 = (int) cursorQuery.getLong(cursorQuery.getColumnIndexOrThrow("count"));
                            double dA009 = A00(cursorQuery, "altitude");
                            double dA0010 = A00(cursorQuery, "altitude_radius");
                            cursorQuery.getBlob(cursorQuery.getColumnIndexOrThrow("tiles"));
                            linkedList.add(new C1XJ(string, dA00, dA002, dA003, dA004, dA005, dA006, dA007, dA008, dA009, dA0010, i2, j));
                        }
                    } else if (c05461Xv.A00.now() - j < C05461Xv.A05) {
                        hashSetA11.add(string);
                    }
                }
                final C1XH c1xh = new C1XH(linkedList, hashSetA11);
                cursorQuery.close();
                c05461Xv.A03.execute(new Runnable() { // from class: X.1kl
                    public static final String __redex_internal_original_name = "-$$Lambda$SharedWpsIndexDAOImpl$L3U0MibWR-2dSs1QTLaMPJO3m7g";

                    @Override // java.lang.Runnable
                    public final void run() {
                        c1kS.A4w(c1xh);
                    }
                });
                C05791Zt c05791Zt = c05461Xv.A01;
                C0Jm c0Jm = c05791Zt.A01;
                long jNow = c0Jm.now();
                long j2 = c05791Zt.A00;
                if (j2 == 0 || jNow - C05791Zt.A03 > j2) {
                    final long j3 = C05791Zt.A02;
                    final C1kS c1kS2 = new C1kS() { // from class: X.1mf
                        @Override // kotlin.C1kS
                        public final void A4w(Object obj) {
                        }
                    };
                    c05461Xv.A04.execute(new Runnable() { // from class: X.1XU
                        public static final String __redex_internal_original_name = "-$$Lambda$SharedWpsIndexDAOImpl$hAdyWMFrmemwALsdWMngFTAZQjw";

                        @Override // java.lang.Runnable
                        public final void run() {
                            C05461Xv c05461Xv2 = c05461Xv;
                            long j4 = j3;
                            final C1kS c1kS3 = c1kS2;
                            SQLiteDatabase writableDatabase2 = c05461Xv2.A02.getWritableDatabase();
                            long jNow2 = c05461Xv2.A00.now() - TimeUnit.SECONDS.toMillis(j4);
                            StringBuilder sbA0U2 = AnonymousClass000.A0U();
                            sbA0U2.append(C1XM.A0E);
                            final long jDelete = writableDatabase2.delete("wps_wifi_index", AnonymousClass000.A0Q(" < ?", sbA0U2), new String[]{Long.toString(jNow2)});
                            c05461Xv2.A03.execute(new Runnable() { // from class: X.1kT
                                public static final String __redex_internal_original_name = "-$$Lambda$SharedWpsIndexDAOImpl$eE3hB74MYz2JO5y3Ykbf_hnUXGk";

                                @Override // java.lang.Runnable
                                public final void run() {
                                    c1kS3.A4w(Long.valueOf(jDelete));
                                }
                            });
                        }
                    });
                    c05791Zt.A00 = c0Jm.now();
                }
            } catch (SQLException e) {
                throw new IllegalStateException(e);
            }
        } catch (Throwable th) {
            if (cursorQuery != null) {
                cursorQuery.close();
            }
            throw th;
        }
    }

    public static double A00(Cursor cursor, String str) {
        return cursor.getDouble(cursor.getColumnIndexOrThrow(str));
    }
}
