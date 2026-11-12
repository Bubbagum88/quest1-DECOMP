package X;

import android.util.Log;
import java.util.Arrays;

/* renamed from: X.1Lg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC25841Lg {
    public static C18J A00 = new C18J() { // from class: X.1Lf
        public int A00 = 5;

        private void A00(String str, String str2, Throwable th, int i) {
            Log.println(i, AbstractC10410d4.A0O("unknown", ":", str), AbstractC10410d4.A0I(str2, th == null ? "" : Log.getStackTraceString(th), '\n'));
        }

        @Override // X.C18J
        public final void A4D(String str, String str2) {
            Log.println(6, AbstractC10410d4.A0O("unknown", ":", str), str2);
        }

        @Override // X.C18J
        public final void A4E(String str, String str2, Throwable th) {
            A00(str, str2, th, 6);
        }

        @Override // X.C18J
        public final int A8N() {
            return this.A00;
        }

        @Override // X.C18J
        public final boolean ABi(int i) {
            return AnonymousClass002.A1R(this.A00, i);
        }

        @Override // X.C18J
        public final void ALy(int i) {
            this.A00 = i;
        }

        @Override // X.C18J
        public final void AOE(String str, String str2) {
            Log.println(5, AbstractC10410d4.A0O("unknown", ":", str), str2);
        }

        @Override // X.C18J
        public final void AOF(String str, String str2, Throwable th) {
            A00(str, str2, th, 5);
        }

        @Override // X.C18J
        public final void AOb(String str, String str2) {
            Log.println(6, AbstractC10410d4.A0O("unknown", ":", str), str2);
        }

        @Override // X.C18J
        public final void AOc(String str, String str2, Throwable th) {
            A00(str, str2, th, 6);
        }
    };

    public static final String A00(String str, Object... objArr) {
        Object[] objArrCopyOf = Arrays.copyOf(objArr, objArr.length);
        return String.format(null, str, Arrays.copyOf(objArrCopyOf, objArrCopyOf.length));
    }

    public static final void A01(Class<?> cls, String str) {
        C18J c18j = A00;
        if (C18J.A01(c18j)) {
            c18j.A4D(cls.getSimpleName(), str);
        }
    }

    public static final void A02(Class<?> cls, String str, Throwable th) {
        C18J c18j = A00;
        if (C18J.A01(c18j)) {
            c18j.A4E(cls.getSimpleName(), str, th);
        }
    }

    public static final void A03(Class<?> cls, String str, Throwable th) {
        C18J c18j = A00;
        if (c18j.ABi(5)) {
            String simpleName = cls.getSimpleName();
            C12060fs.A0O(str);
            c18j.AOF(simpleName, str, th);
        }
    }

    public static final void A04(Class<?> cls, String str, Object... objArr) {
        C18J c18j = A00;
        if (c18j.ABi(5)) {
            String simpleName = cls.getSimpleName();
            String strA00 = A00(str, Arrays.copyOf(objArr, objArr.length));
            C12060fs.A0O(strA00);
            c18j.AOE(simpleName, strA00);
        }
    }

    public static final void A05(String str, String str2) {
        C18J c18j = A00;
        if (c18j.ABi(6)) {
            C12060fs.A0O(str);
            C12060fs.A0O(str2);
            c18j.A4D(str, str2);
        }
    }

    public static final void A06(String str, String str2) {
        C18J c18j = A00;
        if (c18j.ABi(5)) {
            C12060fs.A0O(str);
            c18j.AOE(str, str2);
        }
    }

    public static final void A07(String str, String str2, Throwable th) {
        C18J c18j = A00;
        if (c18j.ABi(6)) {
            C12060fs.A0O(str);
            c18j.A4E(str, str2, th);
        }
    }

    public static final void A08(String str, String str2, Throwable th) {
        C18J c18j = A00;
        if (c18j.ABi(5)) {
            C12060fs.A0O(str2);
            c18j.AOF(str, str2, th);
        }
    }

    public static final void A09(String str, String str2, Throwable th, Object... objArr) {
        C18J c18j = A00;
        if (c18j.ABi(5)) {
            String strA0G = C12060fs.A0G(str2, objArr, 0);
            C12060fs.A0O(th);
            c18j.AOF(str, strA0G, th);
        }
    }

    public static final void A0A(String str, String str2, Object... objArr) {
        C18J c18j = A00;
        if (c18j.ABi(6)) {
            C12060fs.A0O(str);
            String strA00 = A00(str2, Arrays.copyOf(objArr, objArr.length));
            C12060fs.A0O(strA00);
            c18j.A4D(str, strA00);
        }
    }

    public static final void A0B(String str, String str2, Object... objArr) {
        C18J c18j = A00;
        if (c18j.ABi(5)) {
            C12060fs.A0O(str);
            String strA00 = A00(str2, Arrays.copyOf(objArr, objArr.length));
            C12060fs.A0O(strA00);
            c18j.AOE(str, strA00);
        }
    }

    public static final void A0C(String str, String str2, Object... objArr) {
        C18J c18j = A00;
        if (C18J.A01(c18j)) {
            c18j.AOb(str, C12060fs.A0G(str2, objArr, objArr.length));
        }
    }

    public static final void A0D(String str, Throwable th, Object... objArr) {
        if (A00.ABi(5)) {
            A03(C39211tI.class, A00(str, Arrays.copyOf(objArr, 1)), th);
        }
    }
}
