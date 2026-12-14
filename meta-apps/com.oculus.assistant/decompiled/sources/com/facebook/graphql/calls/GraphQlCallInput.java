package com.facebook.graphql.calls;

import X.AnonymousClass000;
import X.C0LF;
import X.C0MO;
import X.C0MP;
import com.fasterxml.jackson.databind.annotation.JsonSerialize;
import java.util.ArrayList;
import java.util.Map;
import java.util.TreeMap;

@JsonSerialize(using = GraphQlCallInputSerializer.class)
/* loaded from: classes2.dex */
public abstract class GraphQlCallInput {
    public static final C0LF A02 = C0LF.A00();
    public C0LF A01 = A02;
    public C0MO A00 = null;

    private Object A00(Object obj) {
        String str;
        if (obj == null) {
            return null;
        }
        if (!(obj instanceof C0MP)) {
            if (!(obj instanceof C0MO)) {
                return obj;
            }
            TreeMap treeMap = new TreeMap();
            A01((C0MO) obj, this, treeMap);
            return treeMap;
        }
        ArrayList arrayList = ((C0MP) obj).A00;
        if (arrayList.size() > 0 && (arrayList.get(0) instanceof C0MO)) {
            ArrayList A0S = AnonymousClass000.A0S(arrayList.size());
            for (int i = 0; i < arrayList.size(); i++) {
                if (arrayList.get(i) != null) {
                    A0S.add(A00(arrayList.get(i)));
                }
            }
            return A0S;
        }
        if (arrayList.size() > 0 && (arrayList.get(0) instanceof C0MP)) {
            ArrayList A0S2 = AnonymousClass000.A0S(arrayList.size());
            for (int i2 = 0; i2 < arrayList.size(); i2++) {
                if (arrayList.get(i2) != null) {
                    A0S2.add(A00(arrayList.get(i2)));
                }
            }
            return A0S2;
        }
        ArrayList A0S3 = AnonymousClass000.A0S(arrayList.size());
        for (int i3 = 0; i3 < arrayList.size(); i3++) {
            Object obj2 = arrayList.get(i3);
            if (obj2 == null) {
                str = null;
            } else if ((obj2 instanceof Number) || (obj2 instanceof Boolean)) {
                A0S3.add(obj2);
            } else {
                str = obj2.toString();
            }
            A0S3.add(str);
        }
        return A0S3;
    }

    public static void A01(C0MO c0mo, GraphQlCallInput graphQlCallInput, Map map) {
        if (c0mo != null) {
            for (int i = 0; i < c0mo.A00; i++) {
                map.put(c0mo.A0D(i), graphQlCallInput.A00(c0mo.A0C(i)));
            }
        }
    }
}
