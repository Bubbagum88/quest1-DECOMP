package com.facebook.hyperthrift;

import X.AnonymousClass000;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* loaded from: classes.dex */
public abstract class HyperThriftBase {
    public static final Object A02 = new Object();
    public String A00;
    public Object[] A01;

    public abstract class Builder {
        public final Object[] A00;

        public static Object A00(Object obj) {
            if (obj instanceof List) {
                List list = (List) obj;
                ArrayList A0S = AnonymousClass000.A0S(list.size());
                Iterator it = list.iterator();
                while (it.hasNext()) {
                    A0S.add(A00(it.next()));
                }
                return A0S;
            }
            if (obj instanceof Set) {
                Set set = (Set) obj;
                HashSet hashSet = new HashSet(set.size());
                Iterator it2 = set.iterator();
                while (it2.hasNext()) {
                    hashSet.add(A00(it2.next()));
                }
                return hashSet;
            }
            if (!(obj instanceof Map)) {
                return obj;
            }
            Map map = (Map) obj;
            HashMap hashMap = new HashMap(map.size());
            Iterator A0V = AnonymousClass000.A0V(map);
            while (A0V.hasNext()) {
                Map.Entry A0W = AnonymousClass000.A0W(A0V);
                hashMap.put(A00(A0W.getKey()), A00(A0W.getValue()));
            }
            return hashMap;
        }

        public static void A01(Object[] objArr, int i) {
            objArr[i] = A00(objArr[i]);
        }

        public final void A02(int i, Object obj) {
            Object[] objArr = this.A00;
            if (obj == null) {
                obj = HyperThriftBase.A02;
            }
            objArr[i] = obj;
        }

        public final Object[] A03() {
            Object[] objArr = this.A00;
            int length = objArr.length;
            Object[] objArr2 = new Object[length];
            System.arraycopy(objArr, 0, objArr2, 0, length);
            return objArr2;
        }

        public Builder(int i) {
            this.A00 = new Object[i];
        }
    }

    public final Object A00(int i) {
        Object obj = this.A01[i];
        if (obj == A02 || obj == null) {
            return null;
        }
        return obj;
    }

    public final void A01() {
        Object[] objArr = this.A01;
        int length = objArr.length;
        int i = -1;
        for (int i2 = 0; i2 < length; i2++) {
            Object obj = objArr[i2];
            if (obj != null && obj != A02) {
                if (i >= 0) {
                    StringBuilder A0N = AnonymousClass000.A0N("Multiple eligible values for union field: ");
                    A0N.append(i);
                    throw AnonymousClass000.A0A(AnonymousClass000.A0H(", ", A0N, i2));
                }
                i = i2;
            }
        }
    }

    public final void A02(String str, Object[] objArr) {
        this.A00 = str;
        this.A01 = objArr;
    }

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj instanceof HyperThriftBase) {
            HyperThriftBase hyperThriftBase = (HyperThriftBase) obj;
            if (this.A00.equals(hyperThriftBase.A00)) {
                return Arrays.deepEquals(this.A01, hyperThriftBase.A01);
            }
        }
        return false;
    }

    public final int hashCode() {
        int hashCode = this.A00.hashCode();
        Object[] objArr = this.A01;
        int length = objArr.length;
        for (int i = 0; i < length; i++) {
            Object obj = objArr[i];
            hashCode = (hashCode * 31) + (obj != null ? obj.hashCode() : 0);
        }
        return hashCode;
    }

    public final String toString() {
        StringBuilder A0L = AnonymousClass000.A0L();
        A0L.append(this.A00);
        A0L.append('{');
        int length = this.A01.length;
        for (int i = 0; i < length; i++) {
            Object obj = this.A01[i];
            if (obj != null) {
                if (i > 0) {
                    A0L.append(',');
                }
                A0L.append(i);
                A0L.append(':');
                A0L.append(obj == A02 ? "null" : obj.toString());
            }
        }
        return AnonymousClass000.A0I(A0L);
    }
}
