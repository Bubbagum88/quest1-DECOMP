package X;

import java.util.ArrayList;

/* renamed from: X.0Qu, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Qu {
    public ArrayList A00 = AnonymousClass000.A0R();
    public ArrayList A01 = AnonymousClass000.A0R();

    public static final void A00(C0Qu c0Qu, Object obj, String str) {
        ArrayList arrayList = c0Qu.A01;
        if (arrayList.isEmpty()) {
            throw AnonymousClass000.A0A("Adding entries can be only done after category is started. Call startCategory first");
        }
        ArrayList arrayList2 = c0Qu.A00;
        arrayList2.add(str);
        arrayList2.add(obj);
        arrayList.add(null);
    }

    public final void A01(InterfaceC02730Qt interfaceC02730Qt) {
        ArrayList arrayList = this.A01;
        int size = arrayList.size() - 1;
        if (size >= 0 && arrayList.get(size) != null) {
            arrayList.remove(size);
        }
        int size2 = arrayList.size();
        int i = 0;
        for (int i2 = 0; i2 < size2; i2++) {
            String str = (String) arrayList.get(i2);
            if (str != null) {
                interfaceC02730Qt.A6q(str);
            } else {
                ArrayList arrayList2 = this.A00;
                int i3 = i + 1;
                String str2 = (String) arrayList2.get(i);
                i = i3 + 1;
                Object obj = arrayList2.get(i3);
                if (obj instanceof String) {
                    interfaceC02730Qt.A6l(str2, (String) obj);
                } else if (obj instanceof Integer) {
                    interfaceC02730Qt.A6j(str2, ((Integer) obj).intValue());
                } else if (obj instanceof Long) {
                    interfaceC02730Qt.A6k(str2, ((Long) obj).longValue());
                } else if (obj instanceof Double) {
                    interfaceC02730Qt.A6i(str2, ((Double) obj).doubleValue());
                } else if (obj instanceof Boolean) {
                    interfaceC02730Qt.A6m(str2, ((Boolean) obj).booleanValue());
                } else if (obj instanceof String[]) {
                    interfaceC02730Qt.A6p(str2, (String[]) obj);
                } else if (obj instanceof int[]) {
                    interfaceC02730Qt.A6n(str2, (int[]) obj);
                } else if (obj instanceof long[]) {
                    interfaceC02730Qt.A6o(str2, (long[]) obj);
                }
            }
        }
    }
}
