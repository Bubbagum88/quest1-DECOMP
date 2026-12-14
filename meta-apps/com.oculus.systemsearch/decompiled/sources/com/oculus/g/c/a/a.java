package com.oculus.g.c.a;

import android.content.ContentValues;
import android.content.pm.PackageManager;
import android.database.Cursor;
import android.text.TextUtils;
import android.util.Log;
import com.oculus.g.a.a.a;
import com.oculus.g.b.a;
import com.oculus.g.b.c;
import com.oculus.g.b.d;
import com.oculus.g.b.f;
import com.oculus.g.b.l;
import com.oculus.g.b.s;
import com.oculus.g.b.u;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.List;

/* loaded from: classes.dex */
public class a {
    private static final String B = "a";
    private final PackageManager ak;
    private static final String C = a.b.a.a;
    private static final String D = a.b.b.a;
    private static final String E = a.b.c.a;
    private static final String F = a.b.d.a;
    private static final String G = a.b.e.a;
    private static final String H = a.b.f.a;
    private static final String I = a.b.g.a;
    private static final String J = a.b.h.a;
    private static final String K = a.b.m.a;
    private static final String L = a.b.n.a;
    private static final String M = a.b.o.a;
    private static final String N = a.b.p.a;
    private static final String O = a.b.q.a;
    private static final String P = a.b.r.a;
    private static final String Q = a.b.s.a;
    private static final String R = a.b.v.a;
    private static final String S = a.b.x.a;
    private static final String T = a.b.y.a;
    private static final String U = a.b.z.a;
    private static final String V = a.b.A.a;
    private static final String W = a.b.B.a;
    private static final String X = a.b.C.a;
    private static final String Y = a.b.D.a;
    private static final String Z = a.b.i.a;
    private static final String aa = a.b.j.a;
    private static final String ab = a.b.k.a;
    private static final String ac = a.b.l.a;
    private static final String ad = a.b.F.a;
    private static final String ae = a.b.J.a;
    private static final String af = a.b.K.a;
    private static final String ag = a.b.L.a;
    private static final String ah = a.b.M.a;
    public static final String a = a.b.Q.a;
    public static final String b = a.b.R.a;
    public static final String c = a.b.S.a;
    public static final String d = a.b.T.a;
    public static final String e = a.b.U.a;
    public static final String f = a.b.V.a;
    public static final String g = a.b.W.a;
    public static final String h = a.b.X.a;
    public static final String i = a.b.Y.a;
    public static final String j = a.b.Z.a;
    public static final String k = a.b.u.a;
    public static final String l = a.b.aa.a;
    public static final String m = a.b.ab.a;
    public static final String n = a.b.ac.a;
    public static final String o = a.b.ad.a;
    public static final String p = a.b.ae.a;
    public static final String q = a.b.af.a;
    public static final String r = a.b.ag.a;
    public static final String s = a.b.ah.a;
    public static final String t = a.b.ai.a;
    public static final String u = a.b.aj.a;
    public static final String v = a.b.ak.a;
    public static final String w = a.b.al.a;
    public static final String x = a.b.am.a;
    public static final String y = a.b.an.a;
    public static final String z = a.b.ao.a;

    @Deprecated
    public static final String A = a.b.O.a;
    private static final String[] ai = {a, b, c, e, f, d, g, h, i, j, l, m, n, o, p, q, r, aa, ab, ac, s, G, t, u, v, w, O, x, y, z};
    private static final String[] aj = {C, D, E, Y, F, H, I, J, Z, K, L, M, N, P, Q, k, R, S, T, U, V, W, X, ad, ae, af, ag, ah, A};

    public a(PackageManager packageManager) {
        this.ak = packageManager;
    }

    public static ContentValues a(a.C0025a c0025a) {
        if (TextUtils.isEmpty(c0025a.a)) {
            Log.e(B, "Invalid app editor received, returning a null content values pack");
            return new ContentValues();
        }
        ContentValues contentValues = new ContentValues();
        contentValues.put(K, c0025a.a);
        if (c0025a.b.isPresent()) {
            contentValues.put(S, ((d) c0025a.b.get()).name());
        }
        if (c0025a.c.isPresent()) {
            contentValues.put(T, ((f) c0025a.c.get()).name());
        }
        if (c0025a.f.isPresent()) {
            contentValues.put(Q, (Long) c0025a.f.get());
        }
        if (c0025a.d.isPresent()) {
            contentValues.put(O, (Long) c0025a.d.get());
        }
        if (c0025a.e.isPresent()) {
            contentValues.put(P, (Long) c0025a.e.get());
        }
        if (c0025a.g.isPresent()) {
            contentValues.put(W, (String) c0025a.g.get());
        }
        if (c0025a.h.isPresent()) {
            contentValues.put(ad, Integer.valueOf(((Boolean) c0025a.h.get()).booleanValue() ? 1 : 0));
        }
        if (c0025a.i.isPresent()) {
            contentValues.put(X, (Long) c0025a.i.get());
        }
        if (c0025a.j.isPresent()) {
            contentValues.put(ah, (Long) c0025a.j.get());
        }
        if (c0025a.k.isPresent()) {
            contentValues.put(j, (String) c0025a.k.get());
        }
        if (c0025a.l.isPresent()) {
            contentValues.put(m, (String) c0025a.l.get());
        }
        return contentValues;
    }

    private static List a(String str) {
        ArrayList arrayList = new ArrayList();
        if (str == null) {
            return arrayList;
        }
        for (String str2 : str.split(",")) {
            l a2 = l.a(str2);
            if (a2 != null) {
                arrayList.add(a2);
            }
        }
        return arrayList;
    }

    public static void a(ContentValues contentValues, int i2) {
        contentValues.put("ovrlibrary_cv_version", (Integer) 2);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:102:0x04a6  */
    /* JADX WARN: Removed duplicated region for block: B:110:0x04de  */
    /* JADX WARN: Removed duplicated region for block: B:113:0x0507  */
    /* JADX WARN: Removed duplicated region for block: B:116:0x051b  */
    /* JADX WARN: Removed duplicated region for block: B:119:0x0534  */
    /* JADX WARN: Removed duplicated region for block: B:122:0x0546  */
    /* JADX WARN: Removed duplicated region for block: B:125:0x0566  */
    /* JADX WARN: Removed duplicated region for block: B:133:0x0597  */
    /* JADX WARN: Removed duplicated region for block: B:136:0x05b0  */
    /* JADX WARN: Removed duplicated region for block: B:139:0x05c0  */
    /* JADX WARN: Removed duplicated region for block: B:141:0x05d0  */
    /* JADX WARN: Removed duplicated region for block: B:143:0x05e0  */
    /* JADX WARN: Removed duplicated region for block: B:145:0x05f0  */
    /* JADX WARN: Removed duplicated region for block: B:147:0x0602  */
    /* JADX WARN: Removed duplicated region for block: B:150:0x0616  */
    /* JADX WARN: Removed duplicated region for block: B:153:0x061d  */
    /* JADX WARN: Removed duplicated region for block: B:156:0x061f  */
    /* JADX WARN: Removed duplicated region for block: B:157:0x0618  */
    /* JADX WARN: Removed duplicated region for block: B:158:0x05a8  */
    /* JADX WARN: Removed duplicated region for block: B:161:0x0571  */
    /* JADX WARN: Removed duplicated region for block: B:162:0x0551  */
    /* JADX WARN: Removed duplicated region for block: B:163:0x0522  */
    /* JADX WARN: Removed duplicated region for block: B:164:0x050c  */
    /* JADX WARN: Removed duplicated region for block: B:165:0x04f6  */
    /* JADX WARN: Removed duplicated region for block: B:167:0x04ad  */
    /* JADX WARN: Removed duplicated region for block: B:169:0x0479  */
    /* JADX WARN: Removed duplicated region for block: B:170:0x0462  */
    /* JADX WARN: Removed duplicated region for block: B:171:0x044e  */
    /* JADX WARN: Removed duplicated region for block: B:172:0x0439  */
    /* JADX WARN: Removed duplicated region for block: B:174:0x0422  */
    /* JADX WARN: Removed duplicated region for block: B:176:0x0406  */
    /* JADX WARN: Removed duplicated region for block: B:178:0x03ea  */
    /* JADX WARN: Removed duplicated region for block: B:180:0x03ce  */
    /* JADX WARN: Removed duplicated region for block: B:181:0x03b1  */
    /* JADX WARN: Removed duplicated region for block: B:182:0x039a  */
    /* JADX WARN: Removed duplicated region for block: B:183:0x0383  */
    /* JADX WARN: Removed duplicated region for block: B:184:0x0358  */
    /* JADX WARN: Removed duplicated region for block: B:185:0x0341  */
    /* JADX WARN: Removed duplicated region for block: B:186:0x0324  */
    /* JADX WARN: Removed duplicated region for block: B:187:0x0307  */
    /* JADX WARN: Removed duplicated region for block: B:188:0x02db  */
    /* JADX WARN: Removed duplicated region for block: B:189:0x02be  */
    /* JADX WARN: Removed duplicated region for block: B:18:0x022e  */
    /* JADX WARN: Removed duplicated region for block: B:190:0x0292  */
    /* JADX WARN: Removed duplicated region for block: B:191:0x0275  */
    /* JADX WARN: Removed duplicated region for block: B:192:0x0233  */
    /* JADX WARN: Removed duplicated region for block: B:21:0x0247 A[LOOP:1: B:20:0x0245->B:21:0x0247, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:25:0x026e  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x0287  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x02a7  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x02d0  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x02f0  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x0319  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x0336  */
    /* JADX WARN: Removed duplicated region for block: B:46:0x0353  */
    /* JADX WARN: Removed duplicated region for block: B:49:0x0368  */
    /* JADX WARN: Removed duplicated region for block: B:52:0x037c  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x0393  */
    /* JADX WARN: Removed duplicated region for block: B:58:0x03aa  */
    /* JADX WARN: Removed duplicated region for block: B:61:0x03c2  */
    /* JADX WARN: Removed duplicated region for block: B:67:0x03de  */
    /* JADX WARN: Removed duplicated region for block: B:73:0x03fa  */
    /* JADX WARN: Removed duplicated region for block: B:79:0x0416  */
    /* JADX WARN: Removed duplicated region for block: B:85:0x0432  */
    /* JADX WARN: Removed duplicated region for block: B:88:0x0449  */
    /* JADX WARN: Removed duplicated region for block: B:91:0x045d  */
    /* JADX WARN: Removed duplicated region for block: B:94:0x0474  */
    /* JADX WARN: Type inference failed for: r10v134, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r10v142, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r14v46, types: [java.util.List] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private com.oculus.g.b.a b(android.database.Cursor r84) {
        /*
            Method dump skipped, instructions count: 1661
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.g.c.a.a.b(android.database.Cursor):com.oculus.g.b.a");
    }

    private static List b(String str) {
        ArrayList arrayList = new ArrayList();
        if (str == null) {
            return arrayList;
        }
        for (String str2 : str.split(",")) {
            if (!TextUtils.isEmpty(str2)) {
                try {
                    arrayList.add(s.valueOf(str2));
                } catch (IllegalArgumentException unused) {
                    Log.e(B, "Unrecognized play mode: " + str2);
                    arrayList.add(s.UNKNOWN);
                }
            }
        }
        return arrayList;
    }

    private static List c(String str) {
        ArrayList arrayList = new ArrayList();
        if (str == null) {
            return arrayList;
        }
        for (String str2 : str.split(",")) {
            if (!TextUtils.isEmpty(str2)) {
                try {
                    arrayList.add(u.valueOf(str2));
                } catch (IllegalArgumentException e2) {
                    Log.e(B, "Unrecognized user interaction mode: " + str2, e2);
                    arrayList.add(u.UNKNOWN);
                }
            }
        }
        return arrayList;
    }

    private static List d(String str) {
        HashSet hashSet = new HashSet();
        if (str == null) {
            return new ArrayList(hashSet);
        }
        for (String str2 : str.split(";")) {
            if (!TextUtils.isEmpty(str2)) {
                hashSet.add(c.a(str2));
            }
        }
        return new ArrayList(hashSet);
    }

    public final com.oculus.g.b.a[] a(Cursor cursor) {
        if (cursor == null) {
            Log.w(B, "Cannot load database due to null cursor");
            return new com.oculus.g.b.a[0];
        }
        if (!cursor.moveToFirst()) {
            Log.w(B, "Unable to move cursor to the first position");
            cursor.close();
            return new com.oculus.g.b.a[0];
        }
        ArrayList arrayList = new ArrayList();
        do {
            com.oculus.g.b.a b2 = b(cursor);
            if (b2 != null) {
                arrayList.add(b2);
            } else {
                Log.w(B, "Got unexpected null from cursor app extraction");
            }
        } while (cursor.moveToNext());
        return (com.oculus.g.b.a[]) arrayList.toArray(new com.oculus.g.b.a[0]);
    }
}
