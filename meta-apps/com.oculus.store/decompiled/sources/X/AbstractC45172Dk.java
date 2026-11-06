package X;

import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.2Dk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC45172Dk {
    public static final List<AbstractC45162Dj> A00(ReadableArray readableArray) {
        Object c45142Dh;
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        if (readableArray != null) {
            int size = readableArray.size();
            for (int i = 0; i < size; i++) {
                ReadableMap map = readableArray.getMap(i);
                if (map != null) {
                    if (map.hasKey("type")) {
                        int i2 = map.getInt("type");
                        if (i2 == 1) {
                            c45142Dh = new C45142Dh(map);
                        } else if (i2 == 2) {
                            c45142Dh = new C45152Di(map);
                        } else if (i2 == 3) {
                            c45142Dh = new C45132Dg(map);
                        }
                        arrayListA0t.add(c45142Dh);
                    }
                    throw AnonymousClass000.A0V("Unknown Type");
                }
            }
        }
        return arrayListA0t;
    }
}
