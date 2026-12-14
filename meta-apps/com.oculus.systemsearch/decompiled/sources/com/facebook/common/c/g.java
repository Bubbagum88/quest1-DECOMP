package com.facebook.common.c;

import java.util.Arrays;

/* loaded from: classes.dex */
public final class g {
    final String a;
    final String b;
    final Throwable c;
    final boolean d;
    final int e;
    final boolean f;

    g(h hVar) {
        this.a = hVar.a;
        this.b = hVar.b;
        this.c = hVar.c;
        this.d = hVar.d;
        this.e = hVar.e;
        this.f = hVar.f;
    }

    public static h a(String str, String str2) {
        h hVar = new h();
        hVar.a = str;
        hVar.b = str2;
        return hVar;
    }

    private static boolean a(Object obj, Object obj2) {
        if (obj != obj2) {
            return obj != null && obj.equals(obj2);
        }
        return true;
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        g gVar = (g) obj;
        return this.d == gVar.d && this.f == gVar.f && this.e == gVar.e && a((Object) this.a, (Object) gVar.a) && a(this.c, gVar.c) && a((Object) this.b, (Object) gVar.b);
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.a, this.b, Boolean.valueOf(this.d), Integer.valueOf(this.e)});
    }

    public final String toString() {
        return "SoftError{mCategory='" + this.a + "', mMessage='" + this.b + "', mCause=" + this.c + ", mFailHarder=" + this.d + ", mSamplingFrequency=" + this.e + ", mOnlyIfEmployeeOrBetaBuild=" + this.f + '}';
    }
}
