package com.oculus.g.b;

import android.text.TextUtils;
import java.util.List;
import java.util.Map;
import java.util.Optional;

/* loaded from: classes.dex */
public class a {
    public final t A;
    public final i B;
    public final List C;
    public final List D;
    public final h E;
    public final long F;
    public final long G;
    public final String H;
    public final String I;
    public final String J;
    public final boolean K;
    public final boolean L;
    public final boolean M;
    public final boolean N;
    public final String O;
    public final boolean P;
    public final boolean Q;
    public final List R;
    public final String S;
    public final String T;
    public final b U;
    public final List V;
    public final boolean W;
    public final f X;
    public final boolean Y;
    public final long Z;
    public final String a;
    public final long aa;

    @Deprecated
    public long ab;
    public final String b;
    public final d c;
    public final String d;
    public final Map e;
    public final e f;
    public final g g;
    public final long h;
    public final long i;
    public final long j;
    public final long k;
    public final String l;
    public final long m;
    public final String n;
    public final int o;
    public final List p;
    public final List q;
    public final boolean r;
    public final String s;
    public final String t;
    public final String u;
    public final String v;
    public final r w;
    public final long x;
    public final long y;
    public final String z;

    /* renamed from: com.oculus.g.b.a$a, reason: collision with other inner class name */
    public static class C0025a {
        public String a;
        public Optional b = Optional.empty();
        public Optional c = Optional.empty();
        public Optional d = Optional.empty();
        public Optional e = Optional.empty();
        public Optional f = Optional.empty();
        public Optional g = Optional.empty();
        public Optional h = Optional.empty();
        public Optional i = Optional.empty();
        public Optional j = Optional.empty();
        public Optional k = Optional.empty();
        public Optional l = Optional.empty();

        public C0025a(String str) {
            this.a = str;
        }
    }

    public a(String str, String str2, d dVar, f fVar, String str3, g gVar, Map map, long j, long j2, long j3, long j4, String str4, long j5, String str5, int i, List list, List list2, boolean z, String str6, String str7, String str8, String str9, r rVar, boolean z2, long j6, long j7, long j8, long j9, String str10, t tVar, List list3, List list4, e eVar, i iVar, h hVar, long j10, long j11, long j12, String str11, String str12, String str13, boolean z3, boolean z4, boolean z5, boolean z6, String str14, boolean z7, boolean z8, List list5, String str15, String str16, b bVar, List list6, boolean z9) {
        if (TextUtils.isEmpty(str6)) {
            throw new IllegalArgumentException("null entitlement hash");
        }
        this.a = str;
        this.b = str2;
        this.c = dVar;
        this.X = fVar;
        this.d = str3;
        this.g = gVar;
        this.e = map;
        this.h = j;
        this.i = j2;
        this.j = j3;
        this.k = j4;
        this.l = str4;
        this.m = j5;
        this.n = str5;
        this.o = i;
        this.p = list;
        this.q = list2;
        this.r = z;
        this.s = str6;
        this.t = str7;
        this.u = str8;
        this.v = str9;
        this.w = rVar;
        this.Y = z2;
        this.Z = j6;
        this.aa = j7;
        this.x = j8;
        this.y = j9;
        this.z = str10;
        this.A = tVar;
        this.C = list3;
        this.B = iVar;
        this.D = list4;
        this.f = eVar;
        this.E = hVar;
        this.F = j10;
        this.G = j11;
        this.ab = j12;
        this.H = str11;
        this.I = str12;
        this.J = str13;
        this.K = z3;
        this.L = z4;
        this.M = z5;
        this.N = z6;
        this.O = str14;
        this.P = z7;
        this.Q = z8;
        this.R = list5;
        this.S = str15;
        this.T = str16;
        this.U = bVar;
        this.V = list6;
        this.W = z9;
    }

    public String toString() {
        return "App[id=" + this.a + ", packageName=" + this.b + "]";
    }
}
