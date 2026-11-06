package X;

import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.0Pn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06150Pn {
    public ArrayList<Object> A00 = new ArrayList<>();
    public ArrayList<String> A01 = new ArrayList<>();

    public final Map<String, Map<String, String>> A00() {
        HashMap mapA0w = AnonymousClass000.A0w();
        HashMap mapA0w2 = null;
        ArrayList<String> arrayList = this.A01;
        int iA0H = AnonymousClass001.A0H(arrayList);
        if (iA0H >= 0 && arrayList.get(iA0H) != null) {
            arrayList.remove(iA0H);
        }
        int size = arrayList.size();
        int i = 0;
        for (int i2 = 0; i2 < size; i2++) {
            String str = arrayList.get(i2);
            if (str != null) {
                mapA0w2 = AnonymousClass000.A0w();
                mapA0w.put(str, mapA0w2);
            } else {
                ArrayList<Object> arrayList2 = this.A00;
                int i3 = i + 1;
                Object obj = arrayList2.get(i);
                i += 2;
                Object string = arrayList2.get(i3);
                if (string instanceof String) {
                    mapA0w2.put(obj, string);
                } else {
                    if (string instanceof Integer) {
                        string = String.valueOf(AnonymousClass001.A0B(string));
                    } else if (string instanceof Long) {
                        string = String.valueOf(AnonymousClass001.A0L(string));
                    } else if (string instanceof Double) {
                        string = String.valueOf(AnonymousClass001.A00(string));
                    } else if (string instanceof Boolean) {
                        string = String.valueOf(AnonymousClass000.A1W(string));
                    } else if (string instanceof String[]) {
                        string = Arrays.toString((Object[]) string);
                    } else if (string instanceof int[]) {
                        string = Arrays.toString((int[]) string);
                    } else if (string instanceof long[]) {
                        string = Arrays.toString((long[]) string);
                    }
                    mapA0w2.put(obj, string);
                }
            }
        }
        return mapA0w;
    }
}
